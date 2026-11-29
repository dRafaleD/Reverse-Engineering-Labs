# Gün 74 — Kontrollü Sabit Noktalı Toplama

## Öğrenme hedefi

Sabit noktalı değer işaretli kuruş sayısıyla temsil edilebilir. Toplamadan önce geniş tipe geç, daraltmadan önce sınırı denetle. Yerel binary üzerinde dalı ve dönüş değerini incele.

## Çözümlü örnek

100 + 250 = 350; INT32_MAX + 1 çıktıyı değiştirmeden reddedilmeli.

## Yerel uygulama

`checked_add.c` dosyasındaki sentetik örnekleri çalıştır. Önce sonucu tahmin et, ardından assertion sonuçlarıyla karşılaştır. Gerçek sistem, ağ bağlantısı veya kimlik bilgisi gerekmez.

## Tekrar soruları

1. Olumlu bir sonuca varmadan önce hangi değişmez koşul doğrulanmalı?
2. Örnekteki sınır durumunun sonucu nedir?
3. Bu model hangi sonuçları desteklemez?

## Mini görev

Uygun olduğu ölçüde boş girdi, tam sınır ve çelişkili girdi için birer örnek ekle. Çalıştırmadan önce beklenen sonucu yaz.

## Sınırlamalar

Bu bir eğitim modelidir; üretim güvenlik kontrolü değildir. Bilinmeyen sonuçları doğrulanmış negatiflerden ayır.
