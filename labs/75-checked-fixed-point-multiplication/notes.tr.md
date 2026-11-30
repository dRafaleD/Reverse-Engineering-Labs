# Gün 75 — Kontrollü Sabit Noktalı Çarpma

## Temel kavram

32 bit işaretli kuruş değerlerini 64 bit tipte çarp, 100'e bölerek ölçeği geri yükle ve daraltmadan önce sınırları denetle. C tamsayı bölmesi sıfıra doğru yuvarlar. Kendi derlediğin binary'yi incele.

## Çözümlü örnek

150 × 250 / 100 = 375; -151 × 50 / 100 = -75; INT32_MAX × 200 / 100 taşar.

## Yerel uygulama

```sh
cc -std=c11 -Wall -Wextra -Werror checked_mul.c test_checked_mul.c -o lab_test && ./lab_test
```

[Uygulama](checked_mul.c) ve [regresyon testlerini](test_checked_mul.c) incele. Çalıştırmadan önce negatif ve sınır durumlarının sonucunu tahmin et.

## Mini görev

-O0 ve -O2 disassembly çıktılarında genişletme, ölçekleme ve sınır kontrollerini karşılaştır.

## Sınırlamalar

Yalnızca sentetik verileri kullan. Varsayımları ve bilinmeyen sonuçları ayrı kaydet; bu model üretim kontrolü değildir.
