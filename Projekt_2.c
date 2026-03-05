#include <stdio.h>

extern float _funkcja(float x);
float funkcja(float x);

int main() {


    printf("Program oblicza funkcje f(x)=1/(1+1/x) przy pomocy szeregu Taylora.\n");
    double wejscie;

    while (1) {
        printf("Podaj argument x dla funkcji f(x)=1/(1+1/x)), z przedzialu (-1:1): ");
        int poprawneWejscie = scanf("%lf", &wejscie);
        if (poprawneWejscie == 0||(wejscie>=1||wejscie<=-1)) {
            printf("Niewlasciwe dane wejsciowe!\n");
            while (getchar() != '\n');
            continue;
        }
        printf("Podaj liczbe miejsc po przecinku od 0 do 6\nJak podasz float to zaokragli do calosci! :");
        int dokladnosc;
        poprawneWejscie = scanf("%d", &dokladnosc);
        if (poprawneWejscie == 0) {
            printf("Niewlasciwe dane wejsciowe!\n");
            while (getchar() != '\n');
            continue;
        } else if (dokladnosc < 0 || dokladnosc > 6) {
            printf("Zla liczba miejsc po przecinku natespnym razem podaj liczbe naturalna od 0 do 6!\n");
            continue;
        }
        double wyjscie = funkcja(wejscie);
        printf("Wynik f(x)=1/(1+1/x) dla podanej wartosci x wynosi: ");
        printf("%.*lf\n", dokladnosc, wyjscie);
        printf("Kontynuowac? Jesli tak podaj 't'): ");
        char wybor;
        scanf(" %c", &wybor);
        if (wybor != 't') break;
    }
    return 0;
}
