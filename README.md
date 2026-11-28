# Sistem Manajemen Bengkel Motor

Program sederhana menggunakan bahasa **C++** untuk menampilkan data pelanggan, kendaraan, dan layanan servis bengkel.

## Konsep OOP yang Digunakan

Program ini menerapkan **multiple inheritance (pewarisan ganda)** dengan dua class induk dan satu class turunan.

| Class | Jenis | Atribut/Fungsi |
|---|---|---|
| `Kendaraan` | Induk 1 | `merek`, `tipeMotor`, `nomorPolisi` |
| `Pelanggan` | Induk 2 | `namaPelanggan`, `nomorTelepon` |
| `ServisBengkel` | Turunan | `jenisServis`, `biayaServis`, `tampilkanData()` |

Class `ServisBengkel` mewarisi `Kendaraan` dan `Pelanggan`, sehingga objek servis dapat menggunakan atribut dari kedua class induk.

## Cara Menjalankan

1. Pastikan compiler C++ sudah terpasang.
2. Buka terminal pada folder proyek.
3. Kompilasi program:

   ```bash
   g++ main.cpp -o bengkel
   ```

4. Jalankan program:

   ```bash
   ./bengkel
   ```

   Pada Windows, jalankan:

   ```bash
   bengkel.exe
   ```

## Contoh Data

- Nama pelanggan: Hendri
- Kendaraan: Honda Vario 160
- Nomor polisi: DR 1234 AB
- Jenis servis: Ganti Oli
- Biaya servis: Rp75.000

## Isi Repository

- `main.cpp`: source code program C++.
- `dokumentasi.pdf`: dokumentasi struktur class, kode, dan penjelasan program.
- `README.md`: informasi dan petunjuk penggunaan proyek.
