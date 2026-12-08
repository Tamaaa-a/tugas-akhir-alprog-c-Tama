# **PENGUJIAN**
Pengujian dilakukan untuk memastikan setiap fitur berjalan sesuai dengan fungsi yang dirancang

Data awal program:
```text
| Kode | Nama | Stok Ideal | Stok Rusak |
|---|---|---|---|
| K001 | Resistor | 100 | 5 |
| K002 | Kapasitor | 80 | 3 |
| K003 | Transistor | 50 | 2 |
| K004 | LED | 100 | 4 |
| K005 | Dioda | 60 | 2 |
```

### Tabel Kasus Pengujian
| No. | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status |
|---|---|---|---|---|
| 1 | Memilih menu 1 untuk melihat daftar komponen | Lima data komponen awal ditampilkan | Program menampilkan 5 data awal, yaitu Resistor, Kapasitor, Transistor, LED, dan Dioda beserta kode dan jumlah stoknya | Berhasil |
| 2 | Menguji kondisi tanpa data dengan mengatur `jumlah = 0`, lalu memilih menu daftar komponen | Muncul pesan "Belum ada data komponen!" | Program menampilkan pesan "Belum ada data komponen!" kemudian menampilkan submenu Sorting dan Searching | Berhasil |
| 3 | Memilih menu searching dan memasukkan nama `Resistor` | Data Resistor ditemukan beserta kode dan jumlah stoknya | Program menampilkan pesan "Komponen ditemukan!" dengan kode K001, nama Resistor, stok ideal 100, dan stok rusak 5 | Berhasil |
| 4 | Memilih menu searching dan memasukkan nama `IC` | Muncul pesan "Komponen tidak ditemukan!" | Program menampilkan pesan "Komponen tidak ditemukan!" karena nama IC tidak terdapat dalam data awal | Berhasil |
| 5 | Menambahkan komponen dengan kode `K006`, nama `Baterai`, stok ideal `10`, dan stok rusak `0`, kemudian melakukan sorting berdasarkan kode | Data berhasil ditambahkan dan urutan kode menjadi K001, K002, K003, K004, K005, k006 | Program menampilkan pesan "Komponen berhasil ditambahkan!" Setelah sorting, urutan kode menjadi K001, K002, K003, K004,K005, k006 | Berhasil |
| 6 | Menambahkan komponen dengan kode `K006`, nama `Baterai`, stok ideal `10`, dan stok rusak `500`, kemudian melakukan sorting berdasarkan stok rusak | Data diurutkan dari stok rusak terbesar ke terkecil, dengan Baterai berada di urutan pertama | Program menampilkan pesan "Komponen berhasil ditambahkan!" Setelah sorting, Baterai berada di urutan pertama dengan stok rusak 500 unit, diikuti Resistor, LED, Kapasitor, Transistor, dan Dioda | Berhasil |
| 7 | Memasukkan pilihan menu utama `5` | Program menampilkan pesan bahwa angka harus antara 1 sampai 4 dan meminta input kembali | Program menampilkan pesan "Angka harus antara 1 sampai 4!" kemudian meminta pengguna memasukkan pilihan kembali | Berhasil |
| 8 | Memilih menu rekapitulasi dengan lima data awal | Total komponen 5 jenis, stok ideal 390 unit, stok rusak 16 unit. Prioritas dimulai dari Resistor, LED, Kapasitor, Transistor, dan Dioda | Program menampilkan 5 jenis komponen, total stok ideal 390 unit, dan total stok rusak 16 unit Urutan prioritas: Resistor (5), LED (4), Kapasitor (3), Transistor (2), dan Dioda (2) | Berhasil |

## Kesimpulan
Setelah melakukan beberapa kasus pengujian program terpantau lancar, aman dan tanpa kendala, namun karena kasus pengujuan yang sedikit ada kemungkinan kekurangan yang tidak terdeteksi karena tidak teruji terlebih dahulu