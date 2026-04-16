#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

const double PI = 3.14159265358979323846;

void generer_table_trigo_csv(const char *nomdefichier);
void affiche_fichier(const char *nomdefichier);

int main() {  
    const char *fichier = "Trigo.csv";
    generer_table_trigo_csv(fichier);
    affiche_fichier(fichier);
    return 0; 
}

void generer_table_trigo_csv(const char *nomdefichier) {
    FILE *f = fopen(nomdefichier, "w");
    if (f == NULL) {
        printf("Erreur lors de l'ouverture du fichier.\n");
        exit(1);
    }

    fprintf(f, "Angle(deg),Sinus,Cosinus,Tangente\n");

    for (int i = 0; i <= 360; i++) {
        double x = i * PI / 180.0;
        fprintf(f, "%d,%.5f,%.5f,%.5f\n", i, sin(x), cos(x), tan(x));
    }
    
    fclose(f);
}

void affiche_fichier(const char *nomdefichier) {
    FILE *f = fopen(nomdefichier, "r");                                      //ouverture du fichier
    if (f == NULL) {
        printf("Erreur lors de l'ouverture du fichier.\n");
        return;
    }

    char ligne[256];
    printf("Toutes les donnees:\n");
    while (fgets(ligne, sizeof(ligne), f)) {
        printf("%s", ligne);
    }

    fclose(f);
}
