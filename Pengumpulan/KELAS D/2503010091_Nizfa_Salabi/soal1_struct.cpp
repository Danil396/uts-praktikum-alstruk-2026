#include<iostream>
#include<iomanip>
using namespace std;

struct Buku {
    string judul, pengarang;
    int tahunTerbit;
    float harga;
};

int main(){

    int jumlah;
    cout << "Masukan Jumlah Data 1-5: ";
    cin >> jumlah;
    Buku data[5];

    for(int i = 0; i < jumlah; i++){
        cout << "Masukan Data ke- " << i+1 << endl;
        cin.ignore();
        cout << "Masukan Judul     : "; getline(cin, data[i].judul);
        cout << "Masukan Pengarang : "; getline(cin, data[i].pengarang);
        cout << "Masukan Tahun     : "; cin >> data[i].tahunTerbit;
        cout << "Masukan Harga     : "; cin >> data[i].harga;
    }

    // ===== Pertanyaan A: Tampilkan Semua Data =====
    cout << endl;
    cout << "---|--------------------|----------------|--------|------------" << endl;
    cout << left
         << setw(3)  << "No" << " | "
         << setw(18) << "Judul" << " | "
         << setw(14) << "Pengarang" << " | "
         << setw(6)  << "Tahun" << " | "
         << "Harga" << endl;
    cout << "---|--------------------|----------------|--------|------------" << endl;
    for(int i = 0; i < jumlah; i++){
        cout << right << setw(3) << i+1 << " | "
             << left
             << setw(18) << data[i].judul << " | "
             << setw(14) << data[i].pengarang << " | "
             << setw(6)  << data[i].tahunTerbit << " | "
             << fixed << setprecision(2) << data[i].harga << endl;
    }
    cout << "---|--------------------|----------------|--------|------------" << endl;

    // ===== Pertanyaan B: Harga Tertinggi =====
    int idxMax = 0;
    for(int i = 0; i < jumlah; i++){
        if(data[i].harga > data[idxMax].harga){
            idxMax = i;
        }
    }
    cout << "\n===== BUKU DENGAN HARGA TERTINGGI =====" << endl;
    cout << "---|--------------------|----------------|--------|------------" << endl;
    cout << left
         << setw(3)  << "No" << " | "
         << setw(18) << "Judul" << " | "
         << setw(14) << "Pengarang" << " | "
         << setw(6)  << "Tahun" << " | "
         << "Harga" << endl;
    cout << "---|--------------------|----------------|--------|------------" << endl;
    for(int i = 0; i < jumlah; i++){
        if(data[i].harga == data[idxMax].harga){
            cout << right << setw(3) << i+1 << " | "
                 << left
                 << setw(18) << data[i].judul << " | "
                 << setw(14) << data[i].pengarang << " | "
                 << setw(6)  << data[i].tahunTerbit << " | "
                 << fixed << setprecision(2) << data[i].harga << endl;
        }
    }
    cout << "---|--------------------|----------------|--------|------------" << endl;

    // ===== Pertanyaan B: Rata-rata Harga =====
    float rata = 0;
    for(int i = 0; i < jumlah; i++){
        rata += data[i].harga / jumlah;
    }
    cout << fixed << setprecision(2);
    cout << "Rata-rata harga seluruh buku : Rp " << rata << endl;
    cout << "---|--------------------|----------------|--------|------------" << endl;

    // ===== Pertanyaan B: Pencarian Berdasarkan Tahun =====
    int tahunCari;
    cout << "\nMasukan Tahun Terbit yang dicari : ";
    cin >> tahunCari;

    bool temukan = false;
    for(int i = 0; i < jumlah; i++){
        if(data[i].tahunTerbit == tahunCari){
            temukan = true;
            break;
        }
    }

    if(temukan){
        cout << "\n===== HASIL PENCARIAN TAHUN " << tahunCari << " =====" << endl;
        cout << "---|--------------------|----------------|--------|------------" << endl;
        cout << left
             << setw(3)  << "No" << " | "
             << setw(18) << "Judul" << " | "
             << setw(14) << "Pengarang" << " | "
             << setw(6)  << "Tahun" << " | "
             << "Harga" << endl;
        cout << "---|--------------------|----------------|--------|------------" << endl;
        for(int i = 0; i < jumlah; i++){
            if(data[i].tahunTerbit == tahunCari){
                cout << right << setw(3) << i+1 << " | "
                     << left
                     << setw(18) << data[i].judul << " | "
                     << setw(14) << data[i].pengarang << " | "
                     << setw(6)  << data[i].tahunTerbit << " | "
                     << fixed << setprecision(2) << data[i].harga << endl;
            }
        }
        cout << "---|--------------------|----------------|--------|------------" << endl;
    }
    else{
        cout << "Tidak ada buku yang terbit pada tahun tersebut." << endl;
    }

    return 0;
}
