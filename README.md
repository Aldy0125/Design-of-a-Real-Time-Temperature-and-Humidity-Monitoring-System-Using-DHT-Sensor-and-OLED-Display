# Real-Time Temperature and Humidity Monitoring System

## Overview
Proyek ini merupakan simulasi sistem monitoring suhu dan kelembapan berbasis Arduino yang dibuat menggunakan Wokwi. Sistem dirancang untuk membaca kondisi lingkungan secara real-time dan menampilkan data pada OLED display.

## Tujuan
- Memahami penggunaan sensor suhu dan kelembapan (DHT)  
- Mengimplementasikan sistem monitoring berbasis mikrokontroler  
- Menampilkan data secara real-time menggunakan OLED  
- Menjadi dasar pengembangan sistem monitoring berbasis IoT  

## Fitur
- Monitoring suhu secara real-time  
- Monitoring kelembapan secara real-time  
- Tampilan data pada OLED display  
- Output data melalui Serial Monitor  
- Simulasi berbasis Wokwi  

## Teknologi yang Digunakan
- Arduino Uno  
- Wokwi Simulator  
- DHT11 / DHT22 Sensor  
- OLED Display (I2C)  
- Embedded C

## Cara Kerja Sistem
1. Sensor DHT membaca suhu dan kelembapan lingkungan  
2. Data dikirim ke Arduino untuk diproses  
3. Nilai suhu dan kelembapan ditampilkan pada OLED  
4. Data juga ditampilkan pada Serial Monitor secara real-time  

## Link Simulasi
https://github.com/Aldy0125/Design-of-a-Real-Time-Temperature-and-Humidity-Monitoring-System-Using-DHT-Sensor-and-OLED-Display

## Struktur Proyek
temp-humidity-monitor/
- code.ino  
- preview.png  
- README.md  

## Pengembangan Selanjutnya
- Integrasi dengan platform IoT (Blynk / Thingspeak)  
- Penambahan notifikasi suhu ekstrem  
- Penyimpanan data (data logging)  
- Visualisasi data dalam bentuk grafik  

## Penulis
Aldy Putra Manurung  

## Catatan
Proyek ini menunjukkan penerapan sistem monitoring lingkungan menggunakan sensor DHT dan OLED display sebagai dasar pengembangan sistem IoT yang lebih kompleks.