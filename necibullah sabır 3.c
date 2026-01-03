#include <stdio.h>

#define KAPASITE 20
#define SAATLIK_UCRET 15.50

int main(void) {
    int otopark[KAPASITE] = {0}; // Tüm yerler başta boş (0)
    int doluYer = 0;
    int secim, girisSaati, cikisSaati;

    printf("--- OTOPARK YONETIM SISTEMI ---\n");

    while (1) {
        // 1. Otopark durumunu en başta göster
        printf("\n*********************************");
        printf("\nMEVCUT DURUM: %d Yer Dolu | %d Yer Bos", doluYer, KAPASITE - doluYer);
        printf("\n*********************************\n");

        printf("1. Arac Girisi Yap\n");
        printf("2. Arac Cikisi Yap ve Ucret Hesapla\n");
        printf("3. Programi Kapat\n");
        printf("Seciminiz: ");
        
        // Kullanıcıdan seçim alıyoruz
        if (scanf("%d", &secim) != 1) break;

        if (secim == 1) {
            // Araç Giriş Aşaması
            if (doluYer < KAPASITE) {
                printf("Giris saati giriniz (0-24): ");
                scanf("%d", &girisSaati);
                
                // Boş olan ilk yeri bul
                for (int i = 0; i < KAPASITE; i++) {
                    if (otopark[i] == 0) {
                        otopark[i] = 1; // Orayı doldur
                        doluYer++;
                        printf("ISLEM: Arac %d numarali yere park edildi.\n", i + 1);
                        break;
                    }
                }
            } else {
                printf("\aKOD: BOS YER YOK! (Kapasite Dolu)\n");
            }

        } else if (secim == 2) {
            // Araç Çıkış Aşaması
            if (doluYer > 0) {
                printf("Cikis saati giriniz (0-24): ");
                scanf("%d", &cikisSaati);
                
                // Ücret hesabı
                float ucret = cikisSaati * SAATLIK_UCRET;
                
                // Bir yeri boşalt
                for (int i = 0; i < KAPASITE; i++) {
                    if (otopark[i] == 1) {
                        otopark[i] = 0;
                        doluYer--;
                        printf("ISLEM: Cikis yapildi. Borcunuz: %.2f TL\n", ucret);
                        break;
                    }
                }
            } else {
                printf("Otopark zaten bos, cikacak arac yok!\n");
            }

        } else if (secim == 3) {
            printf("Sistem kapatiliyor...\n");
            break;
        } else {
            printf("Gecersiz bir sayi girdiniz!\n");
        }
    }

    return 0;
}

