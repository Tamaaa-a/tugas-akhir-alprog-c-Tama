# **RANCANGAN**
Sebelum memulai mengetik program saya membuat rancangannya terlebih dahulu agar tidak bingung saat mengerjakan programnya

## 1| Flowchart
Sebelum mulai ke perencanaan lain saya membuat flowchart terlebih dahulu dari website online untuk mempermudah saya dalam membuat programnnya:
![Flowchart](../data/Flowchart.png)

## 2| Rancangan Struct
Nah, jadi. Adapun struct data yang saya gunakan sebagai berikut:
1. kode | string | Menyimpan kode unik komponen
2. nama | string | Menyimpan nama komponen
3. stokIdeal | int | Menyimpan jumlah stok komponen ideal
4. stokRusak | int | Menyimpan jumlah stok komponen rusak

## 3| Daftar Fungsi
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

## 4| Kode Non Final
Saya membuat sedikit banyak nya gambaran Kode yang akan saya buat, sebagai berikut:
```c
#include <stdio.h>
#include <string.h>

typedef struct {
    char kode[5];
    char nama[20];
    int stokIdeal;
    int stokRusak;
} Komponen;

int inputAngka(char pesan[], int min, int max);
void tampilKomponen(Komponen data[], int jumlah);
void urutKomponenByKode(Komponen data[], int jumlah);
void urutKomponenByRusak(Komponen data[], int jumlah);
void cariKomponenByNama(Komponen data[], int jumlah);
void menuPilihan1(Komponen data[], int jumlah);
void tambahKomponen(Komponen data[], int *jumlah);
void rekapKomponen(Komponen data[], int jumlah);

int main() {
    Komponen data[20];
    int jumlah = 0;
    int pilihan;

    // Menampilkan menu utama
    // Memproses pilihan pengguna
    // Memanggil fungsi sesuai pilihan penggunaa

    return 0;
}
```
Kode di atas masih berupa gambaran awal belum menjadi program yang utuh. Saya membuatnya sebagai panduan kecil agar proses pembuatan program lebih terarah. Nantinya, setiap fungsi akan dikembangkan sesuai dengan tugas dan tanggung jawabnya masing masing

## 5| Kendala dan Upaya Perbaikan
Adapun ketidaksempurnaan program saya yang saya coba perbaiki salah satunya, sebagai berikut:
**Kesulitan dalam mencegah data komponen duplikat**

Pada saat membuat fitur tambah komponen, saya mengalami kesulitan dalam membuat program agar tidak menerima data komponen yang memiliki kode sama dengan data yang sudah tersimpan. Hal ini dapat menyebabkan data inventaris menjadi duplikat dan tidak teratur

Upaya perbaikan: Walaupun ga berhasil tapi saya mengupayakan solusinya dengan membuat bagian tambah komponen untuk menampilkan daftar seluruh komponen yang sudah tersimpan di dalam program sebelum input dari pengguna agar pengguna bisa liat list daftar dan tidak menambahkan data duplikat

kondisi awal~
```text
------------------------------------------------------------
Tambah Komponen ============================================
------------------------------------------------------------
Masukkan kode komponen: K006
Masukkan nama komponen: Baterai
Masukkan jumlah stok ideal: 10
Masukkan jumlah stok rusak: 0

Komponen berhasil ditambahkan!
```
kondisi akhir~
```text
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
```

Saya menambahkan pemanggilan fungsi tampilkan semua komponen di fungsi main sebelum fungsi menambahkan komponen