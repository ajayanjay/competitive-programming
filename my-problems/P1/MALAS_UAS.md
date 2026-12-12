# MALAS UAS

|||
| --- | --- |
| Time limit | 1 s |
| Memory Limit | 256 MB |

### Deskripsi

Mata Kuliah Pak PR memiliki suatu _perk_ menarik, setiap quiz dilakukan pada _quizziz_, dan apabila terdapat mahasiswa yang berhasil meraih **peringkat $3$ besar sebanyak $3$ kali**, maka mahasiswa tersebut diberikan golden tiket UAS, dimana mereka diperbolehkan untuk tidak ikut UAS.

Fin, sebagai mahasiswa dari mata kuliah Pak PR, berpikir: "Kira-kira, berapa mahasiswa terbanyak yang bisa ga ikut UAS?", bantulah Fin untuk mendapatkan angka ini. Angka yang merepresentasikan banyak **maksimum** mahasiswa yang bisa dapat golden tiket UAS, jika banyak mahasiswa di kelas itu tidak terbatas.

### Batasan
- $1 \le T \le 100$
- $3 \le N \le 100000$

### Format Masukan

Baris pertama berisi satu bilangan bulat $T$.  

$T$ baris berikutnya masing-masing berisi satu bilangan bulat $N$, yaitu berapa banyak quiz quizziz yang dilakukan.

### Format Keluaran

Keluarkan $T$ baris yang berisi satu bilangan bulat, yaitu banyaknya mahasiswa yang dapat golden tiket UAS maksimum.

### Contoh Masukan
```
2
3
4
```
### Contoh Keluaran
```
3
4
```

### Penjelasan Contoh

Pada kasus pertama, diberikan 3 quiz, disini kita bisa dapatkan nilai maksimum sebanyak 3 orang dengan posisi seperti berikut:

| Quiz | Top 1 | Top 2 | Top 3 |
| --- | --- | --- | --- |
| 1 | A | B | C |
| 2 | A | B | C |
| 3 | A | B | C |

bisa dilihat jika A, B, dan C mendapatkan 3 kali top 3, dari sini bisa kita simpulkan bahwa terdapat 3 orang yang mendapatkan 3 besar dan bisa dibuktikan jika banyak orang tidak bisa melebihi nilai tersebut.

Pada kasus kedua, diberikan 4 quiz, banyak maksimum mahasiswa yang dapat golden tiket adalah 4 orang dengan top 3 seperti ini:

| Quiz | Top 1 | Top 2 | Top 3 |
| --- | --- | --- | --- |
| 1 | A | B | D |
| 2 | B | D | C |
| 3 | A | D | C |
| 4 | C | A | B |

dapat dibuktikan jika banyak orang tidak bisa melebihi nilai tersebut.