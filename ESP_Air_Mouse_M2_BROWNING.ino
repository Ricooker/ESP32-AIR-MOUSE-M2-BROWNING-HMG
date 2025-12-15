#include <BleCombo.h>  
#include <Wire.h> 
#include <Adafruit_MPU6050.h> 
#include <Adafruit_Sensor.h> 

const int Fire_PIN = 25; 
const int Aiming_PIN = 26; 
const int MoveLeft_PIN = 32; 
const int MoveRight_PIN = 33; 
const int Saklar_PIN = 27; 
const int LedHijau_PIN = 4; 
const int LedMerah_PIN = 5; 

int AimingFlag = 0; 
int FireFlag = 0; 
int currentNumber = 1; 

Adafruit_MPU6050 mpu; 
float sensitivity = 30.0; // Atur kenyamanan 
float anglePitch = 0; float angleRoll = 0; 

unsigned long lastTime; 
unsigned long lastAimingTime = 0; 
unsigned long lastFireTime = 0; 
unsigned long lastMoveLeft = 0; 
unsigned long lastMoveRight = 0; 

bool mouseEnabled = false; 
const unsigned long debounceDelay = 300; 

void setup() { 
  Serial.begin(115200); 
  Wire.begin(); 
  if (!mpu.begin()) { 
    Serial.println("MPU6050 not found!"); 
    while (1); } 
    
    mpu.setGyroRange(MPU6050_RANGE_250_DEG); 
    mpu.setFilterBandwidth(MPU6050_BAND_21_HZ); 

    pinMode(Fire_PIN, INPUT_PULLUP); 
    pinMode(Aiming_PIN, INPUT_PULLUP); 
    pinMode(MoveRight_PIN, INPUT_PULLUP); 
    pinMode(MoveLeft_PIN, INPUT_PULLUP); 
    pinMode(Saklar_PIN, INPUT_PULLUP); 
    pinMode(LedHijau_PIN, OUTPUT); 
    pinMode(LedMerah_PIN, OUTPUT); 

    Mouse.begin(); 
    Keyboard.begin(); 
    lastTime = millis(); 
    } 
    
    void loop() { 
      bool Saklar = (digitalRead(Saklar_PIN) == LOW); 
      bool Fire = (digitalRead(Fire_PIN) == LOW); 
      bool Aiming = (digitalRead(Aiming_PIN) == LOW); 
      bool MoveLeft = (digitalRead(MoveLeft_PIN) == LOW); 
      bool MoveRight = (digitalRead(MoveRight_PIN) == LOW);

      //unsigned long currentMillis = millis(); 

      if (Saklar) { 
        digitalWrite(LedHijau_PIN, HIGH); 
        digitalWrite(LedMerah_PIN, LOW); 
        Serial.println("Mouse Hidup"); 
        sensors_event_t accel, gyro, temp; 
        mpu.getEvent(&accel, &gyro, &temp); 
        float dt = (millis() - lastTime) / 1000.0; 
        lastTime = millis(); 

        float accPitch = atan2(accel.acceleration.x, accel.acceleration.z) * 180.0 / PI; 
        float accRoll = atan2(accel.acceleration.y, accel.acceleration.z) * 180.0 / PI; 
        float gyroPitch = gyro.gyro.x * 180.0 / PI * dt; 
        float gyroRoll = gyro.gyro.y * 180.0 /PI * dt; 
        anglePitch = 0.90 * (anglePitch + gyroPitch) + 0.1 * accPitch; 
        angleRoll = 0.90 * (angleRoll + gyroRoll) + 0.1 * accRoll; 

        // Deadzone: biar tidak suka gerak sendiri 
        if (abs(angleRoll) < 1) angleRoll = 0; 
        if (abs(anglePitch) < 1) anglePitch = 0; 

        float moveX = -anglePitch * 0.4; 
        float moveY = -angleRoll * 0.4; 

        if (Keyboard.isConnected()) { 
          Mouse.move((int)moveX, (int)moveY); 

          unsigned long currentMillis = millis(); 

          if (Fire && !FireFlag && (currentMillis - lastFireTime > debounceDelay)) { 
            FireFlag = 1; 
            lastFireTime = currentMillis; 
            Mouse.press(MOUSE_LEFT); 
            Serial.println("Senjata Utama Menembak"); 
            } else if (!Fire && FireFlag) { 
              FireFlag = 0; Mouse.release(MOUSE_LEFT); 
              Serial.println("Senjata Utama Berhenti Menembak"); 
              } 

          if (Aiming && !AimingFlag && (currentMillis - lastAimingTime > debounceDelay)) { 
              AimingFlag = 1; lastAimingTime = currentMillis; 
              Mouse.press(MOUSE_RIGHT); 
              Serial.println("Senjata Membidik"); 
              } else if (!Aiming && AimingFlag) { 
                AimingFlag = 0; Mouse.release(MOUSE_RIGHT); 
                Serial.println("Senjata Membidik"); 
                } 
          if (MoveRight && (currentMillis - lastMoveRight > debounceDelay)) { 
            lastMoveRight = currentMillis; 
            currentNumber++; 
            if (currentNumber > 9) currentNumber = 1; 

            Keyboard.press('0'+ currentNumber); 
            Keyboard.release('0' + currentNumber); 
            Serial.print("Angka naik : "); 
            Serial.println(currentNumber); 
            } 
          if (MoveLeft && (currentMillis - lastMoveLeft > debounceDelay)) { 
            lastMoveLeft = currentMillis; currentNumber--; 
            if (currentNumber < 1) currentNumber = 9; 

            Keyboard.press('0'+ currentNumber); 
            Keyboard.release('0' + currentNumber); 
            Serial.print("Angka turun : "); 
            Serial.println(currentNumber); 
            } 
          } 

        Serial.print("Roll : "); 
        Serial.print(angleRoll); 
        Serial.print(" | Pitch: "); 
        Serial.println(anglePitch); 
        delay(10); 
        
      } else { 
        digitalWrite(LedHijau_PIN, LOW); 
        digitalWrite(LedMerah_PIN, HIGH); 
        Serial.println("Mouse Mati"); 
        } 
      }