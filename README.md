# 🎭 The Bard's Tale: C-Based Project

Bu proje, **Bursa Teknik Üniversitesi** Bilgisayar Mühendisliği bölümünde **birinci sınıf öğrencisiyken** geliştirdiğim  bir metin tabanlı oyunudur. Grafik arayüz yerine tamamen arka plan mantığına, algoritma tasarımına ve matematiksel oyun modellemesine odaklanılmıştır.

## 📜 Oyunun Senaryosu
Oyun, hayali bir dünyada yaşayan ve geçimini müziğiyle sağlayan bir ozanın (bard) hayatta kalma mücadelesini konu alır. Ozanımız, elinde enstrümanı ve kısıtlı imkanlarıyla; kamp alanları, şifahaneler ve tehlikeli vadiler arasında geçen bir serüvene atılır. Oyuncunun her kararı, ozanın hem fiziksel durumunu hem de toplumsal itibarını şekillendirmektedir.

## 🛠️ Teknik Detaylar

### 1. Dinamik Karakter Sistemi
Karakterin durumu, dökümanda istenen zorunlu niteliklerin üzerine kendi özgün yaklaşımımızla eklediğimiz değerlerle yönetilir:
* **Temel Nitelikler (0-100):** Can, Tokluk, Uyku ve ek olarak geliştirdiğimiz **Hijyen** ve **Sosyallik**.
* **Beceriler (3-25):** Güç, Çeviklik, Dayanıklılık, Karizma ve Toplayıcılık.

### 2. Matematiksel Oyun Dengesi (Formüller)
Oyunun akışı, akademik dökümanda belirtilen spesifik formüllere sadık kalınarak kodlanmıştır:
* **Ekonomi Sistemi:** Handa sergilenen performans sonrası kazanılan altın miktarı şu formülle hesaplanır:  
    `Altın = 10 + (Karizma * Hijyen / 100)`
* **Savaş Algoritması:** Düşmandan alınan hasar, karakterin dayanıklılığına bağlı olarak dinamik hesaplanır:  
    `Alınan Hasar = RVH - (RVH * (4 * Dayanıklılık / 100) - 1)`
* **Hayatta Kalma:** Tokluk veya Uyku seviyesi `0`'a ulaştığında karakter her tur can kaybeder; bu da oyuncuyu sürekli bir strateji yapmaya zorlar.

### 3. Modüler Oyun Akışı
Proje, kullanıcıdan alınan girdilere göre dallanan (`switch-case` yapıları) 7 ana menü ve birçok alt menüden oluşur:
1.  **Kamp Alanı:** Çalgı çalma (Sosyallik artışı), yıkanma (Hijyen artışı) ve dinlenme.
2.  **Şifahane:** Yaraları sarma ve merhem kullanımı.
3.  **Han:** Yemek, içki ve performans sergileme alanı.
4.  **Maceraya Atıl:** Orman, Kayalık ve Vadi keşifleri (XP ve Ganimet).
5.  **Seviye Atla:** Kazanılan puanları becerilere dağıtma.
6.  **Durum:** Karakterin anlık istatistiklerini görüntüleme.

## 📈 Gelişim Notu
Bu çalışma, yazılım hayatımın başında (1. Sınıf), fonksiyonel programlama ve hata yönetimi konularında kazandığım ilk büyük deneyimdir. Bugün bakıldığında daha optimize yazılabilecek olsa da, o dönemdeki problem çözme becerimi ve disiplinimi yansıtan değerli bir portfolyo parçasıdır.


---
*Bu proje Bursa Teknik Üniversitesi Algoritmalar ve Programlama dersi dönem ödevi olarak hazırlanmıştır.*
