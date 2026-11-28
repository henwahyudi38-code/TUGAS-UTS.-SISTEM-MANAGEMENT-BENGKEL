
#include <iostream>
using namespace std;

// Class Induk 1
class Kendaraan {
public:
    string merek;
    string tipeMotor;
    string nomorPolisi;
};

// Class Induk 2
class Pelanggan {
public:
    string namaPelanggan;
    string nomorTelepon;
};

// Class Turunan
class ServisBengkel : public Kendaraan, public Pelanggan {
public:
    string jenisServis;
    int biayaServis;

    void tampilkanData() {
        cout << "\n=== DATA SERVIS BENGKEL ===" << endl;
        cout << "Nama Pelanggan : " << namaPelanggan << endl;
        cout << "No Telepon     : " << nomorTelepon << endl;
        cout << "Merek Motor    : " << merek << endl;
        cout << "Tipe Motor     : " << tipeMotor << endl;
        cout << "Nomor Polisi   : " << nomorPolisi << endl;
        cout << "Jenis Servis   : " << jenisServis << endl;
        cout << "Biaya Servis   : Rp" << biayaServis << endl;
    }
};

int main() {
    ServisBengkel servis;

    servis.namaPelanggan = "Hendri";
    servis.nomorTelepon = "081234567890";

    servis.merek = "Honda";
    servis.tipeMotor = "Vario 160";
    servis.nomorPolisi = "DR 1234 AB";

    servis.jenisServis = "Ganti Oli";
    servis.biayaServis = 75000;

    servis.tampilkanData();

    return 0;
}
