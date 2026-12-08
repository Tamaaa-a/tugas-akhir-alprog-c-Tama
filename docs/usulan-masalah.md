# **USULAN MASALAH**
Pada bagian ini saya akan menjelaskan Usulan Masalah yang ingin saya jadikan topik dalam penugasan akhir Algoritma dan Pemrograman, sebagai berikut:

## 1| Masalah
Mahasiswa Program Studi Mekatronika dan Kecerdasan Buatan sering mengalami kesulitan dalam mengetahui ketersediaan serta kondisi komponen di Lab MKB, khususnya dalam membedakan jumlah stok komponen yang masih layak digunakan dan jumlah komponen yang mengalami kerusakan

## 2| Pengguna
Saya ingin menargetkan pengguna program ini untuk Mahasiswa prodi MKB dan Inventaris Lab MKB

## 3| Bukti konteks
Nah di sini saya sudah menyebarkan kuesioner terkait permasalahan di atas dengan Google Formulir dan didapati:

Profil Responden (Anonim)
- Total Responden: 33 mahasiswa Prodi MKB
- Pengalaman Lab: 33/33 (100,0%) pernah menggunakan komponen di Lab MKB
- Jumlah per Angkatan: 2026 (25), 2025 (3), 2024 (3), 2023 (2)

Temuan Masalah & Kebutuhan Sistem
- Kesulitan Mencari Komponen 32/33 (97,0%) pernah mengalami
- Stok Habis / Kurang 32/33 (97,0%) pernah menemukan
- Komponen Rusak 31/33 (93,9%) pernah menemukan
- Info Stok Mudah Diketahui 4/33 (12,1%) Ya | 29/33 (87,9%) Tidak
- Kebutuhan Sistem Pencatatan 33/33 (100,0%) menyatakan perlu ada

Informasi & Fitur yang Diminta
- Informasi Prioritas Stok kondisi ideal (31/33), kode komponen (27/33), stok kondisi rusak (24/33), nama komponen (8/33)
- Fitur Prioritas Lihat stok ideal/rusak (31/33), lihat daftar komponen (29/33), cari komponen (9/33), urutkan daftar (7/33)

Poin Saran Utama
- Akses online & pembaruan real time/berkala sebelum praktikum
- Pencatatan langsung saat barang keluar/masuk/terpakai serta kejelasan penanggung jawab
- Penataan rapi per kategori, kode QR/panduan lokasi/identitas komponen, serta cakupan alat praktikum

## 4| Solusi
Sistem Pencatatan dan Pemantauan Stok Komponen Lab MKB yang bisa memberikan informasi kepada mahasiswa terkait kondisi komponen dan stoknya di Lab MKB

## 5| Batasan
Demi mempertahankan sisi kesehatan mental saya dan memberikan arah yang jelas dari program saya, saya membatasi program saya menjadi sebagai berikut:
- Program digunakan untuk mengelola inventaris komponen elektronika Lab MKB
- Data yang dicatat meliputi kode, nama, stok ideal, dan stok rusak
- Kapasitas penyimpanan maksimal 20 data komponen
- Data disimpan sementara di dalam memori dan akan hilang ketika program ditutup
- Pencarian komponen dilakukan berdasarkan nama dan harus persis seperti kapital dan kapitilnya
- Pengurutan dilakukan berdasarkan kode dan jumlah stok rusak menggunakan Bubble Sort
- Program berjalan melalui terminal tanpa GUI, internet, maupun database

## 5| Rencana Data
1. Kode Komponen
2. Nama Komponen
3. Jumlah Stok Komponen Ideal
4. Jumlah Stok Komponen Rusak
5. Jumlah Seluruh Komponen
6. Jumlah Seluruh Stok Komponen Ideal
7. Jumlah Seluruh Stok Komponen Rusak
8. Prioritas Komponen yang Harus Diperbarui

## 6| Sorting
Pada program ini saya menambahkan fitur Sorting dengan jenis Bubble Sort untuk 2 hal yaitu:
1. Mengurutkan data komponen berdasarkan kode komponen, nomor terkecil sampai terbesar (Ascending)
2. Mengurutkan data komponen berdasarkan jumlah stok komponen rusak terbanyak, jumlah terbanyak sampai terkecil (Descending)

Nah, kenapa sih saya pakai jenis Bubble Sort? Karena sorting jenis Bubble Sort mudah dipahami buat saya

## 7| Searching
Pada program ini saya menambahkan fitur Searching juga dengan jenis Linear Search untuk 1 hal yaitu:
1. Mencari nama komponen spesifik

Saya memakai jenis Linear Search karena saya lebih memahami nya dan lebih mudah digunakan