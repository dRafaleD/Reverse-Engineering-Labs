# Gün 79 — Sabit noktalı gidiş dönüş hatası

## Kavram
Yüzde birlikten onda birliğe geçmek bilgi kaybettirir. Kuantize değeri geri dönüştür ve geniş tamsayıyla işaretli hata hesapla. 125 yüzde birlik için sonuç 130, hata +5 olur. int32_t dışındaki değerleri reddet.

## Uygulama
[lab.c](lab.c) dosyasını `cc -std=c11 -Wall -Wextra -Werror lab.c -o lab` ile derle ve `./lab` çalıştır. Önce assert sonuçlarını tahmin et. Yerel disassembler'da -O0 ve -O2 sürümlerini karşılaştır; aralık kontrolünü belirle.

## Mini görev
Negatif sınır durumu ekle ve geniş ara türün önemini açıkla. Sadece kendi derlediğin örneği kullan.

[English](notes.md)
