#include <iostream>
using namespace std;

int main() {
    // Harga menu
    const int HARGA_PAHAGORENG  = 10000;
    const int HARGA_DADAGORENG  = 12000;
    const int HARGA_TEMPE       = 2500;
    const int HARGA_TAHU        = 2500;
    const int HARGA_EXTRA_SAMBAL=5000;
    const int HARGA_ESTEH       = 6000;
    const int HARGA_TEHHANGAT   = 4000;

    // Jumlah pesanan
    int jmlPaha, jmlDada, jmlTempe, jmlTahu,jmlExtraSambal, jmlEsTeh, jmlTehHangat;

    cout << "=== MESIN KASIR AYAM PENYET BU SRI ===\n\n";
    cout << "Daftar Menu:\n";
    cout << "1. Ayam goreng (paha)       = 10.000\n";
    cout << "2. Ayam goreng (dada)       = 12.000\n";
    cout << "3. Tempe                    =  2.500\n";
    cout << "4. Tahu                     =  2.500\n";
    cout << "5. Extra sambal             =  5.000\n";
    cout << "6. Es teh manis             =  6.000\n";
    cout << "7. Teh manis hangat         =  4.000\n\n";

    cout << "Masukkan jumlah pesanan:\n";
    cout << "Ayam goreng (paha)     : ";
    cin >> jmlPaha;
    cout << "Ayam goreng (dada)     : ";
    cin >> jmlDada;
    cout << "Tempe                  : ";
    cin >> jmlTempe;
    cout << "Tahu                   : ";
    cin >> jmlTahu;
    cout <<  "Extra sambal           : ";
    cin >> jmlExtraSambal;
    cout << "Es teh manis           : ";
    cin >> jmlEsTeh;
    cout << "Teh manis hangat       : ";
    cin >> jmlTehHangat;

    // Hitung total per item
    int totalPaha       = jmlPaha       * HARGA_PAHAGORENG;
    int totalDada       = jmlDada       * HARGA_DADAGORENG;
    int totalTempe      = jmlTempe      * HARGA_TEMPE;
    int totalTahu       = jmlTahu       * HARGA_TAHU;
    int totalExtraSambal= jmlExtraSambal* HARGA_EXTRA_SAMBAL;
    int totalEsTeh      = jmlEsTeh      * HARGA_ESTEH;
    int totalTehHangat  = jmlTehHangat  * HARGA_TEHHANGAT;

    // Total semua
    int totalBelanja = totalPaha + totalDada + totalTempe + totalTahu + totalExtraSambal + totalEsTeh + totalTehHangat;

    cout << "\n==============================\n";
    cout << "Total belanja : " << totalBelanja << endl;

    // Input uang bayar
    int uangBayar;
    cout << "Uang bayar    : ";
    cin >> uangBayar;

    int kembalian = uangBayar - totalBelanja;
    cout << "Kembalian     : " << kembalian << endl;

    cout << "==============================\n";
    cout << "Terima kasih sudah makan di Ayam Penyet Bu Sri :)\n";

    return 0;
}
