
#include <stdio.h>
#include <string.h>

#define MAX_RESERVASI 20

// 1. STRUCT RESERVASI
struct Reservasi {
    int ID;
    char nama[100];
    char tanggalCheckin[11];
    char tanggalCheckout[11];

    int kamarA;
    int kamarB;
    int kamarC;
    int kamarD;
    int jumlahWeekday;
    int jumlahWeekend;

    int pakaiTravel;
    int paketTravel;
    int jumlahKendaraanTravel;
    int pakaiAirport;
    int jumlahKendaraanAirport;

    double biayaKamar;
    double biayaTravel;
    double biayaAirport;
    double biaya;
};


// 2. ARRAY DAN VARIABEL GLOBAL

struct Reservasi daftarReservasi[MAX_RESERVASI];
int jumlahReservasi = 0;


// 3. FUNCTION PROTOTYPES
void tampilkanMenu();
void tambahReservasi();
void tampilkanReservasi();
void cariReservasi();
void urutkanReservasi();
void laporanReservasi();

double hitungBiayaKamar(struct Reservasi data);
double hitungBiayaTravel(struct Reservasi data);
double hitungBiayaAirport(struct Reservasi data);
double hitungTotalBiaya(struct Reservasi data);
int validasiUrutanTanggal(char checkin[], char checkout[]);

// 4. FUNGSI MAIN
int main() {
    int pilihan = -1;

    do {
        tampilkanMenu();

        printf("Pilih menu: ");

        if (scanf("%d", &pilihan) != 1) {
            printf("Input harus berupa angka!\n");

            int karakter;
            while ((karakter = getchar()) != '\n'
                   && karakter != EOF) {}

            pilihan = -1;
            continue;
        }

        switch (pilihan) {
            case 1:
                tambahReservasi();
                break;

            case 2:
                tampilkanReservasi();
                break;

            case 3:
                cariReservasi();
                break;

            case 4:
                urutkanReservasi();
                break;

            case 5:
                laporanReservasi();
                break;

            case 0:
                printf("Program selesai.\n");
                break;

            default:
                printf("Pilihan tidak tersedia!\n");
        }

    } while (pilihan != 0);

    return 0;
}


// 5. IMPLEMENTASI FUNGSI

// MENU
void tampilkanMenu() {
    printf("\n====================================\n");
        printf(" GUESTHOUSE & TRAVEL MANAGEMENT\n");
        printf("====================================\n");
        printf("1. Tambah Reservasi\n");
        printf("2. Tampilkan Semua Reservasi\n");
        printf("3. Cari Reservasi\n");
        printf("4. Urutkan Reservasi\n");
        printf("5. Laporan Reservasi\n");
        printf("0. Keluar\n");
        printf("====================================\n");
}


// FITUR 1: TAMBAH RESERVASI
void tambahReservasi() {
    //  1: Periksa kapasitas array
    if (jumlahReservasi>= MAX_RESERVASI){
        printf("Kapasitas reservasi sudah penuh\n");
        return;
    }

    struct Reservasi data; 
    printf("\n===TAMBAH RESERVASI===\n");
    
    data.ID = jumlahReservasi + 1;
    printf("Masukan nama pelanggan:");
    scanf(" %99[^\n]", data.nama);

    do{
    printf("Tanggal Check-in (YYYY-MM-DD):");
    scanf("%10s", data.tanggalCheckin);
    printf("Tanggal Check-out (YYYY-MM-DD):");
    scanf("%10s", data.tanggalCheckout);

    validasiUrutanTanggal(data.tanggalCheckin, data.tanggalCheckout)==0;
    }while (validasiUrutanTanggal(data.tanggalCheckin, data.tanggalCheckout)==0);

    int totalMalam =0;
    do{
        do{
        printf("\nJumlah malam weekday:");
        scanf("%d", &data.jumlahWeekday);
        }while(data.jumlahWeekday <0);

        do{
        printf("\nJumlah malam weekend:");
        scanf("%d", &data.jumlahWeekend);
        }while(data.jumlahWeekend <0);

        totalMalam = data.jumlahWeekday+data.jumlahWeekend;

        if( totalMalam<1){
            printf("total malam tidak valid\n");
        }
    }while(totalMalam<1);

    int totalKamar=0;
    do{
        printf("\njumlah kamar yang dipesan\n");

        do{
            printf("Deluxe Double: ");
        scanf("%d", &data.kamarA);
            if( data.kamarA<0){
                printf("Jumlah tidak Valid!\n");
            }
        }while(data.kamarA <0);

        do{
        printf("Deluxe Pemandangan Gunung: ");
        scanf("%d", &data.kamarB);
            if( data.kamarB<0){
                printf("Jumlah tidak Valid!\n");
            }
        }while(data.kamarB <0);

        do{
        printf("Standar Double: ");
        scanf("%d", &data.kamarC);
            if( data.kamarC<0){
                printf("Jumlah tidak Valid!\n");
            }
        }while(data.kamarC <0);

        do{
        printf("Ekonomi Twin: ");
        scanf("%d", &data.kamarD);
            if( data.kamarD<0){
                printf("Jumlah tidak Valid!\n");
            }
        }while(data.kamarD <0);

        totalKamar = data.kamarA+data.kamarB+data.kamarC+data.kamarD;
        if (totalKamar<=0){
            printf("Reservasi minimal  1 kamar!\n");
        }
    }while(totalKamar<1);
    
    do{
        printf("Apakah reservasi anda menggunakan paket travel? (1=YA, 0=TIDAK)\n");
    scanf("%d", &data.pakaiTravel);
        if( data.pakaiTravel !=1 && data.pakaiTravel !=0){
            printf("Jumlah tidak Valid!");
        }
    } while(data.pakaiTravel!=1 && data.pakaiTravel!=0 );
    
    if(data.pakaiTravel==1){
        data.pakaiTravel=1;
        do{printf("\n===PILIH PAKET TRAVEL===\n");
        printf("1. Paket 1 hari\n");
        printf("2. Paket 2 hari\n");
        printf("3. Paket 3 hari\n");
        printf("4. Paket 4 hari\n");
        printf("masukan no paket");
        scanf("%d", &data.paketTravel);
        if (data.paketTravel <1 || data.paketTravel >4 ){
            printf("Pilihan tidak valid! silahkan pilih 1-4 \n");
        }
        }while(data.paketTravel <1 || data.paketTravel >4);

        do {
            printf("Jumlah kendaraan:\n");
        scanf("%d", &data.jumlahKendaraanTravel);
            if(data.jumlahKendaraanTravel <0){
                printf("Masukan minimal 1 kendaraan!\n");
            }
        }while(data.jumlahKendaraanTravel<1);

    } else{
        data.pakaiTravel = 0;
        data.paketTravel = 0;
        data.jumlahKendaraanTravel = 0;
    }
    do{printf("\nApakah menggunakan jasa airport transfer? (1=YA, 0=TIDAK)\n");
    scanf("%d", &data.pakaiAirport);
    if(data.pakaiAirport !=0 && data.pakaiAirport !=1){
        printf("Input tidak valid!\n");
    }
    }while(data.pakaiAirport!=0 && data.pakaiAirport!=1);

    if (data.pakaiAirport==1){
        do{
            printf("\nmasukan jumlah kendaraan\n");
        scanf("%d", &data.jumlahKendaraanAirport);
        }while(data.jumlahKendaraanAirport<1);
    } else{
        data.pakaiAirport =0;
        data.jumlahKendaraanAirport=0;
    }
        data.biayaKamar = hitungBiayaKamar(data);
        data.biayaTravel = hitungBiayaTravel(data);
        data.biayaAirport = hitungBiayaAirport(data);
        data.biaya = hitungTotalBiaya(data);

    daftarReservasi[jumlahReservasi]=data;

    jumlahReservasi++;
    printf("\nReservasi berhasil ditambahkan!\n");
    printf("ID Reservasi: %d\n", data.ID);
    printf("Nama Pelanggan: %s\n", data.nama);
    printf("Total Biaya: Rp%.0f\n", data.biaya);
}


// FITUR 2: TAMPILKAN RESERVASI
void tampilkanReservasi() {
    if(jumlahReservasi==0){
        printf("\nBelum ada data reservasi\n");
        return;
    }

    printf("\n===============================\n");
    printf("         DAFTAR RESERVASI\n");
    printf("===============================\n");

    printf("%-5s %-20s %-12s %-12s\n",
    "ID", "Nama", "Check-In", "check-Out");
    printf("______________________________\n");

    
        for(int i=0; i<jumlahReservasi; i++){
            printf("%-5d %-20s %-12s %-12s\n", 
            daftarReservasi[i].ID, daftarReservasi[i].nama, daftarReservasi[i].tanggalCheckin, daftarReservasi[i].tanggalCheckout);
        }
    printf("______________________________\n");
    printf("Total reservasi: %d",jumlahReservasi);
}


// FITUR 3: CARI RESERVASI
void cariReservasi() {

    if (jumlahReservasi==0) {
        printf("\nBelum ada data reservasi!\n");
        return;
    }

    int cariID;

    printf("\n=== CARI RESERVASI ===\n");
    printf("Masukkan ID Reservasi: ");
    scanf("%d", &cariID);

    int ditemukan = 0;

    for (int i = 0; i <jumlahReservasi; i++) {

        if (cariID==daftarReservasi[i].ID) {

            ditemukan = 1;

            printf("\n=== DETAIL RESERVASI ===\n");

            printf("ID Reservasi     : %d\n", daftarReservasi[i].ID);
            printf("Nama Pelanggan   : %s\n", daftarReservasi[i].nama);
            printf("Check-in         : %s\n", daftarReservasi[i].tanggalCheckin);
            printf("Check-out        : %s\n", daftarReservasi[i].tanggalCheckout);

            printf("Jumlah Kamar A   : %d\n", daftarReservasi[i].kamarA);
            printf("Jumlah Kamar B   : %d\n", daftarReservasi[i].kamarB);
            printf("Jumlah Kamar C   : %d\n", daftarReservasi[i].kamarC);
            printf("Jumlah Kamar D   : %d\n", daftarReservasi[i].kamarD);

            printf("Biaya Kamar      : Rp%.0f\n", daftarReservasi[i].biayaKamar);
            printf("Biaya Travel     : Rp%.0f\n", daftarReservasi[i].biayaTravel);
            printf("Biaya Airport    : Rp%.0f\n", daftarReservasi[i].biayaAirport);
            printf("Total Biaya      : Rp%.0f\n", daftarReservasi[i].biaya);

            break;
        }
    }

    if (ditemukan==0) {
        printf("\nReservasi tidak ditemukan!\n");
    }
}


void urutkanReservasi() {

    if (jumlahReservasi==0) {
        printf("\nBelum ada data reservasi!\n");
        return;
    }
    struct Reservasi temp;
    for (int i = 0; i <jumlahReservasi-1; i++) {
        int indeksTerkecil =i;
        for (int j = i + 1; j < jumlahReservasi; j++) {
            if (strcmp(
            daftarReservasi[j].tanggalCheckin,daftarReservasi[indeksTerkecil].tanggalCheckin
            ) < 0) {
                indeksTerkecil = j;
            }
        }
        if (indeksTerkecil != i) {
            temp = daftarReservasi[i];
            daftarReservasi[i] = daftarReservasi[indeksTerkecil];
            daftarReservasi[indeksTerkecil] = temp;
        }
    }
    printf("\nReservasi berhasil diurutkan berdasarkan tanggal check-in!\n");
    tampilkanReservasi();
}

void laporanReservasi() {

    if (jumlahReservasi==0) {
        printf("\nBelum ada data reservasi!\n");
        return;
    }

    int totalTravel = 0;
    int totalAirport = 0;
    double totalBiaya = 0;


    for (int i = 0; i <jumlahReservasi; i++) {

        if(daftarReservasi[i].pakaiTravel==1){
            totalTravel++;
        }

        if(daftarReservasi[i].pakaiAirport==1){
            totalAirport++;
        }

        totalBiaya+=daftarReservasi[i].biaya;
    }

    //  7: Tampilkan laporan
    printf("\n=======LAPORAN RESERVASI=====\n");
    printf("Total Reservasi: %d\n",jumlahReservasi);
    printf("Total reservasi travel: %d\n ", totalTravel);
    printf("Total reservasi airport trasnfer: %d\n" ,totalAirport);
    printf("Total keseluruhan biaya: Rp.%0.f\n",totalBiaya);
    printf("==========================================\n");

}





// 6. FUNGSI PERHITUNGAN BIAYA

// PERHITUNGAN BIAYA KAMAR
double hitungBiayaKamar(struct Reservasi data){
    double biayaA=0;
    double biayaB=0;
    double biayaC=0;
    double biayaD=0;
    double totalBiayaKamar;
    biayaA =(data.kamarA*275000*data.jumlahWeekday)+(data.kamarA*300000*data.jumlahWeekend);
    biayaB =(data.kamarB*250000*data.jumlahWeekday)+(data.kamarB*275000*data.jumlahWeekend);
    biayaC =(data.kamarC*200000*data.jumlahWeekday)+(data.kamarC*225000*data.jumlahWeekend);
    biayaD =(data.kamarD*200000*data.jumlahWeekday)+(data.kamarD*225000*data.jumlahWeekend);

    totalBiayaKamar=biayaA+biayaB+biayaC+biayaD;
    return totalBiayaKamar;
}


// PERHITUNGAN BIAYA TRAVEL
double hitungBiayaTravel(struct Reservasi data) {
    double biayaTravel=0;
    if(data.pakaiTravel==1){
        biayaTravel=(2000170*data.paketTravel*data.jumlahKendaraanTravel);
    } 
    return biayaTravel;
}


// PERHITUNGAN BIAYA AIRPORT
double hitungBiayaAirport(struct Reservasi data) {
    double biayaAirport=0;
    if(data.pakaiAirport==1){
        biayaAirport=2000170*data.jumlahKendaraanAirport;
    }

    return biayaAirport;
}


// PERHITUNGAN TOTAL BIAYA
double hitungTotalBiaya(struct Reservasi data) {
    double totalBiaya=0;
    totalBiaya=hitungBiayaKamar(data)+hitungBiayaTravel(data)+hitungBiayaAirport(data);

    return totalBiaya;
}

int validasiUrutanTanggal(char checkin[], char checkout[]){
    return strcmp(checkout, checkin) >0;
}