#include <stdio.h>
#include <string.h>
#include <windows.h>

#define MAX 20

typedef struct {
    char kode[5];
    char nama[20];
    int stokIdeal;
    int stokRusak;
} Komponen;

int inputAngka(char pesan[], int min, int max) {
    int angka;

    while (1) {
        printf("%s", pesan);
        scanf("%d", &angka);

        if (angka >= min && angka <= max) {
            return angka;
        } else {
            printf("Angka harus antara %d sampai %d!\n", min, max);
        }
    }
}
void tampilKomponen(Komponen data[], int jumlah) {
    if (jumlah == 0) {
        printf("\nBelum ada data komponen!\n");
        return;
    }

    printf("------------------------------------------------------------\n");
    printf("Daftar Komponen ============================================\n");
    printf("------------------------------------------------------------\n");

    printf("%-12s %-20s %-12s %-12s\n",
           "KODE", "NAMA", "STOK IDEAL", "STOK RUSAK");

    printf("------------------------------------------------------------\n");

    for (int i = 0; i < jumlah; i++) {
        printf("%-12s %-20s %-12d %-12d\n",
               data[i].kode,
               data[i].nama,
               data[i].stokIdeal,
               data[i].stokRusak);
    }
    printf("------------------------------------------------------------\n");
    printf("Jumlah data: %d/%d komponen\n", jumlah, MAX);
}
void urutKomponenByKode(Komponen data[], int jumlah) {
    Komponen wadah;

    if (jumlah == 0) {
        printf("\nBelum ada data komponen!\n");
        return;
    }

    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = 0; j < jumlah - i - 1; j++) {
            if (strcmp(data[j].kode, data[j + 1].kode) > 0) {
                wadah = data[j];
                data[j] = data[j + 1];
                data[j + 1] = wadah;
            }
        }
    }

    printf("\nData berhasil diurutkan berdasarkan kode (Ascending)!\n");

    tampilKomponen(data, jumlah);
}
void urutKomponenByRusak(Komponen data[], int jumlah) {
    Komponen wadah;

    if (jumlah == 0) {
        printf("\nBelum ada data komponen!\n");
        return;
    }

    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = 0; j < jumlah - i - 1; j++) {
            if (data[j].stokRusak < data[j + 1].stokRusak) {
                wadah = data[j];
                data[j] = data[j + 1];
                data[j + 1] = wadah;
            }
        }
    }

    printf("\nData berhasil diurutkan berdasarkan stok rusak (Descending)!\n");

    tampilKomponen(data, jumlah);
}
void cariKomponen(Komponen data[], int jumlah) {
    char cariNama[20];
    int ditemukan = 0;

    printf("------------------------------------------------------------\n");
    printf("SEARCHING KOMPONEN =========================================\n");
    printf("------------------------------------------------------------\n");

    printf("Masukkan nama komponen: ");
    scanf("%s", cariNama);

    for (int i = 0; i < jumlah; i++) {
        if (strcmp(data[i].nama, cariNama) == 0) {
            printf("\nKomponen ditemukan!\n");
            printf("Kode       : %s\n", data[i].kode);
            printf("Nama       : %s\n", data[i].nama);
            printf("Stok Ideal : %d\n", data[i].stokIdeal);
            printf("Stok Rusak : %d\n", data[i].stokRusak);

            ditemukan = 1;
            break;
        }
    }

    if (ditemukan == 0) {
        printf("\nKomponen tidak ditemukan!\n");
    }
}
void menuPilihan1(Komponen data[], int jumlah) {
    int pilihan;

    do {
        Sleep(3000);
        printf("------------------------------------------------------------\n");
        printf("SORTING DAN SEARCHING ======================================\n");
        printf("------------------------------------------------------------\n");
        printf("1. Sorting berdasarkan kode (Ascending)\n");
        printf("2. Sorting berdasarkan stok rusak (Descending)\n");
        printf("3. Searching nama komponen\n");
        printf("4. Kembali ke menu utama\n");
        printf("------------------------------------------------------------\n");

        pilihan = inputAngka("Pilihan Anda (1/2/3/4): ", 1, 4);

        switch (pilihan) {
            case 1:
                urutKomponenByKode(data, jumlah);
                break;

            case 2:
                urutKomponenByRusak(data, jumlah);
                break;

            case 3:
                cariKomponen(data, jumlah);
                break;

            case 4:
                printf("\nKembali ke menu utama...\n");
                break;
        }

    } while (pilihan != 4);
}
void tambahKomponen(Komponen data[], int *jumlah) {
    Komponen baru;

    if (*jumlah == MAX) {
        printf("Kapasitas data udah penuh!\n");
        return;
    }
    printf("------------------------------------------------------------\n");
    printf("Tambah Komponen ============================================\n");
    printf("------------------------------------------------------------\n");

    printf("Masukkan kode komponen: ");
    scanf("%s", baru.kode);

    printf("Masukkan nama komponen: ");
    scanf("%s", baru.nama);

    printf("Masukkan jumlah stok ideal: ");
    scanf("%d", &baru.stokIdeal);

    printf("Masukkan jumlah stok rusak: ");
    scanf("%d", &baru.stokRusak);

    data[*jumlah] = baru;
    (*jumlah)++;

    printf("\nKomponen berhasil ditambahkan!\n");
}
void rekapKomponen(Komponen data[], int jumlah) {
    int totalIdeal = 0;
    int totalRusak = 0;
    int udah[MAX] = {0};
    int posisi;

    printf("------------------------------------------------------------\n");
    printf("REKAPAN DATA KOMPONEN ======================================\n");
    printf("------------------------------------------------------------\n");

    for (int i = 0; i < jumlah; i++) {
        totalIdeal += data[i].stokIdeal;
        totalRusak += data[i].stokRusak;
    }

    printf("Jumlah seluruh komponen       : %d jenis\n", jumlah);
    printf("Jumlah seluruh stok ideal     : %d unit\n", totalIdeal);
    printf("Jumlah seluruh stok rusak     : %d unit\n", totalRusak);

    printf("------------------------------------------------------------\n");
    printf("PRIORITAS KOMPONEN YANG HARUS DIPERBARUI ===================\n");
    printf("------------------------------------------------------------\n");

    int rusak = 0;

    for (int j = 0; j < jumlah; j++) {
        posisi = -1;

        for (int i = 0; i < jumlah; i++) {
            if (!udah[i] && data[i].stokRusak > 0) {
                if (posisi == -1 ||
                    data[i].stokRusak > data[posisi].stokRusak) {
                    posisi = i;
                }
            }
        }

        if (posisi == -1) {
            break;
        }

        udah[posisi] = 1;
        rusak = 1;

        printf("%d. %-12s %-20s Stok rusak: %d unit\n",
               j + 1,
               data[posisi].kode,
               data[posisi].nama,
               data[posisi].stokRusak);
    }

    if (!rusak) {
        printf("Tidak ada komponen yang mengalami kerusakan.\n");
    }
}

int main() {
    int pilihan;
    Komponen data[MAX] = {
        {"K001", "Resistor", 100, 5},
        {"K002", "Kapasitor", 80, 3},
        {"K003", "Transistor", 50, 2},
        {"K004", "LED", 100, 4},
        {"K005", "Dioda", 60, 2}
    };
    int jumlah = 5;
    
    do {
        Sleep(2000);
        printf("------------------------------------------------------------\n");
        printf("STORALAB MKB ===============================================\n");
        printf("------------------------------------------------------------\n");
        printf("1. List semua komponen\n");
        printf("2. Tambah data komponen\n");
        printf("3. Rekapan data komponen\n");
        printf("4. Keluar\n");
        printf("------------------------------------------------------------\n");

        pilihan = inputAngka("Pilihan Anda (1/2/3/4): ", 1, 4);

        switch (pilihan) {

            case 1:
                tampilKomponen(data, jumlah);
                menuPilihan1(data, jumlah);
                break;

            case 2:
                tampilKomponen(data, jumlah);
                tambahKomponen(data, &jumlah);
                break;

            case 3:
                rekapKomponen(data, jumlah);
                break;

            case 4:
                printf("\nTerima kasih telah menggunakan STORALAB MKB!\n");
                printf("Program selesai.\n");
                break;
        }

    } while (pilihan != 4);

    return 0;
}