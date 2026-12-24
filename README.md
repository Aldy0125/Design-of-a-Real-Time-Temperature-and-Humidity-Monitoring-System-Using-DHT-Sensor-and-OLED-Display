# Pemantauan suhu dan kelembapan dengan Arduino

## Gambaran umum
Proyek ini merupakan simulasi sistem pemantauan suhu dan kelembapan berbasis Arduino yang dibuat menggunakan Wokwi. Sistem dirancang untuk membaca kondisi lingkungan secara langsung dan menampilkan data pada layar OLED.

## Tujuan
- Memahami penggunaan sensor suhu dan kelembapan (DHT)  
- Mengimplementasikan sistem pemantauan berbasis mikrokontroler  
- Menampilkan data secara langsung menggunakan OLED  
- Menjadi dasar pengembangan sistem pemantauan berbasis IoT  

## Fitur
- Pemantauan suhu secara langsung  
- Pemantauan kelembapan secara langsung  
- Tampilan data pada layar OLED  
- Keluaran data melalui Serial Monitor  
- Simulasi berbasis Wokwi  

## Teknologi yang Digunakan
- Arduino Uno  
- Simulator Wokwi  
- Sensor DHT11 atau DHT22  
- Layar OLED (I2C)  
- Bahasa C untuk mikrokontroler

## Cara Kerja Sistem
1. Sensor DHT membaca suhu dan kelembapan lingkungan  
2. Data dikirim ke Arduino untuk diproses  
3. Nilai suhu dan kelembapan ditampilkan pada OLED  
4. Data juga ditampilkan pada Serial Monitor secara langsung  

## Berkas dan pemeriksaan hasil

Buka [program Arduino](code.ino) dan lihat [diagram rangkaian](diagram.png). Saat simulasi berjalan, bandingkan nilai pada layar OLED dengan keluaran Serial Monitor untuk waktu pengukuran yang sama.

[Repositori proyek](https://github.com/Aldy0125/Design-of-a-Real-Time-Temperature-and-Humidity-Monitoring-System-Using-DHT-Sensor-and-OLED-Display)

## Pengembangan Selanjutnya
- Integrasi dengan platform IoT (Blynk / Thingspeak)  
- Penambahan notifikasi suhu ekstrem  
- Pencatatan dan penyimpanan data  
- Visualisasi data dalam bentuk grafik  

## Penulis
Aldy Putra Manurung  

## Catatan
Proyek ini menunjukkan penerapan sistem pemantauan lingkungan menggunakan sensor DHT dan layar OLED sebagai dasar pengembangan sistem IoT yang lebih kompleks.
