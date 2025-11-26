#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int jumlah;

    cout << "PROGRAM HITUNG NILAI AKHIR" << endl;
    cout << "MATERI : PEMROGRAMMAN C++" << endl;
    cout << "---------------------------------------------" << endl;
    cout << "Masukkan Jumlah Mahasiswa : ";
    cin >> jumlah;

    // Deklarasi array
    string nama[4];
    float tugas[4], uts[4], uas[4], akhir[4];
    char grade[4];

    // Input data mahasiswa
    for (int i = 0; i < jumlah; i++) {
        cout << endl;
        cout << "Mahasiswa ke-" << i + 1 << endl;
        cout << "Nama Mahasiswa : ";
        cin.ignore(); // untuk menghindari masalah enter sebelumnya
        getline(cin, nama[i]);
        cout << "Nilai Tugas    : ";
        cin >> tugas[i];
        cout << "Nilai UTS      : ";
        cin >> uts[i];
        cout << "Nilai UAS      : ";
        cin >> uas[i];

        // Hitung nilai akhir
        akhir[i] = (tugas[i] * 0.30) + (uts[i] * 0.35) + (uas[i] * 0.35);

        // Menentukan grade
        if (akhir[i] >= 80 && akhir[i] <= 100)
            grade[i] = 'A';
        else if (akhir[i] >= 70)
            grade[i] = 'B';
        else if (akhir[i] >= 50)
            grade[i] = 'C';
        else if (akhir[i] >= 30)
            grade[i] = 'D';
        else
            grade[i] = 'E';
    }

    // Tampilan hasil akhir
    cout << endl;
    cout << "---------------------------------------------" << endl;
    cout << "DAFTAR NILAI MAHASISWA" << endl;
    cout << "MATERI : PEMROGRAMMAN C++" << endl;
    cout << "---------------------------------------------" << endl;
    cout << left << setw(5) << "No"
         << setw(20) << "Nama"
         << setw(10) << "Tugas"
         << setw(10) << "UTS"
         << setw(10) << "UAS"
         << setw(10) << "Akhir"
         << setw(6) << "Grade" << endl;
    cout << "---------------------------------------------" << endl;


    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(5) << i + 1
             << setw(20) << nama[i]
             << setw(10) << tugas[i]
             << setw(10) << uts[i]
             << setw(10) << uas[i]
             << setw(10) << fixed << setprecision(2) << akhir[i]
             << setw(6) << grade[i] << endl;

    }

    cout << "---------------------------------------------" << endl;
    return 0;
}
