# Gün 80 — Sabit Noktalı Yuvarlama Hatası Birikimi

## Temel kavram

79. günde tek bir değer için yuvarlama hatası ölçülmüştü. Şimdi iki yöntem karşılaştırılıyor: her işaretli yüzdelik değeri en yakın onluğa yuvarlayıp toplamak veya kesin toplamı bir kez yuvarlamak. Eşit uzaklıkta sıfırdan uzağa yuvarlanır. Yuvarlama toplama üzerine dağılmaz. En fazla 1000 adet 32 bit işaretli girdi için 64 bit toplamlar yeterlidir.

| Girdiler (yüzdelik) | Tek tek yuvarla ve topla | Toplamı yuvarla | Fark |
|---|---:|---:|---:|
| 15, 15, 15 | 60 | 50 | 10 |
| -15, -15, -15 | -60 | -50 | -10 |
| 15, -15 | 0 | 0 | 0 |
| İki INT32_MAX | 4294967300 | 4294967290 | 10 |

## Derleme ve inceleme

```sh
cc -std=c11 -Wall -Wextra -Werror -O0 lab.c test_lab.c -o lab_O0
./lab_O0
cc -std=c11 -Wall -Wextra -Werror -O2 lab.c test_lab.c -o lab_O2
./lab_O2
objdump -d lab_O0
objdump -d lab_O2
```

Kendi derlediğin binary'yi Ghidra'da aç. compare_totals fonksiyonunda girdi kontrolünü, döngü toplamlarını, işaret genişletmesini, yuvarlamayı ve son bellek yazımlarını belirle. Optimizasyonla 10'a bölme çarpma ve kaydırmaya dönüşebilir; yardımcı fonksiyon inline edilebilir.

## Alıştırmalar

1. On adet 14 için farkı hesapla. Cevap: 100 - 140 = -40.
2. İki INT32_MAX girdisinde 64 bit toplamın neden gerekli olduğunu açıkla.
3. Bin adet 15 için bir test ekle.
4. Geçersiz sayı veya NULL işaretçi durumlarında çıktıların neden değiştirilmediğini incele. NULL olmayan işaretçilerin geçerli belleğe ait olması hâlâ çağıranın sorumluluğudur.

[Uygulama](lab.c) ve [testler](test_lab.c) yerel eğitim örnekleridir. Gerçek sistemler için finansal yuvarlama politikasını belirlemez.
