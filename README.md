# SISTEM PENCATATAN DAN PEMANTAUAN KOMPONEN LAB MKB

**Nama:** Muhammad Andhika Pratama  
**Kelas:** MKB 1B  

## Deskripsi Proyek

### Masalah dan Calon Pengguna
Mahasiswa Program Studi Mekatronika dan Kecerdasan Buatan sering mengalami kesulitan dalam mengetahui ketersediaan serta kondisi komponen di Lab MKB, khususnya dalam membedakan jumlah stok komponen yang masih layak digunakan dan jumlah komponen yang mengalami kerusakan

Saya ingin menargetkan pengguna program ini untuk Mahasiswa prodi MKB dan Inventaris Lab MKB

### Solusi
**Sistem Pencatatan dan Pemantauan Komponen Lab MKB** yang bisa memberikan informasi kepada mahasiswa terkait kondisi komponen dan stoknya di Lab MKB

Dengan adanya program ini, pengelolaan inventaris diharapkan menjadi lebih terstruktur sehingga pengguna dapat mengetahui kondisi ketersediaan komponen dan mengidentifikasi komponen yang mengalami kerusakan dengan lebih mudah

### Batasan Program
- Program digunakan untuk mengelola inventaris komponen elektronika Lab MKB
- Data yang dicatat meliputi kode, nama, stok ideal, dan stok rusak
- Kapasitas penyimpanan maksimal 20 data komponen
- Data disimpan sementara di dalam memori dan akan hilang ketika program ditutup
- Pencarian komponen dilakukan berdasarkan nama dan harus persis seperti kapital dan kapitilnya
- Pengurutan dilakukan berdasarkan kode dan jumlah stok rusak menggunakan Bubble Sort
- Program berjalan melalui terminal tanpa GUI, internet, maupun database

---

## Daftar Fitur dan Pemetaan Konsep

### Fitur Utama
1. Pencatatan Data Komponen (melalui program)
2. Menu Utama
3. Daftar Seluruh Komponen
4. Tambah Komponen Baru
5. Rekapitulasi Data Komponen
6. Searching Data Komponen
7. Sorting Data Komponen
8. Keluar Program
9. Sub Menu Daftar Seluruh Komponen

### Daftar Fungsi
Dalam penugasan minimal saya harus membuat 4 fungsi diluar main dengan pembagian tanggung jawab yang jelas, di sini saya gunakan fungsi:
1. inputAngka() = Meminta input angka dan mengecek apakah angka dalam rentang atau engga. Jika sesuai, angka dikembalikan menggunakan return
2. tampilKomponen() = Menampilkan semua data komponen dalam bentuk tabel
3. urutKomponenByKode() = Mengurutkan komponen berdasarkan kodenya secara Ascending pakai Bubble Sort
4. urutKomponenByRusak() = Mengurutkan komponen berdasarkan jumlah rusaknya secara Descending pakai Bubble Sort
5. cariKomponenByNama() = Mencari komponen berdasarkan namanya dari input dan pakai Linear Search
6. menuPilihan1() = Menampilkan menu Sorting dan Searching serta mengatur pemanggilan fungsi sesuai pilihan
7. tambahKomponen() = Menambahkan data komponen baru ke dalam array dan memperbarui jumlah data komponen
8. rekapKomponen() = Menghitung total stok ideal dan stok rusak, menampilkan jumlah jenis komponen, serta menampilkan prioritas komponen berdasarkan jumlah stok rusak terbanyak
9. main() = Menjalankan inti program jadi fungsi utama

### Pemetaan Konsep ke Kode (`src/main.c`)
| Konsep | Implementasi dalam Program | Lokasi Fungsi/Berkas |
| :--- | :--- | :--- |
| Array of Struct | Menggunakan `struct Komponen` dengan atribut `kode[5]`, `nama[20]`, `stokIdeal`, dan `stokRusak`. Seluruh data disimpan dalam array `data[MAX]` dengan kapasitas maksimal 20 komponen | `src/main.c` (`struct Komponen`, `main()`) |
| Fungsi | Program dibagi menjadi beberapa fungsi dengan tanggung jawab berbeda, seperti fungsi untuk menampilkan menu, menampilkan data komponen, menambahkan komponen, menghitung rekapitulasi, mencari komponen berdasarkan nama, dan mengurutkan komponen berdasarkan jumlah stok rusak. Fungsi validasi input juga digunakan untuk memastikan data yang dimasukkan sesuai ketentuan | `src/main.c` |
| Input dan Output | Menggunakan `printf()` untuk menampilkan informasi dan `scanf()` untuk menerima input pengguna | `src/main.c` |
| Percabangan | Menggunakan `if-else` untuk memeriksa pilihan menu, memvalidasi input, memeriksa kode duplikat, dan menentukan kondisi data komponen | `src/main.c` |
| Perulangan | Menggunakan `do-while` untuk menjalankan menu secara berulang sampai pengguna memilih keluar. Perulangan `for` digunakan untuk memeriksa dan mengolah data dalam array | `src/main.c` (`main()`, fungsi pengolahan data) |
| Searching | Menggunakan algoritma Linear Search untuk mencari komponen berdasarkan nama dengan memeriksa data satu per satu di dalam array sampai ditemukan kecocokan | `src/main.c` (`cariKomponenByNama()`) |
| Sorting | Menggunakan algoritma Bubble Sort untuk mengurutkan data komponen berdasarkan jumlah stok rusak dengan membandingkan dua data yang berdekatan dan menukarkan posisinya apabila belum sesuai urutan | `src/main.c` (`urutKomponenByRusak()`) |
| Validasi Input | Memeriksa input agar tidak kosong, memastikan angka berada dalam rentang yang diperbolehkan, mencegah kapasitas array terlampaui, serta memastikan kode komponen tidak duplikat | `src/main.c` (fungsi input dan tambah komponen) |

---

## Lingkungan Pengujian dan Cara Menjalankan

- Sistem Operasi: Windows
- Bahasa Pemrograman: C
- Compiler: GCC (MinGW)
- Editor: Visual Studio Code (VS Code)
- Platform: Terminal

### Perintah Kompilasi dan Menjalankan
Untuk mengompilasi dan menjalankan program, buka terminal pada direktori utama proyek, kemudian masuk ke folder `src` menggunakan perintah berikut:

```bash
cd src
```

Selanjutnya, jalankan perintah kompilasi:

```bash
gcc main.c -o main
```

Setelah proses kompilasi berhasil, jalankan program menggunakan perintah:

```bash
.\main.exe
```

### Contoh Penggunaan
Berikut merupakan ilustrasi tampilan program ketika dijalankan:

```text
------------------------------------------------------------
STORALAB MKB ===============================================
------------------------------------------------------------
1. List semua komponen
2. Tambah data komponen
3. Rekapan data komponen
4. Keluar
------------------------------------------------------------
Pilihan Anda (1/2/3/4): 1
------------------------------------------------------------
Daftar Komponen ============================================
------------------------------------------------------------
KODE         NAMA                 STOK IDEAL   STOK RUSAK  
------------------------------------------------------------
K001         Resistor             100          5           
K002         Kapasitor            80           3           
K003         Transistor           50           2           
K004         LED                  100          4           
K005         Dioda                60           2           
------------------------------------------------------------
Jumlah data: 5/20 komponen
------------------------------------------------------------
SORTING DAN SEARCHING ======================================
------------------------------------------------------------
1. Sorting berdasarkan kode (Ascending)
2. Sorting berdasarkan stok rusak (Descending)
3. Searching nama komponen
4. Kembali ke menu utama
------------------------------------------------------------
Pilihan Anda (1/2/3/4): 2

Data berhasil diurutkan berdasarkan stok rusak (Descending)!
------------------------------------------------------------
Daftar Komponen ============================================
------------------------------------------------------------
KODE         NAMA                 STOK IDEAL   STOK RUSAK  
------------------------------------------------------------
K001         Resistor             100          5           
K004         LED                  100          4           
K002         Kapasitor            80           3           
K003         Transistor           50           2           
K005         Dioda                60           2           
------------------------------------------------------------
Jumlah data: 5/20 komponen
------------------------------------------------------------
SORTING DAN SEARCHING ======================================
------------------------------------------------------------
1. Sorting berdasarkan kode (Ascending)
2. Sorting berdasarkan stok rusak (Descending)
3. Searching nama komponen
4. Kembali ke menu utama
------------------------------------------------------------
Pilihan Anda (1/2/3/4): 1

Data berhasil diurutkan berdasarkan kode (Ascending)!
------------------------------------------------------------
Daftar Komponen ============================================
------------------------------------------------------------
KODE         NAMA                 STOK IDEAL   STOK RUSAK  
------------------------------------------------------------
K001         Resistor             100          5           
K002         Kapasitor            80           3           
K003         Transistor           50           2           
K004         LED                  100          4           
K005         Dioda                60           2           
------------------------------------------------------------
Jumlah data: 5/20 komponen
------------------------------------------------------------
SORTING DAN SEARCHING ======================================
------------------------------------------------------------
1. Sorting berdasarkan kode (Ascending)
2. Sorting berdasarkan stok rusak (Descending)
3. Searching nama komponen
4. Kembali ke menu utama
------------------------------------------------------------
Pilihan Anda (1/2/3/4): 3
------------------------------------------------------------
SEARCHING KOMPONEN =========================================
------------------------------------------------------------
Masukkan nama komponen: Resistor

Komponen ditemukan!
Kode       : K001
Nama       : Resistor
Stok Ideal : 100
Stok Rusak : 5
------------------------------------------------------------
SORTING DAN SEARCHING ======================================
------------------------------------------------------------
1. Sorting berdasarkan kode (Ascending)
2. Sorting berdasarkan stok rusak (Descending)
3. Searching nama komponen
4. Kembali ke menu utama
------------------------------------------------------------
Pilihan Anda (1/2/3/4): 4

Kembali ke menu utama...
------------------------------------------------------------
STORALAB MKB ===============================================
------------------------------------------------------------
1. List semua komponen
2. Tambah data komponen
3. Rekapan data komponen
4. Keluar
------------------------------------------------------------
Pilihan Anda (1/2/3/4): 2
------------------------------------------------------------
Daftar Komponen ============================================
------------------------------------------------------------
KODE         NAMA                 STOK IDEAL   STOK RUSAK  
------------------------------------------------------------
K001         Resistor             100          5           
K002         Kapasitor            80           3           
K003         Transistor           50           2           
K004         LED                  100          4           
K005         Dioda                60           2           
------------------------------------------------------------
Jumlah data: 5/20 komponen
------------------------------------------------------------
Tambah Komponen ============================================
------------------------------------------------------------
Masukkan kode komponen: K006
Masukkan nama komponen: Baterai
Masukkan jumlah stok ideal: 10
Masukkan jumlah stok rusak: 0

Komponen berhasil ditambahkan!
------------------------------------------------------------
STORALAB MKB ===============================================
------------------------------------------------------------
1. List semua komponen
2. Tambah data komponen
3. Rekapan data komponen
4. Keluar
------------------------------------------------------------
Pilihan Anda (1/2/3/4): 3
------------------------------------------------------------
REKAPAN DATA KOMPONEN ======================================
------------------------------------------------------------
Jumlah seluruh komponen       : 6 jenis
Jumlah seluruh stok ideal     : 400 unit
Jumlah seluruh stok rusak     : 16 unit
------------------------------------------------------------
PRIORITAS KOMPONEN YANG HARUS DIPERBARUI ===================
------------------------------------------------------------
1. K001         Resistor             Stok rusak: 5 unit
2. K004         LED                  Stok rusak: 4 unit
3. K002         Kapasitor            Stok rusak: 3 unit
4. K003         Transistor           Stok rusak: 2 unit
5. K005         Dioda                Stok rusak: 2 unit
------------------------------------------------------------
STORALAB MKB ===============================================
------------------------------------------------------------
1. List semua komponen
2. Tambah data komponen
3. Rekapan data komponen
4. Keluar
------------------------------------------------------------
Pilihan Anda (1/2/3/4): 4

Terima kasih telah menggunakan STORALAB MKB!
Program selesai.
```

## Tautan Dokumentasi Repositori
- Usulan Masalah: [Usulan Masalah](/docs/usulan-masalah.md)
- Rancangan Program: [Rancangan Program](docs/rancangan.md)
- Laporan Akhir: [Laporan Akhir](docs/Laporan.pdf)
- Pengujian Program: [Pengujian Program](docs/pengujian.md)
- Catatan Proses: [Catatan Proses](docs/catatan-proses.md)
- Pernyataan Penggunaan AI: [Penggunaan AI](docs/penggunaan-ai.md)

---

## Video Presentasi
- Tautan Video: [Video Presentasi](https://youtu.be/7jrCBAI6q1g)

---

## Keterbatasan Program dan Sumber Pustaka

### Keterbatasan Program
- Program digunakan untuk mengelola inventaris komponen elektronika Lab MKB
- Data yang dicatat meliputi kode, nama, stok ideal, dan stok rusak
- Kapasitas penyimpanan maksimal 20 data komponen
- Data disimpan sementara di dalam memori dan akan hilang ketika program ditutup
- Pencarian komponen dilakukan berdasarkan nama dan harus persis seperti kapital dan kapitilnya
- Pengurutan dilakukan berdasarkan kode dan jumlah stok rusak menggunakan Bubble Sort
- Program berjalan melalui terminal tanpa GUI, internet, maupun database

### Sumber Pustaka / Kode
```c
<stdio.h>
<string.h>
<windows.h>
```