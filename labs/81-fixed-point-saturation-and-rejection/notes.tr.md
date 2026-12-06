# Gün 81 — Sabit Noktalı Sayılarda Doyurma ve Reddetme

## Öğrenme hedefleri

80. günde birikimli yuvarlama hataları incelendi. Bu gün, yuvarlanmış sonuç hedef veri tipinin sınırını aştığında ne yapılacağını inceliyoruz. 64 bit işaretli binde birlik değer, 32 bit işaretli yüzde birlik değere çevrilir.

1. Bölme, işaretli kalan ve yuvarlama dallarını tanı.
2. Doyurma (saturation) ile çıktıyı değiştirmeden reddetmeyi ayırt et.
3. Derlenmiş binary'de dönüş değerleri ve işaretçi üzerinden yazımları takip et.

## Dönüştürme politikası

Ona böl, eşit uzaklık durumunda sıfırdan uzağa yuvarla. Daraltmadan önce yuvarlanmış bölümü INT32_MIN ve INT32_MAX ile karşılaştır. Sonuç sığıyorsa IN_RANGE (1) döndür; bu, dönüşümün kayıpsız olduğu anlamına gelmez. Sığmıyorsa politikaya göre çıktıyı değiştirmeden REJECTED (0) döndür veya en yakın sınıra sabitleyip SATURATED (2) döndür.

Bölüm ve kalan kullanmak INT64_MAX değerine doğrudan beş eklemekten veya INT64_MIN değerinden beş çıkarmaktan kaynaklanabilecek taşmayı önler. Ara bölüm, yuvarlama düzeltmesi için yeterli alana sahiptir.

| Girdi (binde birlik) | Reddetme modu | Doyurma modu |
|---|---|---|
| 125 | 13, IN_RANGE | 13, IN_RANGE |
| -125 | -13, IN_RANGE | -13, IN_RANGE |
| 21474836474 | 2147483647, IN_RANGE | aynı |
| 21474836475 | değişmez, REJECTED | 2147483647, SATURATED |
| -21474836484 | -2147483648, IN_RANGE | aynı |
| -21474836485 | değişmez, REJECTED | -2147483648, SATURATED |

## Derleme ve binary inceleme

```sh
cc -std=c11 -Wall -Wextra -Werror -O0 -g lab.c test_lab.c -o lab_O0
./lab_O0
cc -std=c11 -Wall -Wextra -Werror -O2 -g lab.c test_lab.c -o lab_O2
./lab_O2
objdump -d lab_O0
objdump -d lab_O2
```

GCC veya Clang ile isteğe bağlı olarak `-fsanitize=undefined -fno-sanitize-recover=all` ekle. Assertion testlerini çalıştırırken NDEBUG tanımlama.

Kendi derlediğin binary'leri Ghidra'da açıp narrow_fixed fonksiyonunu bul. İşaretli karşılaştırmaları, politika bayrağını ve hedef belleğe yazımı takip et. x86-64 System V ABI'de ilk üç tamsayı argümanı genellikle RDI, RSI ve RDX; küçük enum dönüşü EAX üzerinden aktarılır. Windows x64'te ilk üç tamsayı argümanı genellikle RCX, RDX ve R8 üzerinden aktarılır. Derleyicinin gerçek çıktısını doğrula. Optimizasyon bölmeyi çarpma ve kaydırmaya, sınırlandırmayı koşullu taşıma komutlarına dönüştürebilir.

## Alıştırmalar ve çözümler

1. 21474836474 neden sığarken 21474836475 reddedilir? İlki INT32_MAX, ikincisi INT32_MAX + 1 değerine yuvarlanır.
2. 1 dönüş değeri neden kayıpsız dönüşüm kanıtı değildir? 125, 13 olur ve binde birlik hassasiyet kaybolur.
3. Reddetme dalında hedefe nerede yazılır? Hiç yazılmaz; kontrol akışında doğrula.
4. -4 ve -5 girdilerini teste ekle. Beklenen çıktılar sırasıyla 0 ve -1, durum IN_RANGE.
5. Optimize edilmiş ve edilmemiş binary'leri karşılaştırıp sınır kontrolünde kullanılan gerçek komutları not et.

[Uygulama](lab.c) · [Regresyon testleri](test_lab.c)

NULL olmayan çıktı işaretçisinin geçerli ve yazılabilir belleğe ait olduğu varsayılır. Bu model eğitim amaçlıdır; gerçek sistemler için genel geçer sayısal veya finansal politika değildir.
