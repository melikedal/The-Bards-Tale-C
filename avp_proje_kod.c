#include <stdio.h>
#include <stdlib.h>

void tercih_ekmek(int para,int tokluk_seviyesi,int guc)
   {
    printf("Ekmegin fiyati:10 altin.\nOzanin parasi:%d\n",para);
    if(para<10)
    {
        printf("Para yetersiz.Ekmek alamazsin.Para kazanman gerekli.!\n");
    }
    else
    {
         printf("Ekmek satin alindi.\n");
         para-=10;
         tokluk_seviyesi+=10;
         guc+=6;

         printf("Guncel para:%d altin---Tokluk seviyesi:%d\n",para,tokluk_seviyesi);
         if(guc>25){
            guc=25;
         }
         printf("Guc artti\n GUNCEL GUC:%d\n",guc);
    }

   }

void tercih_yahni(int para,int tokluk_seviyesi,int guc)
   {
    printf("Yahninin fiyati:50 altin.\nOzanin parasi:%d\n",para);
    if(para<50)
    {
        printf("Para yetersiz.Yahni alamazsin.Para kazanman gerekli.!\n");
    }
    else
    {
         printf("Yahni satin alindi.\n");
         para-=50;
         tokluk_seviyesi+=50;
         guc+=12;
         printf("Guncel para:%d altin---Tokluk seviyesi:%d\n",para,tokluk_seviyesi);
            if(guc>25){
            guc=25;
         }
         printf("Guc artti\n GUNCEL GUC:%d\n",guc);
    }
   }

void tercih_elma(int para,int tokluk_seviyesi,int guc)
  {
    printf("Elmanin fiyati:5 altin.\nOzanin parasi:%d\n",para);
    if(para<5)
    {
        printf("Para yetersiz.Elma alamazsin.Para kazanman gerekli.!\n");
    }
    else
    {
         printf("Elma satin alindi.\n");
         para-=5;
         tokluk_seviyesi+=5;
         guc+=3;
         printf("Guncel para:%d altin---Tokluk seviyesi:%d\n",para,tokluk_seviyesi);
         if(guc>25){
            guc=25;
         }
         printf("Guc artti..\n GUNCEL GUC:%d\n",guc);
    }
  }

int main()
{   srand(time(NULL));
    char ozan_ad[50];
    char calgi_ad[50];
    int para=10;
    int seviye=0;
    int tecrube_puani=0;
    int can_degeri=100;
    int tokluk_seviyesi=5;
    int uyku_seviyesi=5;
    int sosyallik=0;

    int hijyen=5;
    int guc=3;
    int ceviklik=3;
    int dayaniklilik=3;
    int karizma=3;
    int toplayicilik_becerisi=3;
    int secim_1,secim_2,secim_3,secim_4;

    printf("----------HOSGELDIN!!!----------\nHaydi ozana bir isim verelim:");
    scanf("%s",&ozan_ad);

    printf("Peki %s hangi calgiyi calsin istersin???\nHaydi %s icin  bir calgi sec:",ozan_ad,ozan_ad);
    scanf("%s",&calgi_ad);

    printf("HARIKA %s, %s caliyor!!!\n",ozan_ad,calgi_ad);

    printf("Oyuna baslamak icin kullanici girisi yapmalisin.\n");
        char kullanici_ad;
        char kullanici_soyad;
        printf("Ad:");
        scanf("%s",&kullanici_ad);
        printf("Soyad:");
        scanf("%s",&kullanici_soyad);


    for(;;)
    {


        if(tecrube_puani>=100)
        {
            printf("----------SEVIYE ATLAMA MENUSU----------\n");
        printf("TEBRIKLEERRR!!!BIR SONRAKI SEVIYEYE ULASMAYI BASARDIN\n");

        seviye+=1;
        printf("Guncel seviyen:%d\n",seviye);

        para+=5;
        printf("Guncel para %d\n",para);

        tecrube_puani=0;
        printf("Tecrube puani:%d\n",tecrube_puani);
        printf("Harcaman icin 5 puanin var.Bu puani hangi beceriler icin harcamak istersin?ve sectigin becerilere kac puan vermek istersin?\n");
        printf("1.Guc\n2.Ceviklik\n3.Dayaniklilik\n4.Karizma\n5.Toplayicilik\n");
        int puan_secimi;
        int guc_puan=0;
        int ceviklik_puan=0;
        int dayaniklilik_puan=0;
        int karizma_puan=0;
        int toplayicilik_puan=0;

        int guc=0;
        int ceviklik=0;
        int dayaniklilik=0;
        int karizma=0;
        int toplayicilik_becerisi=0;



        int toplam=0;
        while(toplam<5){

            scanf("%d",&puan_secimi);
        if(puan_secimi==1)
        {
            printf("Guc becerisine kac puan vermek istiyorsunuz?\n");

            scanf("%d",&guc_puan);
            if(guc_puan<=5){

            guc+=guc_puan;

            }
            else
                printf("Verilen puan 5'ten kucuk olmali...\n");

        }


        if(puan_secimi==2)
        {
            printf("Ceviklik becerisine kac puan vermek istiyorsunuz?\n");

            scanf("%d",&ceviklik_puan);
            if(ceviklik_puan+guc_puan<=5){
            ceviklik+=ceviklik_puan;

            }
            else
                printf("Verilen puan 5'ten kucuk olmali...\n");

        }

         if(puan_secimi==3)
         {
             printf("Dayaniklilik becerisine kac puan vermek istiyorsunuz?\n");

            scanf("%d",&dayaniklilik_puan);
             if(ceviklik_puan+guc_puan+dayaniklilik_puan<=5){
            dayaniklilik+=dayaniklilik_puan;

             }
             else
                printf("Verilen puan 5'ten kucuk olmali...\n");

         }

          if(puan_secimi==4)
          {
              printf("Karizma becerisine kac puan vermek istiyorsunuz?\n");

            scanf("%d",&karizma_puan);
            if(ceviklik_puan+guc_puan+dayaniklilik_puan+karizma_puan<=5){
            karizma+=karizma_puan;

          }
          else
                printf("Verilen puan 5'ten kucuk olmali...\n");

          }


          if(puan_secimi==5)
          {
              printf("Toplayicilik becerisine kac puan vermek istiyorsunuz?\n");

            scanf("%d",&toplayicilik_puan);
            if(ceviklik_puan+guc_puan+dayaniklilik_puan+karizma_puan+toplayicilik_puan<=5){


            toplayicilik_becerisi+=toplayicilik_puan;


          }
          else
                printf("Verilen puan 5 ten kucuk olmali\n");
}


         printf("GUC:%d\n",guc);
         printf("CEVIKLIK:%d\n",ceviklik);
         printf("DAYANIKLILIK:%d\n",dayaniklilik);
         printf("KARIZMA:%d\n",karizma);
         printf("TOPLAYICILIK:%d\n",toplayicilik_becerisi);

        toplam+=karizma_puan+dayaniklilik_puan+ceviklik_puan+toplayicilik_puan+guc_puan;

        }



        }

        printf("******MENU******\n");
        printf("1.Kamp alanina git.\n2.Sifahaneye git.\n3.Hana git.\n4.Maceraya atil.\n5.Seviye atla.\n6.Durumu goster.\n7.Oyundan cik.\n");


        int secim;
        printf("MENUDEN SECIM YAP\n");
        scanf("%d",&secim);
        switch(secim){
           case 1:

            printf("%s kamp alanina gitti.\n",ozan_ad);
            printf("Asagidaki seceneklerden birini sec!\n");
            printf("1. Kamp atesinin basinda calgi cal/sarki soyle.\n2. Nehirde yikan.\n3. Cadirina girip uyu.\n4. Koy meydanina don.\n");
            scanf("%d",&secim_1);
            if (secim_1==1){
                printf("%s kamp atesinin basinda calgi calacak ,sarki soyleyecek ve sosyallik seviyesi 10 artacak...\n",ozan_ad);
                sosyallik+=10;


                if(sosyallik<=0)
                {
                    can_degeri-=1;
                }

                if(sosyallik>=100)
                {
                    sosyallik=100;
                }
                printf("Guncel sosyallik:%d\n",sosyallik);
            }
            if(secim_1==2)
            {
                printf("%s nehirde yikanacak ve hijyen seviyesi 10 artacak!!!\n",ozan_ad);
                hijyen+=10;


                if(hijyen<=0)
                {
                    can_degeri-=1;
                }
                if(hijyen>=100)
                {
                    hijyen=100;
                }
                printf("Guncel hijyen:%d\n",hijyen);



            }
            if(secim_1==3)
            {
                printf("%s uyumak icin cadira gidecek.\n %s'in kac saat uyumasini istersin?\n1 saat\n2 saat\n3 saat\n ",ozan_ad,ozan_ad);
                int saat_tercih;
                scanf("%d",&saat_tercih);

                if(saat_tercih==1)
                {
                    printf("%s 1 saat uyudu ve uyku seviyesi 10 artiyor!!!\n",ozan_ad);
                    uyku_seviyesi+=10;
                    if(uyku_seviyesi>=100)
                        {
                          uyku_seviyesi=100;

                         }
                    printf("Guncel uyku seviyesi:%d\n",uyku_seviyesi);


                }

                if(saat_tercih==2)
                {
                    printf("%s 2 saat uyudu ve uyku seviyesi 20 artiyor!!!\n",ozan_ad);
                    uyku_seviyesi+=20;
                    if(uyku_seviyesi>=100)
                        {
                           uyku_seviyesi=100;

                        }
                  printf("Guncel uyku seviyesi:%d\n",uyku_seviyesi);

                }
                if(saat_tercih==3)
                {
                    printf("%s 3 saat uyudu ve uyku seviyesi 10 artiyor!!!\n",ozan_ad);
                    uyku_seviyesi+=30;
                    if(uyku_seviyesi>=100)
                        {
                             uyku_seviyesi=100;

                         }

                    printf("Guncel uyku seviyesi:%d\n",uyku_seviyesi);

                if(uyku_seviyesi<20){
                    printf("Uyku seviyesi 20 nin  altinda.Uyku seviyesini arttir\n");
                }
            }
            }
            if(secim_1==4){
                printf("Koy meydanina don\n");
            }
           break;

         case 2 :

            printf("%s sifahaneye gitti.\n",ozan_ad);
            printf("Asagidaki seceneklerden birini sec!\n");
            printf("1. Sifacidan yaralarini sarmasini iste.\n2. Sifacidan merhem yapip surmesini iste.\n3. Koy meydanina don.\n");
            scanf("%d",&secim_2);

            if(secim_2==1)
            {
                printf("Sifaci %s'in yaralarini sariyor-->%s'in can degeri 10 artiyorr..\n",ozan_ad,ozan_ad);
                can_degeri+=10;
                if(can_degeri>=100){
                    can_degeri=100;

                }

                printf("Guncel can degeri:%d\n",can_degeri);
                dayaniklilik+=10;
                if(dayaniklilik>25){
                    dayaniklilik=25;
                }
                printf("%s'in dayaniklilik seviyesi artti...\n GUNCEL DAYANIKLILIK %d\n",ozan_ad,dayaniklilik);

            }
            if(secim_2==2)
            {
                printf("Sifaci %s icin merhem yapiyor-->%s'in can degeri 5 artiyorr..\n",ozan_ad,ozan_ad);
                can_degeri+=5;
                if(can_degeri>=100){
                    can_degeri=100;}

                printf("Guncel can degeri:%d\n",can_degeri);
                dayaniklilik+=5;
                if(dayaniklilik>25){
                    dayaniklilik=25;
                }
                printf("%s'in dayaniklilik seviyesi artti...\n GUNCEL DAYANIKLILIK %d\n",ozan_ad,dayaniklilik);


            }
            if(secim_2==3){
                printf("Koy meydanina donuyorr\n");
            }
            break;


         case 3:

            printf("%s hana gitti.\n",ozan_ad);
            printf("Asagidaki seceneklerden birini sec!\n");
            printf("1.Yiyecek satin al ve ye.\n2.Icecek satin al,ic ve eglen.\n3.Enstruman cal ve sarki soyle.\n4.Koy meydanina don.\n");
            scanf("%d",&secim_3);

            if(secim_3==1)
            {
                printf("Paran:%d\n",para);
                printf("%s ne yemek istiyor?\n1.EKMEK\n2.YAHNI\n3.ELMA\n",ozan_ad);
                char tercih_3[10];
                printf("Lutfen sectiginiz yemegi seceneklerde belirtildigi gibi buyuk harflerle belirtiniz!!!\n");
                scanf("%s",tercih_3);
                if(strcmp(tercih_3,"EKMEK")==0)
                {
                    tercih_ekmek(para,tokluk_seviyesi,guc);
                }
                if(strcmp(tercih_3,"YAHNI")==0)
                {
                    tercih_yahni(para,tokluk_seviyesi,guc);

                    }

                if(strcmp(tercih_3,"ELMA")==0)
                {
                    tercih_elma(para,tokluk_seviyesi,guc);
                }
                if(tokluk_seviyesi<20){
                        printf("Tokluk seviyesi 20'nin altinda!!! %s'e yemek yedirmelisin...\n",ozan_ad);

                }
                if(para<20){
                    printf("Para 20 nin altinda\n");
                }

                if(tokluk_seviyesi<=0)
                {
                    can_degeri-=1;
                }

                if(tokluk_seviyesi>100)
                {
                    tokluk_seviyesi=100;
                }

            }
            if(secim_3==2)
            {
                printf("%s icecek satin almak istiyor!!!Iste secenekler:\n1.CAY\n2.KAHVE\n3.MEYVESUYU\n",ozan_ad);
               char icecek_tercih[10];
               printf("Lutfen sectiginiz icecegi seceneklerde belirtildigi gibi buyuk harflerle ve birlesik sekilde belirtiniz!!!\n");
               scanf("%s",&icecek_tercih);
                if(strcmp(icecek_tercih,"CAY")==0)
                   {
                       printf("%s cay icmeyi secti..\nCay satin almak icin 10 altin harcamalisin!!\n",ozan_ad);
                       if(para<10)
                        {
                            printf("Yetersiz para...\n");
                            sosyallik-=5;
                            printf("%s'in sosyallik degeri 5 azaliyor..\n",ozan_ad);

                            if(sosyallik<=0)
                            {
                                can_degeri-=1;
                                sosyallik=0;

                            }
                        }
                        else
                        {
                            printf("%s'in sosyallik degeri 5 artiyor..\n",ozan_ad);
                            sosyallik+=5;

                            if(sosyallik>=100)
                            {
                                sosyallik=100;
                            }

                        }
                         printf("Guncel sosyallik:%d",sosyallik);

                   }
                if(strcmp(icecek_tercih,"KAHVE")==0)
                   {
                       printf("%s kahve icmeyi secti..\nKahve satin almak icin 20 altin harcamalisin!!\n",ozan_ad);
                       if(para<20)
                        {
                            printf("Yetersiz para...\n");
                            sosyallik-=10;
                            printf("%s'in sosyallik degeri 10 azaliyoor..\n",ozan_ad);

                            if(sosyallik<=0)
                            {
                                can_degeri-=1;
                                sosyallik=0;

                            }

                        }
                        else
                        {
                            printf("%s'in sosyallik degeri 10 artiyor..\n",ozan_ad);
                            sosyallik+=10;
                            printf("Guncel sosyallik:%d\n",sosyallik);

                            if(sosyallik>=100)
                            {
                                sosyallik=100;
                            }
                        }


                   }

                 if(strcmp(icecek_tercih,"MEYVESUYU")==0)
                   {
                       printf("%s meyve suyu icmeyi secti..\nMeyve suyu satin almak icin 15 altin harcamalisin!!\n",ozan_ad);
                       if(para<15)
                        {
                            printf("Yetersiz para...\n");
                            sosyallik-=7;
                            printf("%s'in sosyallik degeri 7 azaliyor..\n",ozan_ad);

                            if(sosyallik<=0)
                            {
                                sosyallik=0;

                            }

                        }
                        else
                        {
                            printf("%s'in sosyallik degeri 7 artiyor..\n",ozan_ad);
                            sosyallik+=7;


                            if(sosyallik>=100)
                            {
                                sosyallik=100;
                            }

                        }

                   }
                   if(sosyallik<=0){
                    can_degeri-=1;
                    printf("Guncel can degeri %d\n",can_degeri);

                   }
                   if(sosyallik<20){
                    printf("Sosyallik seviyesi 20'nin altina dustu.%s'in sosyallik seviyesini artir\n",ozan_ad);
                   }


                   printf("Guncel sosyallik:%d\n",sosyallik);

            }

            if(secim_3==3)
            {
                 if(hijyen<20)
            {
                printf("%s,handa sarki soyleyemez cunku hijyen seviyesi 20'nin altinda %s'in hijyen seviyesini artirmalisin!!!\n",ozan_ad,ozan_ad);

            }
            else
            {
                 printf("%s sarki soyledigi icin para seviyesi artiyor!!!\n",ozan_ad);

                double kazanilan_para=kazanilan_para+(10+ (double)karizma*((double)hijyen/100));
                kazanilan_para=(double)para;
                printf("Guncel para degeri:%.3lf\n",kazanilan_para);
                printf("Sarki soylemek 20 tecrube puani kazandirdi!Tebrikler!\n");
                tecrube_puani+=20;
                if(tecrube_puani>=100)
                    {
                     tecrube_puani=100;
                    }
                printf("Guncel tecrube puani:%d\n",tecrube_puani);


            }

            }
        break;

        case 4 :

            printf("%s maceraya atildi.\n",ozan_ad);
            printf("Asagidaki seceneklerden birini sec!\n");
            printf("1.Yakin cevreden sifali bitki topla ve avlan.\n2.Ormani kesfe cik (kolay).\n3.Kayaliklari kesfe cik (orta).\n4.Vadiyi kesfe cik (zor).\n5. Koy meydanina don.\n");
            scanf("%d",&secim_4);


            if(secim_4==1)
            {
                double bitki_olasilik=((double)toplayicilik_becerisi*4)/100;
                printf("%s'in sifali bitki bulma olasiligi:%.3lf\n",ozan_ad,bitki_olasilik);
                if(bitki_olasilik!=0)
                {
                    printf("Sifali bitki bulundu...\n%s'in cani 10 artiyorr!!!\n",ozan_ad);
                    can_degeri+=10;
                    if(can_degeri>=100)
                    {
                     can_degeri=100;
                    }
                    printf("Guncel can degeri:%d\n",can_degeri);
                }
                else
                    printf("Sifali bitki bulunamadi!\n");

                double meyve_olasilik= bitki_olasilik;
                if(meyve_olasilik!=0)
                {
                    printf("Tokluk degeri 10 puan artiyor!!!\n");
                    tokluk_seviyesi+=10;
                    if(tokluk_seviyesi>=100)
                    {
                        tokluk_seviyesi=100;
                    }
                    printf("Guncel tokluk seviyesi:%d\n",tokluk_seviyesi);
                }
                else
                    printf("Meyve bulunamadi!\n");


                double avlanma_olasilik=bitki_olasilik/2;
                if(avlanma_olasilik!=0)
                {
                    printf("%s av hayvani avlamayi basardi.-->Tokluk degeri 50 puan artiyorr!!!\n",ozan_ad);
                    tokluk_seviyesi+=50;
                    if(tokluk_seviyesi>=100)
                    {
                        tokluk_seviyesi=100;
                    }
                    printf("Guncel tokluk seviyesi:%d\n",tokluk_seviyesi);
                }
                 else
                    printf("Av hayvani bulunamadi!\n");

            }

            if(secim_4==2)
            {
                printf("Kolay seviyede bir kesif sectiniz.\n");

                printf("Dikkat et!Haydutlar yolunu kesti.\n");
                int haydut_guc=rand() % 3 + 1;
                int haydut_ceviklik=rand() % 3 + 1;
                int haydut_dayaniklilik=rand() % 3 + 1;
                int haydut_can=30;
                printf("Haydutlarin guc seviyesi:%d\nHaydutlarin ceviklik seviyesi:%d\nHaydutlarin dayaniklilik seviyesi:%d\n",haydut_guc,haydut_ceviklik,haydut_dayaniklilik);
                printf("Haydutlarla savasmak mi istiyorsun?-->Yoksa kacmak mi istiyorsun?\n");
                printf("Lutfen tercihinizi 'savasmak' ya da 'kacmak' seklinde belirtiniz!\n");
                printf("Tercihini yap!\n");
                char tercih2[10];
                scanf("%s",tercih2);
                double kacma_ihtimali=4*((double)ceviklik/100);

                if(strcmp(tercih2,"kacmak")==0)
                {
                    printf("%s kacmayi tercih etti...\nIste kacma ihtimalin :%.4lf\n",ozan_ad,kacma_ihtimali);
                    int basarili_basarisiz_kacma=rand()%2;
                    if(basarili_basarisiz_kacma==0)
                    {
                        printf("%s kacmayi tercih etti ama basarili olamadi:(\n",ozan_ad);
                        can_degeri-=1;
                        printf("%s turunu harcadi ve cani 1 azaldi...\n",ozan_ad);
                        printf("CAN DEGERI:%d\n",can_degeri);
                    }
                    if(basarili_basarisiz_kacma==1)
                    {
                        printf("%s basarili bir sekilde kacti:)ama herhangi bir ganimet elde edemedi.\n",ozan_ad);
                        ceviklik+=5;

                        if(ceviklik>25)
                        {
                            ceviklik=25;
                            printf("%s'in cevikligi artti!!!\n",ozan_ad);
                        }
                        printf("GUNCEL CEVIKLIK:%d\n",ceviklik);

                    }

                    if(kacma_ihtimali==0)
                    {
                        printf("Kacma ihtimali 0 oldugu icin otamatik savas basliyor!!!\n");

                        if(ceviklik>haydut_ceviklik)
                    {
                        printf("%s ilk olarak savasmaya baslayacak.\n",ozan_ad);
                    }
                    if(ceviklik==haydut_ceviklik)
                    {
                        int ilk_kim_savasacak=rand() % 2;
                        if(ilk_kim_savasacak==0)
                        {
                            printf("%s savasmaya basliyoorr..\n ",ozan_ad);
                        }
                        if(ilk_kim_savasacak==1)
                        {
                            printf("Haydut savasmaya basliyoorr..\n");
                        }
                    }
                     if(haydut_ceviklik>ceviklik)
                    {
                        printf("Haydut savasmaya basliyoorr..\n");
                    }
                    double rakibe_verilen_hasar=4*(double)guc;
                    double alinan_hasar=rakibe_verilen_hasar-(rakibe_verilen_hasar*((4*dayaniklilik)/100)-1);
                    can_degeri=can_degeri-(int)alinan_hasar;

                    haydut_can-=rakibe_verilen_hasar;


                    printf("Rakibe verilen hasar:%.3lf\nAlinan hasar:%.3lf\n",rakibe_verilen_hasar,alinan_hasar);


                    if(haydut_can==0)
                        {
                        printf("Haydutun cani bittigi icin %s savasi kazandi\n",ozan_ad);


                        int haydut_ganimeti=rand() % 11 + 15;
                        printf("Bu kesif sonucu elde edilen haydut ganimeti:%d\n",haydut_ganimeti);
                        para+=haydut_ganimeti;
                        printf("Guncel para degeriniz:%d\n",para);

                        printf("Ormani kesfe cikmak sana 30 tecrube puani kazandirdi!Tebrikler!\n");
                        tecrube_puani+=30;
                        if(tecrube_puani>=100)
                        {
                        tecrube_puani=100;
                        }
                        printf("Guncel tecrube puani:%d\n",tecrube_puani);

                        karizma+=6;
                        printf("%s savasi kazandigi icin karizma seviyesi artti\n");
                        if(karizma>=25)
                        {
                            karizma=25;
                        }
                        printf("Guncel karizma %d\n",karizma);

                    }
                    else
                    {
                      printf("Haydutun %s'e verdigi hasar daha buyuk oldugu icin %s ganimetleri alamadi\n",ozan_ad,ozan_ad);

                    }
                }

                }

                if(strcmp(tercih2,"savasmak")==0)
                {
                    printf("%s savasmayi tercih etti...\nIste ceviklik seviyeleriniz:\n%s:%d---Haydutlar:%d\n",ozan_ad,ozan_ad,ceviklik,haydut_ceviklik);

                    if(ceviklik>haydut_ceviklik)
                    {
                        printf("%s ilk olarak savasmaya baslayacak.\n",ozan_ad);
                    }
                    if(ceviklik==haydut_ceviklik)
                    {
                        int ilk_kim_savasacak=rand() % 2;
                        if(ilk_kim_savasacak==0)
                        {
                            printf("%s savasmaya basliyoorr..\n ",ozan_ad);
                        }
                        if(ilk_kim_savasacak==1)
                        {
                            printf("Haydut savasmaya basliyoorr..\n");
                        }
                    }
                     if(haydut_ceviklik>ceviklik)
                    {
                        printf("Haydut savasmaya basliyoorr..\n");
                    }
                    double rakibe_verilen_hasar=4*(double)guc;
                    double alinan_hasar=rakibe_verilen_hasar-(rakibe_verilen_hasar*((4*dayaniklilik)/100)-1);
                    can_degeri=can_degeri-(int)alinan_hasar;
                    haydut_can-=rakibe_verilen_hasar;

                    printf("Rakibe verilen hasar:%.3lf\nAlinan hasar:%.3lf\n",rakibe_verilen_hasar,alinan_hasar);

                    printf("Savasmaya devam etmek istiyor musun?\n1.TAMAM\n2.DEVAM\n");
                    char tercihh[10];
                    printf("Lutfen tercihinizi 'TAMAM' ya da 'DEVAM' seklinde belirtiniz!\n");
                    scanf("%s",tercihh);

                    if((strcmp(tercihh,"TAMAM")==0))
                    {
                        printf("Savas bitti...\n");
                    }
                    if((strcmp(tercihh,"DEVAM")==0))
                    {
                    while(haydut_can>0 || can_degeri>0)
                    {
                    double rakibe_verilen_hasar=4*(double)guc;
                    double alinan_hasar=rakibe_verilen_hasar-(rakibe_verilen_hasar*((4*dayaniklilik)/100)-1);
                    can_degeri=can_degeri-(int)alinan_hasar;
                    haydut_can-=rakibe_verilen_hasar;
                      if(haydut_can<=0)
                     {
                       printf("%s savasi kazandi\n",ozan_ad);
                       int haydut_ganimeti=rand() % 11 + 15;
                       printf("Bu kesif sonucu elde edilen haydut ganimeti:%d\n",haydut_ganimeti);
                       para=+haydut_ganimeti;
                       printf("Guncel para degeriniz:%d\n",para);

                       printf("Ormani kesfe cikmak sana 30 tecrube puani kazandirdi!Tebrikler!\n");
                       tecrube_puani+=30;

                       if(tecrube_puani>=100)
                       {
                        tecrube_puani=100;
                       }
                       printf("Guncel tecrube puani:%d\n",tecrube_puani);
                       karizma+=6;
                       printf("%s savasi kazandigi icin karizmasi artti\n",ozan_ad);

                        if(karizma>=25)
                            {
                            karizma=25;
                            }
                        printf("Guncel karizma:%d\n",karizma);
                }


                if(can_degeri<=0)
                    {
                        printf("Savas bitti...\nCan degeri 0 oldugu icin %s savasi kaybetti ve oldu\nOYUNDAN CIKILIYORRR!!!!\n",ozan_ad);
                        break;

                    }
                 }

                }
                }
                uyku_seviyesi-=10;
                if(uyku_seviyesi<=0)
                    {
                        uyku_seviyesi=0;
                    }
                printf("Guncel uyku seviyesi:%d",uyku_seviyesi);


                 if(uyku_seviyesi<=20)
            {
                printf("Uyku seviyesi 20'nin altinda!!!\n");
            }
                printf("Guncel uyku seviyesi:%d\n",uyku_seviyesi);


            }

            if(secim_4==3)
            {
                printf("Orta seviyede bir kesif sectiniz.\n");

                printf("Dikkat et!Haydutlar yolunu kesti.\n");
                int haydut_guc=rand() % 3 + 4;
                int haydut_ceviklik=rand() % 3 + 4;
                int haydut_dayaniklilik=rand() % 3 + 4;
                int haydut_can=40;
                printf("Haydutlarin guc seviyesi:%d\nHaydutlarin ceviklik seviyesi:%d\nHaydutlarin dayaniklilik seviyesi:%d\n",haydut_guc,haydut_ceviklik,haydut_dayaniklilik);

                printf("Haydutlarla savasmak mi istiyorsun?-->Yoksa kacmak mi istiyorsun?\n");
                printf("Tercihini yap!\n");
                printf("Lutfen tercihinizi 'savasmak' ya da 'kacmak' seklinde belirtiniz!\n");
                char tercih3[10];
                scanf("%s",tercih3);
                double kacma_ihtimali=4*((double)ceviklik/100);


                if(strcmp(tercih3,"kacmak")==0)
                {
                    printf("%s kacmayi tercih etti...\nIste kacma ihtimalin :%.3lf\n",ozan_ad,kacma_ihtimali);

                    int basarili_basarisiz_kacma=rand()%2;
                    if(basarili_basarisiz_kacma==0)
                    {
                        printf("%s kacmayi tercih etti ama basarili olamadi:(\n",ozan_ad);
                        can_degeri-=1;
                        printf("%s turunu harcadi ve cani 1 azaldi...\n",ozan_ad);
                        printf("CAN DEGERI:%d\n",can_degeri);
                    }
                    if(basarili_basarisiz_kacma==1)
                    {
                        printf("%s basarili bir sekilde kacti:)ama herhangi bir ganimet elde edemedi.\n",ozan_ad);


                        ceviklik+=10;

                        if(ceviklik>25)
                        {
                            ceviklik=25;
                            printf("%s'in cevikligi artti!!!\n",ozan_ad);
                        }
                        printf("GUNCEL CEVIKLIK:%d\n",ceviklik);

                    }

                    if(kacma_ihtimali==0)
                    {
                        printf("Kacma ihtimali 0 oldugu icin otamatik savas basliyor!!!\n");

                        if(ceviklik>haydut_ceviklik)
                    {
                        printf("%s ilk olarak savasmaya baslayacak.\n",ozan_ad);
                    }
                    if(ceviklik==haydut_ceviklik)
                    {
                        int ilk_kim_savasacak=rand() % 2;
                        if(ilk_kim_savasacak==0)
                        {
                            printf("%s savasmaya basliyoorr..\n ",ozan_ad);
                        }
                        if(ilk_kim_savasacak==1)
                        {
                            printf("Haydut savasmaya basliyoorr..\n");
                        }
                    }
                     if(haydut_ceviklik>ceviklik)
                    {
                        printf("Haydut savasmaya basliyoorr..\n");
                    }
                    double rakibe_verilen_hasar=4*(double)guc;
                    double alinan_hasar=rakibe_verilen_hasar-(rakibe_verilen_hasar*((4*dayaniklilik)/100)-1);
                    can_degeri=can_degeri-(int)alinan_hasar;
                    haydut_can-=rakibe_verilen_hasar;

                    printf("Rakibe verilen hasar:%.3lf\nAlinan hasar:%.3lf",rakibe_verilen_hasar,alinan_hasar);


                        if(haydut_can==0)
                        {
                        printf("%s savasi kazandi\n",ozan_ad);
                        int haydut_ganimeti=rand() % 21 + 30;
                        printf("Bu kesif sonucu elde edilen haydut ganimeti:%d\n",haydut_ganimeti);
                        para=+haydut_ganimeti;
                        printf("Guncel para degeri:%d\n",para);

                        printf("Ormani kesfe cikmak sana 30 tecrube puani kazandirdi!Tebrikler!\n");
                        tecrube_puani+=60;
                        if(tecrube_puani>=100)
                        {
                        tecrube_puani=100;
                        }

                        printf("Guncel tecrube puani:%d\n",tecrube_puani);
                        karizma+=8;
                        printf("%s savasi kazandigi icin karizmasi artti\n",ozan_ad);
                        if(karizma>=25){
                            karizma=25;
                        }
                    }
                    else if(can_degeri==0)
                        {
                        printf("Haydutun %s e verdigi hasar daha buyuk oldugu icin %s ganimetleri alamadi\n",ozan_ad,ozan_ad);
                        printf("Savas bitti...\nCan degeri 0 oldugu icin %s savasi kaybetti ve oldu\nOYUNDAN CIKILIYORRR!!!!\n",ozan_ad);
                        break;

                    }
                }

               }

                if(strcmp(tercih3,"savasmak")==0)
                {
                    printf("%s savasmayi tercih etti...\nIste ceviklik seviyeleriniz:\n%s:%d---Haydutlar:%d\n",ozan_ad,ozan_ad,ceviklik,haydut_ceviklik);

                    if(ceviklik>haydut_ceviklik)
                    {
                        printf("%s ilk olarak savasmaya baslayacak.\n");
                    }
                    if(ceviklik==haydut_ceviklik)
                    {
                        int ilk_kim_savasacak=rand() % 2;
                        if(ilk_kim_savasacak==0)
                        {
                            printf("%s savasmaya basliyoorr..\n ",ozan_ad);
                        }
                        if(ilk_kim_savasacak==1)
                        {
                            printf("Haydut savasmaya basliyoorr..\n");
                        }
                    }
                     if(haydut_ceviklik>ceviklik)
                    {
                        printf("Haydut savasmaya basliyoorr..\n");
                    }
                    double rakibe_verilen_hasar=4*(double)guc;
                    double alinan_hasar=rakibe_verilen_hasar-(rakibe_verilen_hasar*((4*dayaniklilik)/100)-1);
                    can_degeri=can_degeri-(int)alinan_hasar;
                    haydut_can-=rakibe_verilen_hasar;

                    printf("Rakibe verilen hasar:%.3lf\nAlinan hasar:%.3lf\n",rakibe_verilen_hasar,alinan_hasar);

                    printf("Savasmaya devam etmek istiyor musun?\n1.TAMAM\n2.DEVAM\n");
                    printf("Lutfen tercihinizi'TAMAM' ya da 'DEVAM' sekinde belirtiniz!\n");
                    char tercihh[10];
                    scanf("%s",&tercihh);

                    if((strcmp(tercihh,"TAMAM")==0))
                    {
                        printf("Savas bitti...\n");

                    }
                    if((strcmp(tercihh,"DEVAM")==0))
                    {
                    while(haydut_can>0 || can_degeri>0){
                    double rakibe_verilen_hasar=4*(double)guc;
                    double alinan_hasar=rakibe_verilen_hasar-(rakibe_verilen_hasar*((4*dayaniklilik)/100)-1);
                    can_degeri=can_degeri-(int)alinan_hasar;
                    haydut_can-=rakibe_verilen_hasar;
                if(haydut_can<=0)
                {
                printf("%s savasi kazandi\n",ozan_ad);
                int haydut_ganimeti=rand() % 21 + 30;
                printf("Bu kesif sonucu elde edilen haydut ganimeti:%d\n",haydut_ganimeti);
                para=+haydut_ganimeti;
                printf("Guncel para degeriniz:%d\n",para);

                printf("Ormani kesfe cikmak sana 60 tecrube puani kazandirdi!Tebrikler!\n");
                tecrube_puani+=60;
                if(tecrube_puani>=100)
                    {
                        tecrube_puani=100;
                    }
                printf("Guncel tecrube puani:%d\n",tecrube_puani);
                karizma+=6;
                        printf("%s savasi kazandigi icin karizmasi artti\n",ozan_ad);
                        if(karizma>=25)
                        {
                            karizma=25;
                        }
                        printf("Guncel karizma:%d\n",karizma);
                }


                if(can_degeri<=0)
                    {
                        printf("Savas bitti...\nCan degeri 0 oldugu icin %s savasi kaybetti ve oldu\nOYUNDAN CIKILIYORRR!!!!\n",ozan_ad);
                        break;

                    }
                    }
                    }


            }
            uyku_seviyesi-=20;
            if(uyku_seviyesi<=0)
            {
                uyku_seviyesi=0;
            }
                printf("Guncel uyku seviyesi:%d\n",uyku_seviyesi);

                 if(uyku_seviyesi<=20)
            {
                printf("Uyku seviyesi 20'nin altinda!!!\n");
            }
                printf("Guncel uyku seviyesi:%d\n",uyku_seviyesi);


                }


            if(secim_4==4)
            {
                printf("Zor seviyede bir kesif sectiniz.\n");

                printf("Dikkat et!Haydutlar yolunu kesti.\n");
                int haydut_guc=rand() % 4 + 7;
                int haydut_ceviklik=rand() % 4 + 7;
                int haydut_dayaniklilik=rand() % 4 + 7;
                int haydut_can=50;
                printf("Haydutlarin guc seviyesi:%d\nHaydutlarin ceviklik seviyesi:%d\nHaydutlarin dayaniklilik seviyesi:%d\n",haydut_guc,haydut_ceviklik,haydut_dayaniklilik);

                printf("Haydutlarla savasmak mi istiyorsun?-->Yoksa kacmak mi istiyorsun?\n");
                printf("Tercihini yap!\n");
                printf("Lutfen tercihinizi 'savasmak' ya da 'kacmak' seklinde belirtiniz!\n");
                char tercih4[10];
                scanf("%s",tercih4);
                double kacma_ihtimali=4*((double)ceviklik/100);

                if(strcmp(tercih4,"kacmak")==0)
                {
                    printf("%s kacmayi tercih etti...\nIste kacma ihtimalin :%.3lf\n",ozan_ad,kacma_ihtimali);

                    int basarili_basarisiz_kacma=rand()%2;
                    if(basarili_basarisiz_kacma==0)
                    {
                        printf("%s kacmayi tercih etti ama basarili olamadi:(\n",ozan_ad);
                        can_degeri-=1;
                        printf("%s turunu harcadi ve cani 1 azaldi...\n",ozan_ad);
                        printf("CAN DEGERI:%d\n",can_degeri);
                    }
                    if(basarili_basarisiz_kacma==1)
                    {
                        printf("%s basarili bir sekilde kacti:)ama herhangi bir ganimet elde edemedi.\n",ozan_ad);


                        ceviklik+=15;

                        if(ceviklik>25)
                        {
                            ceviklik=25;
                            printf("%s'in cevikligi artti!!!\n",ozan_ad);
                        }
                        printf("GUNCEL CEVIKLIK:%d\n",ceviklik);

                    }

                }
                if(kacma_ihtimali==0)
                    {
                        printf("Kacma ihtimali 0 oldugu icin otamatik savas basliyor!!!\n");

                        if(ceviklik>haydut_ceviklik)
                    {
                        printf("%s ilk olarak savasmaya baslayacak.\n",ozan_ad);
                    }
                    if(ceviklik==haydut_ceviklik)
                    {
                        int ilk_kim_savasacak=rand() % 2;
                        if(ilk_kim_savasacak==0)
                        {
                            printf("%s savasmaya basliyoorr..\n ",ozan_ad);
                        }
                        if(ilk_kim_savasacak==1)
                        {
                            printf("Haydut savasmaya basliyoorr..\n");
                        }
                    }
                     if(haydut_ceviklik>ceviklik)
                    {
                        printf("Haydut savasmaya basliyoorr..\n");
                    }
                    double rakibe_verilen_hasar=4*(double)guc;
                    double alinan_hasar=rakibe_verilen_hasar-(rakibe_verilen_hasar*((4*dayaniklilik)/100)-1);
                    can_degeri=can_degeri-(int)alinan_hasar;
                    haydut_can-=rakibe_verilen_hasar;
                    if(haydut_can==0){

                        printf("Haydutun cani 0 oldu\n");
                    }
                    printf("Rakibe verilen hasar:%.3lf\nAlinan hasar:%.3lf\n",rakibe_verilen_hasar,alinan_hasar);
                    if(rakibe_verilen_hasar>alinan_hasar){
                        printf("%s savasi kazandi\n",ozan_ad);
                        int haydut_ganimeti=rand() % 21 + 55;
                        printf("Bu kesif sonucu elde edilen haydut ganimeti:%d\n",haydut_ganimeti);
                        para=+haydut_ganimeti;
                        printf("Guncel para degeriniz:%d\n",para);

                        printf("Ormani kesfe cikmak sana 90 tecrube puani kazandirdi!Tebrikler!\n");
                        tecrube_puani+=90;
                        printf("Guncel tecrube puani:%d\n",tecrube_puani);
                        karizma+=10;
                        printf("%s savasi kazandigi icin karizmasi artti\n",ozan_ad);
                        if(karizma>=25){
                            karizma=25;
                        }
                    }
                    else if (can_degeri==0) {
                        printf("Haydutun %s e verdigi hasar daha buyuk oldugu icin %s ganimetleri alamadi\n",ozan_ad,ozan_ad);
                        printf("Savas bitti...\nCan degeri 0 oldugu icin %s savasi kaybetti ve oldu\nOYUNDAN CIKILIYORRR!!!!\n",ozan_ad);
                        break;
                    }
                    }

                if(strcmp(tercih4,"savasmak")==0)
                {
                    printf("%s savasmayi tercih etti...\nIste ceviklik seviyeleriniz:\n%s:%d---Haydutlar:%d\n",ozan_ad,ozan_ad,ceviklik,haydut_ceviklik);

                    if(ceviklik>haydut_ceviklik)
                    {
                        printf("%s ilk olarak savasmaya baslayacak.\n",ozan_ad);
                    }
                    if(ceviklik==haydut_ceviklik)
                    {
                        int ilk_kim_savasacak=rand() % 2;
                        if(ilk_kim_savasacak==0)
                        {
                            printf("%s savasmaya basliyoorr..\n ",ozan_ad);
                        }
                        if(ilk_kim_savasacak==1)
                        {
                            printf("Haydut savasmaya basliyoorr..\n");
                        }
                    }
                    if(haydut_ceviklik>ceviklik)
                    {
                        printf("Haydut savasmaya basliyoorr..\n");
                    }
                    double rakibe_verilen_hasar=4*(double)guc;
                    double alinan_hasar=rakibe_verilen_hasar-(rakibe_verilen_hasar*((4*dayaniklilik)/100)-1);
                    can_degeri=can_degeri-(int)alinan_hasar;
                    haydut_can-=rakibe_verilen_hasar;
                    printf("Rakibe verilen hasar:%.3lf\nAlinan hasar:%.3lf\n",rakibe_verilen_hasar,alinan_hasar);

                    printf("Savasmaya devam etmek istiyor musun?\n1.TAMAM\n2.DEVAM\n");
                    printf("Lutfen tercihinizi 'savasmak' ya da 'kacmak' seklinde belirtiniz!\n");
                    char tercihh[10];
                    scanf("%s",tercihh);

                    if((strcmp(tercihh,"TAMAM")==0))
                    {
                        printf("Savas bitti...\n");


                    }
                    if((strcmp(tercihh,"DEVAM")==0))
                    {
                    while(haydut_can>0 || can_degeri>0)
                    {
                    double rakibe_verilen_hasar=4*(double)guc;
                    double alinan_hasar=rakibe_verilen_hasar-(rakibe_verilen_hasar*((4*dayaniklilik)/100)-1);
                    can_degeri=can_degeri-(int)alinan_hasar;
                    haydut_can-=rakibe_verilen_hasar;

                    if(haydut_can<=0)
                    {
                    int haydut_ganimeti=rand() % 21 + 55;
                    printf("%s savasi kazandi\n",ozan_ad);
                    printf("Bu kesif sonucu elde edilen haydut ganimeti:%d\n",haydut_ganimeti);
                    para=+haydut_ganimeti;
                    printf("Guncel para degeri:%d\n",para);

                    printf("Vadiyi kesfe cikmak sana 90 tecrube puani kazandirdi!Tebrikler!\n");
                    tecrube_puani+=90;

                    if(tecrube_puani>=100)
                    {
                        tecrube_puani=100;
                    }
                    printf("Guncel tecrube puani:%d\n",tecrube_puani);
                    karizma+=10;
                        printf("%s savasi kazandigi icin karizmasi artti\n");
                        if(karizma>=25)
                            {
                            karizma=25;
                            }
                    }
                        if(can_degeri==0)
                    {
                        printf("Savas bitti...\n");
                        break;
                    }
                }

                }

            }
             uyku_seviyesi-=30;
             if(uyku_seviyesi<=0)
             {
                 uyku_seviyesi=0;
             }
                printf("Guncel uyku seviyesi:%d\n",uyku_seviyesi);


                 if(uyku_seviyesi<=20)
            {
                printf("Uyku seviyesi 20'nin altinda!!!\n");
            }
                printf("Guncel uyku seviyesi:%d\n",uyku_seviyesi);


            if(tecrube_puani>100)
            {
                printf("TEBRIKLERRR!!!BIR SONRAKI SEVIYEYE GECTINN!!!\n");
            }

            break;


            case 5 :
             printf("%s seviye atladi.\nGUNCEL SEVIYE:%d\n",ozan_ad,seviye);

            break;


         case 6 :
            printf("TEMEL NITELIKLER\n");
            printf("Can degeri:%d\n",can_degeri);
            printf("Para degeri:%d\n",para);
            printf("Tokluk degeri:%d\n",tokluk_seviyesi);
            printf("Uyku degeri:%d\n",uyku_seviyesi);
            printf("Hijyen degeri:%d\n",hijyen);
            printf("Sosyallik degeri:%d\n",sosyallik);
            printf("------------------------------\n");
            printf("BECERILER\n");
            printf("Guc:%d\n",guc);
            printf("Ceviklik:%d\n",ceviklik);
            printf("Karizma:%d\n",karizma);
            printf("Dayaniklilik:%d\n",dayaniklilik);
            printf("Toplayicilik:%d\n",toplayicilik_becerisi);

            printf("%s durumu gosterildi.\n",ozan_ad);
         break;

         case 7 :

            printf("Oyundan cikmak istiyor musunuz?\n");
            char tercih[10];
            printf("Lutfen tercihinizi 'evet' ya da 'hayir' seklinde belirtiniz!\n");
            scanf("%s",&tercih);
            if(strcmp(tercih,"evet")==0)
            {
                printf("Oyundan cikiliyor...\n");
                break;

            }
            if(strcmp(tercih,"hayir")==0)
            {
                printf("Oyuna devam ediliyor...\n");
                continue;
            }
            break;

         default :
            printf("Hatali giris!!! Lutfen gecerli bir sayi giriniz...\n");
    }
            }

}

    return 0;
}

