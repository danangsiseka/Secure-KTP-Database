# WargaKita 2.0, Secure E-KTP Database Management System (C++)

![C++](https://img.shields.io/badge/C++-00599C?style=flat-square&logo=c%2B%2B&logoColor=white)
![Status](https://img.shields.io/badge/Status-Completed-success?style=flat-square)

---

## 🔭 Deskripsi Proyek
WargaKita 2.0, sebuah sistem manajemen basis data KTP digital yang menekankan pada integritas data dan privasi pengguna. Program ini mengimplementasikan protokol keamanan akses dan algoritma validasi input yang lebih baik dari versi sebelumnya untuk memastikan data yang disimpan terverifikasi dan aman dalam lingkup simulator lokal.

---

## 🛠️ Fitur Utama & Logika
- **Admin Access Control:** Pengaturan PIN/Password saat inisialisasi sistem untuk mengunci seluruh fungsi database.
- **Input Sanitization:** Algoritma khusus untuk memastikan NIK hanya berisi angka dan Nama hanya berisi karakter alfabet.
- **Data Integrity:** Manajemen 8 parameter inti KTP (NIK, Nama, TTL, Jenis Kelamin, Alamat, Agama, Pekerjaan).
- **Modern CLI Alignment:** Antarmuka terminal dengan format fixed-spacing untuk menjaga estetika visual.

---

## 🛡️ Keamanan & Validasi
Sistem ini menggunakan prinsip *Privacy by Design*. Fitur untuk menampilkan seluruh data secara massal ditiadakan guna mereplikasi standar keamanan basis data profesional. Akses informasi hanya dapat dilakukan melalui pencarian spesifik menggunakan NIK yang valid.

Validasi dilakukan menggunakan pengecekan manual pada setiap karakter input sebelum data masuk ke dalam variabel sistem.

```cpp
// Contoh algoritma validasi karakter alfabet
bool isAlpha(string str) {
    for (char c : str) {
        if (!isalpha(c) && c != ' ') return false;
    }
    return str.length() > 0;
}
