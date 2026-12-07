# Usulan Masalah
## Guesthouse & Travel Management System

### 1. Identifikasi Masalah
- Data reservasi masih sering dicatat secara manual di buku bahkan dalam mengelola jadwal pemilik terkadang hanya menulikan nya di kalender fisik di tanggal pemesanan
- Jika sedang high season yang jumlah reservasi lumayan tinggi pemilik terkadang kesulitan mengelola jadwal, data pelanggan, serta sulitnya melihat ketersedian tanggal yang kosong 
- Dalam menghitung biaya reservasi pemilik terkadang tidak terpatok pada harga tetap sehingga mengandalkan kesepakatan kedua belah pihak
- Untuk saat ini pemilik belum pernah mengelola laporan bulanan atau tahunan sehingga tidak adanya laporan reservasi yang bisa dilihat

### 2. Pengguna
Pengguna dari program bahasa C yang saya buat akan dipakai oleh pemilik dari usaha Guesthouse & travel 

### 3.Bukti konteks
berdasarkan identifikasi masalah menjadi penguat bukti konteks bahwa sistem ini dibuat berdasarkan masalah nyata.

### 4. Usulan Solusi
Program ini ditujukan untuk membantu pemilik usaha dalam mencatat, menampilkan, mencari, mengurutkan, dan membuat laporan reservasi.
Program ini akan mencakup pengelolaan informasi pelanggan, pemesanan beberapa tipe kamar, pilihan paket perjalanan, serta perhitungan total biaya reservasi.

### 5. Batasan Sistem
- Berbasis bahasa C
- kapasitas maksimal 20 reservasi
- tidak menggunakan database
-  tidak menyediakan pembayaran online
- tidak dapat melakukan pengecekan ketersedian kamar secara otomatis

### 6. Rencana data
- ID reservasi, nama pelanggan
- Tanggal check-in dan check-out
- Pilihan paket travel
- Jumlah kendaraan
- Pilihan tipe kamar
- Penggunaan airport transfer
- Biaya kamar, travel, airport, total.

### 7.  Sorting dan Searching
Sorting: menggunakan Selection Sort untuk mengurutkan reservasi berdasarkan tanggal check-in terdekat ke paling akhir.
Searching: Mencari data reservasi menggunakan ID reservasi