# Gün 78 — Sabit noktalı yuvarlama modu karşılaştırması

## Kavram
Zararsız sabit noktalı hesapta iki belgelenmiş yuvarlama modunu karşılaştır. 200/300 için kesme 66, en yakına yuvarlama 67 yüzde birlik verir. Kendi derlediğin örnekte mod koşulunu incele.

## Uygulama
[lab.c](lab.c) dosyasını `cc -std=c11 -Wall -Wextra -Werror lab.c -o lab` ile derle ve `./lab` çalıştır. Önce assert sonuçlarını tahmin et. Yerel disassembler'da -O0 ve -O2 sürümlerini karşılaştır; aralık kontrolünü belirle.

## Mini görev
Negatif sınır durumu ekle ve geniş ara türün önemini açıkla. Sadece kendi derlediğin örneği kullan.

[English](notes.md)
