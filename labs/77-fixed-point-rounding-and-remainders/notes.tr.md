# Gün 77 — Sabit Noktalı Yuvarlama ve Kalanlar

## Kavram

C dilinde bölme sıfıra doğru kesilir. Sabit noktalı gösterimde en yakın yüzde birime yuvarlama gerekebilir. Bölüm ve kalan, kayan nokta kullanmadan açık bir eşitlik kuralı uygulamayı sağlar. Çarpmadan önce tür genişletilir, yuvarlamadan sonra aralık kontrol edilir.

## Çözümlü örnek

200/300 yaklaşık 0,666…: pay 20000, bölüm 66, kalan 200, bölen 300. 400 >= 300 olduğu için 67 döner. 1/200 yarım yüzde birliktir ve 1'e; -1/200 ise -1'e yuvarlanır.

## Yerel uygulama

Önce [round_div.c](round_div.c) dosyasını oku ve sonuçları tahmin et.

```sh
cc -std=c11 -Wall -Wextra -Werror test_round_div.c -o test_round_div && ./test_round_div
```

Testlerde normal, sınır ve ret durumlarını karşılaştır. [test_round_div.c](test_round_div.c)

## Mini görev

Optimizasyonlu ve optimizasyonsuz disassembly karşılaştır. Kalan hesabını, eşitlik dalını ve son aralık kontrolünü belirle. Derleyicinin bölme komutlarını neden dönüştürebileceğini açıkla.

## Tekrar

- Hangi varsayımlar gerekli?
- Hangi sınır durumu sonucu değiştiriyor?
- Sonuç neyi kanıtlamıyor?

Yalnızca zararsız yerel örnekler kullan.

[English](notes.md)
