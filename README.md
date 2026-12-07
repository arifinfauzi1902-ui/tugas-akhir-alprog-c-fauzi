# GUESTHOUST & TRAVEL MANAGAMENT SYSTEM
### Muhammad Fauzi Arifin 
### MKB 1B

## Ringkasan Masalah
Pengelolaan reservasi gusthouse dan travel ini masih dilakukan secara manual menggunakan WhatsApp, Kalender fisik dan buku catatan. Dan juga belum adanya laporan rutin yang terstruktur. 

## Calon Pengguna
Pemilik usaha Guesthouse & Travel

## Solusi
Program ini ditujukan untuk membantu pemilik usaha dalam mencatat, menampilkan, mencari, mengurutkan, dan membuat laporan reservasi.
Program ini akan mencakup pengelolaan informasi pelanggan, pemesanan beberapa tipe kamar, pilihan paket perjalanan, serta perhitungan total biaya reservasi.

## Batasan
- Berbasis bahasa C
- kapasitas maksimal 20 reservasi
- tidak menggunakan database
-  tidak menyediakan pembayaran online
- tidak dapat melakukan pengecekan ketersedian kamar secara otomatis

## Daftar fitur 
1. Tambah Reservasi
2. Tampilkan Semua reservasi
3. Cari Reservasi
4. Urutkan Reservasi
5. Laporan Reservasi 
6. Keluar

## Pemetaam konsep
1. Daftar Fungsi

Fungsi utama{

    Berlokasi di main.c;   // main function
    tambahReservasi();      // fungsi menambahkan data
    tampilkanReservasi();   // fungsi menampilkan seluruh data 
    cariReservasi();        // fungsi mencari data 
    urutkanReservasi();     // fungsi mengurutkan data
    laporanReservasi();      // fungsi menampilkan laporan

};

Fungsi pendukung{

    berlokasi di main.c;      // main function
    hitungBiayaKamar();         // fungsi menghitung biaya kamar
    hitungBiayaTravel();        // fungsi menghitung biaya travel
    hitungBiayaAirport();       // fungsi menghitung biaya airport
    hitungTotalBiaya();         // fungsi menghitung total biaya
    validasiUrutanTangga();     // fungsi memvalidasi tanggal check-in tidak lebih besar dari tanggal check-out
}

Array of struct{

    berlokasi di main.c;              // main function
    daftarReservasi[MAX_RESERVASI];     // menyimpan kumpulan data reservasi serta memiliki tipe tiap elemen struct reservasi
}

sorting {
    
    main.c
    urutkanReservasi();     // metode section sort yang mengurutkan data reservasi dari tanggal awal ke paling akhir 
}

Searching{

    main.c
    cariReservasi();        // metode linear search mencari reservasi berdasarkan ID satu per satu sampai ketemu
}

## Lingkungan Pengujian
1. Bahasa pemograman    :C
2. Compiler             : GCC ( GNU Compiler  Collection)
3. Editor kode          : Visual Studio Code
4. Sistem operasi       : Windows
5. Penyimanan data      : Array di dalam RAM    

## Perintah Kompilasi
Pastikan GCC sudah terpasang dan dapat diakses melalui terminal. Kemudian buka terminal pada folder utama, lalu jalankan
```
    gcc src/main.c -o guesthouse
```

## Cara menjalankan program
setelah perintah kompilasi selesai lanjut masukan perintah 
```
    .\guesthouse.exe
```
setelah itu akan muncul menu utama
```
    ===== GUESTHOUSE & TRAVEL MANAGEMENT SYSTEM =====
1. Tambah Reservasi
2. Tampilkan Semua Reservasi
3. Cari Reservasi
4. Urutkan Reservasi
5. Laporan Reservasi
0. Keluar

Pilih menu:
```
### contoh penggunaan
```

====================================
 GUESTHOUSE & TRAVEL MANAGEMENT
====================================
1. Tambah Reservasi
2. Tampilkan Semua Reservasi
3. Cari Reservasi
4. Urutkan Reservasi
5. Laporan Reservasi
0. Keluar
Pilih menu: 1

===TAMBAH RESERVASI===
Masukan nama pelanggan:Andi
Tanggal Check-in (YYYY-MM-DD):2026-12-07
Tanggal Check-out (YYYY-MM-DD):2026-12-08
Jumlah malam weekday:1
Jumlah malam weekend:0
jumlah kamar yang dipesan
Deluxe Double: 1
Deluxe Pemandangan Gunung: 0
Standar Double: 0
Ekonomi Twin: 0
Apakah reservasi anda menggunakan paket travel? (1=YA, 0=TIDAK)
1
===PILIH PAKET TRAVEL===
1. Paket 1 hari
2. Paket 2 hari
3. Paket 3 hari
4. Paket 4 hari
masukan no paket2
Jumlah kendaraan:
1
Apakah menggunakan jasa airport transfer? (1=YA, 0=TIDAK)
1
masukan jumlah kendaraan
1
```
## Dokumen Proyek

- ![usulan-masalah](docs/usulan-masalah.md)
- ![rancangan](docs/rancangan.md)
- ![catatan-proses](docs/catatan-proses.md)
- ![Pengujian](docs/Pengujian.pdf)
- ![Laporan](docs/laporan.pdf)
- ![penggunaan-ai](docs/penggunaan-ai.md)

## Link Video Presentasi 

![Klik untuk menonton](https://youtu.be/EbTCHv-jZDM?si=jCv5TnQ6j0jBsqo2)

## Batasan Program
- Berbasis bahasa C
- kapasitas maksimal 20 reservasi
- tidak menggunakan database
-  tidak menyediakan pembayaran online
- tidak dapat melakukan pengecekan ketersedian kamar secara otomatis

## Sumber pustaka
```
#include <stdio.h>
#include <string.h>
```
