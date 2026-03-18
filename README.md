# Öğrenci Yönetim Sistemi (C++);
Bu proje, C++ programlama dilinin temel yapılarını, dinamik veri yönetimini ve kullanıcı etkileşimli menü sistemlerini uygulamalı olarak anlamak amacıyla geliştirilmiştir.

## Proje Kapsamı ve Özellikler:
* **Kayıt Oluşturma:** Kullanıcıdan alınan veriler (Ad, Soyad, Sınıf, Dil) doğrultusunda öğrenci nesneleri oluşturulur ve listeye dahil edilir.
* **Kayıt Silme:** Liste üzerindeki veriler, kullanıcı tarafından belirtilen sıra numarası referans alınarak güvenli bir şekilde kaldırılır.
* **Veri Listeleme:** Kayıtlı olan tüm öğrencilerin isim ve soyisim bilgileri döngü mekanizmalarıyla ekrana basılır.
* **Detay Görüntüleme:** Belirli bir öğrenciye ait tüm alt detaylar (sınıf ve yabancı dil bilgisi gibi) indeks numarası üzerinden sorgulanabilir.
* **Veri Doğrulama (Validation):**  Yanlış veri girişi veya liste sınırları dışındaki seçimler while döngüleri ve mantıksal operatörlerle kontrol altına alınarak programın çökmesi engellenmiştir.

## Kullanılan Teknik Yapılar:
* **Struct (Yapılar):** Farklı veri tiplerini bir arada tutan özel öğrenci modelleri tanımlandı.
* **Standard Vector (std::vector):** Verilerin çalışma zamanında dinamik olarak saklanması ve bellek yönetimi için kullanıldı.
* **Kontrol Yapıları:** while(true) ile kesintisiz menü döngüsü kuruldu, if-else bloklarıyla program akışı sağlandı.
* **Hata Yönetimi:**  Kullanıcı girişlerini denetlemek adına kapsamlı mantıksal sorgular sisteme entegre edildi.

## Kurulum ve Çalıştırma:
1. Sisteminizde bir C++ derleyicisi (Visual Studio, GCC vb.) olduğundan emin olun.
2. main.cpp dosyasını derleyicinizde açın.
3. Derleme işlemini yaparak oluşan çalıştırılabilir dosyayı başlatın.
