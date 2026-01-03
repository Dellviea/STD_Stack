### 📚 Stack ADT – Undo–Redo & Total Damage (C++)

#### 📌 Deskripsi
Program ini mengimplementasikan Abstract Data Type (ADT) Stack menggunakan array statis di C++.  
Stack digunakan untuk:
- Menyimpan aksi permainan (`ATTACK`, `DEFENSE`)  
- Menangani perintah UNDO–REDO  
- Menghitung total damage berdasarkan aksi yang tersimpan  

Program tidak menggunakan STL stack dan tidak meminta input user

---

#### 🧱 Konsep Stack
Stack bekerja dengan prinsip LIFO (Last In First Out).  
Operasi utama yang digunakan:
- `push`  → menambah data ke stack
- `pop`   → menghapus data teratas stack

---

#### 🧱 Kode Aksi

```cpp
const int ATTACK  = 1;
const int DEFENSE = 2;
const int UNDO    = 3;
const int REDO    = 4;
