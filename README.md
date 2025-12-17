# ESP32-AIR-MOUSE-M2-BROWNING-HMG
how to make air mouse, but with m2 browning configuration, 
tersedia bahasa dan english

bahasa :
Sebenarnya ini adalah ESP 32 Air Mouse yang sudah banyak tutorialnya di platform dan repository lain, hanya saja di saya bentuknya bukan mouse, namun senjata mesin berat M2 Browning.
senjata yang cukup ikonik dan mudah dibuat (kotak doang) dan pegangan dibelakangnya.
sebagai Air Mouse komponen yang dibutuhkan tentunya MPU 6050 sebagai pembaca pembaca pergerakan mouse dan 4 buah tombol dan ESP 32. 
dan di saya itu cukup untuk memainkan beberapa game tentu dengan skenario tertentu.
Beach Invasion 1944, dimana dalam game ini kita hanya diam di satu posisi dan dapat berganti senjata, awal dari desain air mouse ini memang disesuakan untuk game ini, kendalinya sebagai berikut
Tomnbol Merah : Tembak (Mouse Kiri)
Tombol Hijau : Bidik (Mouse Kanan)
Tombol Kuning Kiri : Ubah angka 1-9, untuk mengubah pilihan senjata
Tombol Kuning Kanan : Ubah angka 9-1, untuk mengubah pilihan senjata

Game lainnya yang "bisa" namun tidak full compatible adalah  sebagai berikut :
Battlefield 1, misi "Avanti Savoia!" dimana kita berperan menembak jatuh pesawat bomber, karena stasioner maka air mouse ini dapat digunakan dengan konfigurasi
Tombol Merah = Tembak (Mouse Kiri)
Tombol Hijau = Bidik (Mouse Kanan)

Dan terakhir adalah War Thunder (My love) khusunya untuk SPAA dan Senjata Mesin untuk pertahanan pesawat, cocoknyasih dimainkan 2 orang, satu untuk kemudi, satu untuk khusus menembak. adapaun kendalinya sebagai berikut :
Tomnbol Merah : Tembak (Mouse Kiri)
Tombol Hijau : Bidik (Shift Kiri)
Tombol Kuning Kiri : (Zoom Mouse Kanan)
Tombol Kuning Kanan : Menguabh perspective di mode pesawat (V)

Hal ini karena menggunakan library Combo Mouse dan Keyboard maka bisa disesuaikan dengan banyak game favoritmu, rekomendasinya sih ke kayak tower defense gitu.
Dan disini hanya wiringnya saja, untuk desain senjata mesinnya silahkan kembangkan sendiri atau diubah ke jenis senjata lain yang menjadi favotit anda. Selamat Bermain :)

perkabelan
https://wokwi.com/projects/450397914695154689

terakhir setup ini terinpirasi oleh 马鹿Blyat dari youtube dimana mereka membuat senjata pertahanan udara dan sebagainya.
https://www.youtube.com/@blyat1350

tentu di versi saya hanya versi sederhana, tanpa efek getar dan untuk kana kiri dengan memiringkan gyroscope alih alih menggesernya saja.
atau tunggu saja perkembangannya...



english :
Actually this is an ESP 32 Air Mouse that already have many tutorial around the internet or other repository, but in this version its not in a sahpe of mini mouse, but a Heavy Machine Gun M2 Browning,
an iconic and easy to built (its just a box with two handle behind it).
As an Air Mouse the main component are MPU6050 GYRO sensor, 4 buttons, and an ESP 32.
and for me this configuration, i could play several game, of couse sometime only in one or two scenario.
Beach Invasion 1944 are the best game to play with this M2 Browning Air Mouse, because we are stationary and only change weapon selection. and this Air Mouse was designed to play this kind of game from the beginning, the control are :
Red Button : Fire (Left Mouse)
Green Button : Aim (Right Mouse)
Left Yellow Button : Change Weapon (1-9)
Right Yellow Button : Change Weapon (9-1)

another game that could play with this setup are battlefiled 1, mission "Avanti Sovia!" where we operate an AA to shoot down enemy bomber, the control are :
Red Button : Fire (Left Mouse)
Green Button : Aim (Right Mouse)

And last are War Thunder, especially while using SPAA or Rear gunner in plane, you should play in 2 man configuration tho to play smoothly, one for controlling the vehincle and one more standby at the machinegun position, the control are :
Red Button : Fire (Left Mouse)
Green Button : Aim (Left Shift)
Left Yellow Button : Zoom (Right Mouse)
Right Yellow Button : Change Perspective in airplane mode (V)

because of using bluettoh combo you could adjust the button setting following your favorite game. well i recomend for the game like tower defense, where we only stationer in one place because its only has 4 button. and this repository only include the wiring, while the design are up to you, maybe want to make another version? its up to you. Happy Gaming :)

The wiring
https://wokwi.com/projects/450397914695154689

last i want to said thank you to 马鹿Blyat for inspiring me make this setup, especiaslly the anti air and machinegun version
https://www.youtube.com/@blyat1350

of course in my versuin are just simplifield with no recoil motor and to control left and right you must lean the sensor instead of slide it side to side

well mayube in the next version?....
