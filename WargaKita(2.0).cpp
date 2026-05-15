// Online IDE - Code Editor, Compiler, Interpreter

#include <iostream>

#include <string>

using namespace std;

bool isNumeric(string str) {
    for (char c : str) {
        if (!isdigit(c)) return false;
    }
    return str.length() > 0;
}

bool isAlpha(string str) {
    for (char c : str) {
        if (!isalpha(c) && c != ' ') return false;
    }
    return str.length() > 0;
}

int main() {
    
    string nik, nama, tmpLahir, tglLahir, jk, alamat, agama, kerja;
    bool adaData = false;
    
    string passwordSistem, inputPassword;
    int pilihanMenu;
    bool running = true;

    cout << "=====================================================\n";
    cout << "|          SYSTEM INITIALIZATION: KTP-SECURE        |\n";
    cout << "=====================================================\n";
    cout << " Buat Password Admin: "; cin >> passwordSistem;
    cout << " [!] Sistem Terkunci. Tekan Enter untuk Masuk...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();

    while (running) {
        system("cls"); 
        cout << "=====================================================\n";
        cout << "|        DATABASE KTP DIGITAL WARGAKITA 2.0         |\n";
        cout << "|                STATUS: ENCRYPTED                  |\n";
        cout << "=====================================================\n";
        cout << "| 1. Panduan & Protokol Keamanan                    |\n";
        cout << "| 2. Tambah Data KTP (Input Baru)                   |\n";
        cout << "| 3. Cari Data (By NIK)                             |\n";
        cout << "| 4. Edit Data KTP                                  |\n";
        cout << "| 5. Hapus Data                                     |\n";
        cout << "| 6. Keluar dari Sistem                             |\n";
        cout << "=====================================================\n";
        cout << " Pilih Opsi [1-6]: "; cin >> pilihanMenu;

        if (pilihanMenu >= 2 && pilihanMenu <= 5) {
            cout << "-----------------------------------------------------\n";
            cout << " Masukkan Password Admin: "; cin >> inputPassword;
            if (inputPassword != passwordSistem) {
                cout << " [X] AKSES DITOLAK: Password Salah!\n";
                system("pause");
                continue;
            }
        }

        if (pilihanMenu == 1) {
            cout << "\n=====================================================\n";
            cout << "|                PANDUAN PENGGUNAAN                 |\n";
            cout << "=====================================================\n";
            cout << " 1. FORMAT INPUT:\n";
            cout << "    - NIK: Harus digit angka.\n";
            cout << "    - Nama: Hanya huruf dan spasi.\n";
            cout << "    - Tgl Lahir: Format DD-MM-YYYY.\n";
            cout << " 2. KEAMANAN:\n";
            cout << "    - Data disimpan di RAM lokal (Temporary).\n";
            cout << "    - Fitur 'Lihat Semua' ditiadakan untuk mencegah\n";
            cout << "      kebocoran data massal (Doxing), upd 2.0.\n";
            cout << " 3. PRIVASI:\n";
            cout << "    - Hanya admin pada sesi itu yang bisa mengakses.\n";
            cout << "    - Usahakan tidak menggunakan data asli-sensitif.\n";
            cout << "=====================================================\n";
            system("pause");

        } else if (pilihanMenu == 2) {
            cin.ignore();
            cout << "\n--- INPUT DATA KTP BARU ---\n";
            
            while(true) {
                cout << " NIK (Angka)      : "; getline(cin, nik);
                if(isNumeric(nik)) break;
                cout << " [!] Error: NIK harus berupa angka!\n";
            }
            
            while(true) {
                cout << " Nama Lengkap     : "; getline(cin, nama);
                if(isAlpha(nama)) break;
                cout << " [!] Error: Nama tidak boleh mengandung angka!\n";
            }

            cout << " Tempat Lahir     : "; getline(cin, tmpLahir);
            cout << " Tgl Lahir (Tgl)  : "; getline(cin, tglLahir);
            cout << " Jenis Kelamin    : "; getline(cin, jk);
            cout << " Alamat           : "; getline(cin, alamat);
            cout << " Agama            : "; getline(cin, agama);
            cout << " Pekerjaan        : "; getline(cin, kerja);
            
            adaData = true;
            cout << "\n [+] Data Berhasil Disimpan.\n";
            system("pause");

        } else if (pilihanMenu == 3) {
            string search;
            cout << "\n Masukkan NIK untuk verifikasi: "; cin >> search;
            if (adaData && search == nik) {
                cout << "\n=====================================================\n";
                cout << "|              HASIL PENCARIAN DATA                 |\n";
                cout << "=====================================================\n";
                cout << " NIK            : " << nik << endl;
                cout << " Nama           : " << nama << endl;
                cout << " TTL            : " << tmpLahir << ", " << tglLahir << endl;
                cout << " Jenis Kelamin  : " << jk << endl;
                cout << " Alamat         : " << alamat << endl;
                cout << " Agama          : " << agama << endl;
                cout << " Pekerjaan      : " << kerja << endl;
                cout << "=====================================================\n";
            } else {
                cout << " [!] Data tidak ditemukan atau salah NIK.\n";
            }
            system("pause");

        } else if (pilihanMenu == 4) {
            if (!adaData) {
                cout << " [!] Database Kosong.\n";
            } else {
                cin.ignore();
                cout << " Edit Nama Baru   : "; getline(cin, nama);
                cout << " Edit Alamat Baru : "; getline(cin, alamat);
                cout << " [+] Data Diperbarui.\n";
            }
            system("pause");

        } else if (pilihanMenu == 5) {
            nik = ""; nama = ""; adaData = false;
            cout << " [+] Database Telah Dibersihkan (Wiped).\n";
            system("pause");

        } else if (pilihanMenu == 6) {
            running = false;
        }
    }
    return 0;
}
