## CATATAN PROSES
catatan proses membuat program GusetHouset & Travel Managament System ini akan saya bagi menjadi 3 tahapan yaitu pembuatan konsep, pembuatan program, dan pengujian

## Pembuatan konsep (1-2 Desember 2026)
Langkah pertama yang saya lakukan adalah tentu saja mencari masalah sehari hari. Hari pertama saya melakukan pengamatan dan mencoba menggali ide dari berbagai masalah yang saya temukan, kesulitan saya di awal adalah menentukan masalah apa yang akan saya bawa dan bagaimana cara saya menyelesaikan masalah itu. Setelah berbagai pengamatan yang saya lakukan saya tertarik pada satu masalah yang dialami oleh Ayah saya dalam mengelola usahanya, beliau tidak mempunyai sistem pengelolaan yang cukup baik. Sehingga saya memutuskan untuk mengambilnya menjadi ide judul tugas ini. Kemudian saya melakukan diskusi bersama beliau apa saja data reservasi yang biasa digunakan dan apa saja yang menjadi kesulitan beliau selama mengelola usahanya. Setelah itu saya mengembangkan konsep dan membuat rancangan program yang akan dibuat, setelah konsep dasar yang mulai terbentuk saya lanjut ke pembuatan flowchart agar lebih terlihat bagaimana algoritma dari program yang akan saya buat.

## Pembuatan Program (3-5 Desember)
Setelah saya membuat konsep dan algoritama, saya masuk ke tahap selanjutnya yaitu pembuatan program, dimulai dari menentukan fungsi dan array apa saja yang akan dipakai rancangan program. Setelah itu saya mulai membuat program dasar dan mulai membuat kode awal untuk untuk melihat alur secara sederhananya berjalan. Dalam membuat program ini cukup banyak kendala yang saya alami
### kendala awal 
1. konsep yang terlalu kompleks
2. fitur yang diawal ada namun ternyata terlalu kompleks dan tidak terlalu urgent untuk dibuat
3. logika pengecekan selisih tanggal check-in dan check-out yang terlalu kompleks
4. kesalahan logika perhitungan 
### solusi
1. Meringkas dan menyederhanakan konsep sehingga algoritmanya menjadi lebih mudah dibuat
2. Memutuskan untuk tidak menambahkan fitur yang tidak urgent dan memprioritaskan hal hal yang wajib terlebih dulu
3. Pada Awalnya saya ingin pengecekan selisih ini dibuat otomatis namun setelah saya mencari informasi logika fungsi yang perlukan ternyata cukup kompleks, saya harus memisahkan teks tanggal, lalu mengkonversikan struktur nya menggunakan struct tm, dan menghitung selisih detik nya menggunakan difftime (keluar, masuk).dan itu cukup panjang prosesnya, sehingga saya memustus kan untuk input manual jumlah malam reservasinya.
4. Mengecek ulang logika perhitungan nya dan melakukan debug.

Setelah kode awal sudah bisa dijalankan, saya masuk kepengembangan kode seperti melakuka validasi data apakah sudah sesuai atau belum, seperti validasi tanggal, input kamar, dan paket travel. Pengembangan ide dilakukan sampai kode bisa dijalankan dan dengan baik.

## Pengujian (6 Desember)
Dalam tahap pembuatan program tentu saja dilakuka sambil menguji coba programnya apakah error atau tidak. Tapi pengujian tahap ini dilakuka dengan berbagai kondisi seperti data kosong, kapasitas penuh, pencarian tidak ditemukan, uji coba searching dan sorting.
### kendala
kendala disini tidak terlalu banyak 
1. output belum sesuai
2. output tidak rapi
### Solusi
1. Melakukan pengecekan ulang dan memperbaikinya
2. merapihkan output supaya lebih mudah dilihat


