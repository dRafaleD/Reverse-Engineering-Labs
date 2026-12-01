# Gün 76 — Kontrollü Sabit Noktalı Bölme

## Kavram

İşaretli yüzde birimler için (a*100)/b hesabını geniş ara türle yap. Sıfır böleni ve int32_t aralığı dışındaki sonuçları reddet. C tamsayı bölmesi sıfıra doğru keser. Zararsız derlenmiş örnekte genişletme ve kontrol dallarını incele.

## Çözümlü örnek

150 / 200 → 75 (0,75); -100 / 300 → -33. Bölen 0 veya taşan sonuçta çıktı değişmeden false döner.

## Yerel uygulama

1. [Uygulama kodunu](checked_div.c) oku; örneğin sonucunu tahmin et.
2. Bu klasörde çalıştır:

```sh
cc -std=c11 -Wall -Wextra -Werror test_checked_div.c -o test_checked_div && ./test_checked_div
```

3. [Regresyon testlerini](test_checked_div.c) incele ve her sınır durumunu belirle.
4. Bir sentetik girdiyi değiştir; beklenen ve gözlenen sonucu karşılaştır.

## Mini görev

-O0 ve -O2 ile derle; Ghidra'da kontrol akışını karşılaştır ve kaynak koşullarını belirle.

## Tekrar soruları

- Sonuç hangi varsayımlara dayanıyor?
- Hangi sınır durumu kararı değiştirir?
- Bu model gerçek bir sistem hakkında neyi kanıtlamaz?

Sadece sentetik yerel veriler kullan; dış servis gerekmez.

[🇬🇧 English](notes.md)
