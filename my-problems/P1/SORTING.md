# SORTING

|||
| --- | --- |
| Time limit | 1 s |
| Memory Limit | 256 MB |

### Deskripsi

Diberikan suatu array $A$ elemen sebanyak $N$, tugas anda adalah mengurutkan elemennya secara **ascending**, dan keluarkan lagi arraynya, sedemikian sehingga $A_i \le A_j: 1 \le i < j \le N$, dimana $A_i$ menyatakan elemen ke-$i$ di array $A$.


### Batasan
- $2 \le N \le 1000$
- $-10^9 \le A_i \le 10^9$

### Format Masukan

Satu baris berisi angka $N$ yang menyatakan banyak elemen di array $A$.

Lalu satu barus berisi angka sebanyak $N$ yang menyatakan semua elemen di array $A$.

### Format Keluaran

Keluarkan satu barus berisikan angka dari elemen array $A$ yang sudah di urutkan secara ascending.

### Contoh Masukan
```
5
3 9 2 1 3
```
### Contoh Keluaran
```
1 2 3 3 9
```

### Penjelasan Contoh

Hasil urutan dari `3 9 2 1 3` adalah `1 2 3 3 9`.