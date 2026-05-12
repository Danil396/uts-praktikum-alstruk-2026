# [NIM] - [NAMA_LENGKAP]

## Informasi Pribadi
- **NIM** : [NIM]
- **Nama** : [NAMA_LENGKAP]
- **Kelas** : [KELAS]

## Informasi Ujian
- **Mata Kuliah** : Praktikum Algoritma dan Struktur Data
- **Semester** : Genap 2025/2026
- **Media Submit** : GitHub Pull Request
- **Bahasa** : C++
- **IDE** : Dev C++

---

## DAFTAR ISI
- [Soal 1](#soal-1)
- [Soal 2](#soal-2)

---

## ANALISIS & PEMBAHASAN SOAL

### Soal 1
**Topik:** Array of Struct – Manajemen Data Buku Toko

**Konsep yang digunakan:**
- Struct `Buku` digunakan untuk mengelompokkan data buku (judul, pengarang, tahunTerbit, harga) dalam satu tipe data.
- Array of struct `data[5]` digunakan untuk menyimpan hingga 5 data buku sekaligus.

**Pertanyaan A – Deklarasi Struct & Input Data:**
- Struct `Buku` dideklarasikan dengan 4 anggota: `judul` (string), `pengarang` (string), `tahunTerbit` (int), dan `harga` (float).
- Input menggunakan `getline()` untuk judul dan pengarang agar bisa menerima nama dengan spasi.
- Data ditampilkan dalam format tabel menggunakan `setw()` dan `left` dari library `<iomanip>`.

**Pertanyaan B – Pencarian & Statistik:**
- Harga tertinggi dicari dengan membandingkan seluruh elemen array menggunakan loop, menyimpan index maksimum.
- Rata-rata harga dihitung dengan menjumlahkan seluruh harga lalu dibagi jumlah data.
- Pencarian berdasarkan tahun terbit menggunakan linear search; jika tidak ditemukan menampilkan pesan informatif.

---

### Soal 2
**Topik:** Stack & Queue – Sistem Antrian Kasir Supermarket

**Konsep yang digunakan:**
- **Stack** (LIFO – Last In First Out): digunakan untuk menyimpan riwayat nomor transaksi kasir.
- **Queue** (FIFO – First In First Out): digunakan untuk mengelola antrian pelanggan kasir.
- Keduanya diimplementasikan secara manual menggunakan array statis tanpa library STL.

**Pertanyaan A – Stack: Riwayat Transaksi:**
- Struct `stack` memiliki array `data[MAX]` dan variabel `top` (diinisialisasi `-1`).
- Fungsi `push()` menambah data di posisi `++top`, `pop()` menghapus data teratas dengan `top--`.
- Fungsi `peek()` menampilkan data di posisi `top` tanpa menghapusnya.
- Skenario: push T001–T004 → peek → pop 2x → tampil sisa stack.

**Pertanyaan B – Queue: Antrian Pelanggan:**
- Struct `queue` memiliki array `data[MAX]` dengan variabel `front` dan `rear` (diinisialisasi `-1`).
- Fungsi `enqueue()` menambah data di posisi `++rear`, `dequeue()` mengeluarkan data dari posisi `front++`.
- Jika `front == rear` saat dequeue, keduanya direset ke `-1` (queue kembali kosong).
- Skenario: enqueue Budi, Sari, Eko → tampil → peek → dequeue 1 → enqueue Dewi → tampil.
