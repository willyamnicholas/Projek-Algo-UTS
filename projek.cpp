#include <iostream>
#include <stdio.h>
#include <stdlib.h>
using namespace std;

int main()
{
    system ("cls");
    int pilihan, jumlah;
    int total = 0;
    int bayar, kembalian;
    int banyakPesanan;

    printf("=========================================\n");
    printf("        WELCOME TO MIE GA-CUANX\n");
    printf("=========================================\n");

    cout << "========= DAFTAR MENU =========" << endl;
    cout << "1. Mie Suit             : Rp9500" << endl;
    cout << "2. Mie Hompimpa Lv 1-4  : Rp9500" << endl;
    cout << "3. Mie Hompimpa Lv 6-8  : Rp10500" << endl;
    cout << "4. Mie Gacoan Lv 0-4    : Rp9500" << endl;
    cout << "5. Mie Gacoan Lv 6-8    : Rp10500" << endl;
    cout << "6. Udang Rambutan       : Rp8600" << endl;
    cout << "7. Udang Keju           : Rp8600" << endl;
    cout << "8. Lumpia Udang         : Rp8600" << endl;
    cout << "9. Pangsit Goreng       : Rp9500" << endl;
    cout << "10. Siomay              : Rp8600" << endl;
    cout << "11. Es Gobak Sodor      : Rp8600" << endl;
    cout << "12. Es Teklek           : Rp5900" << endl;
    cout << "13. Lemon Tea           : Rp5900" << endl;
    cout << "14. Air Mineral         : Rp4100" << endl;

    cout << "\nMasukkan jumlah jenis pesanan : ";
    cin >> banyakPesanan;

    for(int i=1; i<=banyakPesanan; i++){

        cout << "\nPesanan ke-" << i << endl;

        cout << "Pilih menu (1-14) : ";
        cin >> pilihan;

        cout << "Jumlah beli : ";
        cin >> jumlah;

        if(pilihan == 1)
            total += 9500 * jumlah;
        else if(pilihan == 2)
            total += 9500 * jumlah;
        else if(pilihan == 3)
            total += 105000 * jumlah;
        else if(pilihan == 4)
            total += 9500 * jumlah;
        else if(pilihan == 5)
            total += 105000 * jumlah;
        else if(pilihan == 6)
            total += 8600 * jumlah;
        else if(pilihan == 7)
            total += 8600 * jumlah;
        else if(pilihan == 8)
            total += 8600 * jumlah;
        else if(pilihan == 9)
            total += 9500 * jumlah;
        else if(pilihan == 10)
            total += 8600 * jumlah;
        else if(pilihan == 11)
            total += 8600 * jumlah;
        else if(pilihan == 12)
            total += 5900 * jumlah;
        else if(pilihan == 13)
            total += 5900 * jumlah;
        else if(pilihan == 14)
            total += 4100 * jumlah;
        else
            cout << "Menu tidak tersedia!" << endl;

    }

    bayar:
    system("cls");
    cout << "\n=========================================" << endl;
    cout << "Total Pembayaran : Rp " << total << endl;
    cout << "Masukkan uang bayar : Rp ";
    cin >> bayar;
    

    if(bayar >= total){
        kembalian = bayar - total;
        cout << "Kembalian : Rp " << kembalian << endl;
        cout << "Terima kasih telah memesan di MIE GA-CUANX!" << endl;
    }
    else{
        cout << "Uang tidak cukup!" << endl;
        cout << "Silakan masukkan uang kembali." << endl;
        system("pause");
        goto bayar;

    }

    cout << "=========================================" << endl;

}