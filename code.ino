#include <Wire.h> //Mengizinkan komunikasi dengan perangkat I2C
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h> //Library untuk OLED Monokrom berbasis driver SSD1306

#define SCREEN_WIDTH 128 // Lebar OLED, dalam piksel
#define SCREEN_HEIGHT 64 // Tinggi OLED, dalam piksel
//----------- Suhu -----------------
#include <DHT.h>

// Mendefinisikan tipe sensor (DHT22)
#define DHT_TYPE DHT22

// Pin tempat sensor DHT Anda terhubung
#define DHT_PIN 2

// Inisialisasi sensor DHT
DHT dht(DHT_PIN, DHT_TYPE);


// Membuat objek layar OLED yang terhubung ke I2C
Adafruit_SSD1306 oled(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void setup() {
  Serial.begin(9600); // Inisialisasi komunikasi serial
  // Inisialisasi sensor DHT
  dht.begin();

  // Inisialisasi layar OLED dengan alamat I2C 0x3C
  if (!oled.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println(F("Gagal memulai OLED SSD1306"));
    while (1);
  }

  delay(2000);         // Tunggu dua detik untuk inisialisasi
  oled.clearDisplay(); // Bersihkan layar
}

void loop() {
  // Baca suhu dan kelembapan
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  // --- Pengaturan Tampilan OLED ---
  oled.clearDisplay();        // Bersihkan layar sebelum menulis data baru
  oled.setTextSize(1);        // Atur ukuran teks
  oled.setTextColor(WHITE);   // Atur warna teks
  oled.setCursor(0, 20);      // Atur posisi untuk menampilkan (x,y)
  oled.print("Suhu");         // Atur teks
  oled.setCursor(80, 20);     // Atur posisi untuk menampilkan (x,y)
  oled.print(temperature);    // Tampilkan nilai suhu
  oled.setCursor(120, 20);
  oled.print("C");
  oled.setCursor(0, 45);      // Atur posisi untuk menampilkan (x,y)
  oled.print("Kelembapan");   // Atur teks
  oled.setCursor(80, 45);
  oled.print(humidity);       // Tampilkan nilai kelembapan
  oled.setCursor(120, 45);
  oled.print("%");
  oled.display();             // Tampilkan semua yang sudah diatur di OLED
    

  //------Kode untuk Serial Monitor Dimulai Di Sini-----------

  // Periksa apakah data berhasil dibaca dari sensor
  if (!isnan(temperature) && !isnan(humidity)) {
    // Cetak nilai suhu dan kelembapan ke monitor serial
    Serial.print("Suhu (°C): ");
    Serial.println(temperature);
    Serial.print("Kelembapan (%): ");
    Serial.println(humidity);
  } else {
    // Jika terjadi kesalahan saat membaca data dari sensor, cetak pesan kesalahan
    Serial.println("Gagal membaca dari sensor DHT");
  }

  // Jeda selama 2 detik sebelum melakukan pembacaan berikutnya
  delay(2000);
}

