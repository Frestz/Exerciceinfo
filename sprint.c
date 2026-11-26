#include <stdio.h>

int main()
{
    // Exercice 1
    printf("Bonjour Madame.\n");
    printf("Bonjour Monsieur.\n");

     // Exercice 2
    printf("Je m'appelle Paul.\n");
    printf("J'apprends le langage C !\n");

    printf("\n");
    // Exercice 3
    printf("Je m'appelle Liuxing.\n");
    printf("J'ai 15 ans.\n");
    printf("J'aime les jeux vidéos.\n");

    printf("\n");
    // Exercice 4    
    printf("*****\n");
    printf("*****\n");
    printf("*****\n");
    printf("*****\n");

    printf("\n");
    
    printf("+\n");
    printf("++\n");
    printf("+++\n");
    printf("++++\n");
    printf("+++++\n");

    printf("\n");
    // Exercice 5
    printf("==============================\n");
    printf("       MA CARTE DE VISITE    \n");
    printf("==============================\n");
    printf("Nom : Liuxing\n");
    printf("Âge : 15 ans\n");
    printf("Classe : 5B\n");
    printf("Email : exemple@email.com\n");
    printf("==============================\n");

    // Exercice 6
printf("L        I I I   U        U  X     X   I I I   N     N   G G G  \n");
printf("L          I     U        U   X   X      I     NN    N  G       \n");
printf("L          I     U        U    X X       I     N N   N  G   G G \n");
printf("L          I     U        U   X   X      I     N  N  N  G     G \n");
printf("L L L L  I I I     U U U U   X     X   I I I   N   N N   G G G  \n");

    printf("\n");
    // Exercice 7
    printf("+----------------------------------+\n");
    printf("|          SUPER MARIO BROS          |\n");
    printf("+----------------------------------+\n");
    printf("| SCORE: 00250            LIVES: 3 |\n");
    printf("|                                  |\n");
    printf("|       [?]  [?]   [?]             |\n");
    printf("|                                  |\n");
    printf("|   @                      /\\      |\n");
    printf("====================================\n");
    // Exercice 8
    printf("====================================\n");
    printf(" BIENVENUE DANS MON PROGRAMME\n");
    printf("====================================\n");
    printf("1. Jouer\n");
    printf("2. Options\n");
    printf("3. Quitter\n");
    printf("====================================\n");

    return 0;
}

// --------------------------------------------------
// Nouveau programme
// --------------------------------------------------
#include <stdio.h>

int main()
{
    int age = 17;
    printf("Âge : %d\n", age);

    age = 18;
    printf("Nouvel âge : %d\n\n", age);


    // Exercice 1
    int a = 12;
    int b = 8;
    int somme = a + b;
    printf("La somme de %d et %d est : %d\n\n", a, b, somme);


    // Exercice 2
    double x = 15.0;
    double y = 4.0;
    printf("Addition       : %.2f\n", x + y);
    printf("Soustraction   : %.2f\n", x - y);
    printf("Multiplication : %.2f\n", x * y);
    printf("Division       : %.2f\n\n", x / y);


    // Exercice 3
    float temperature = 21.5;
    printf("La température actuelle est de : %.1f degrés C\n\n", temperature);


    // Exercice 4
    double longueur = 8.5;
    double largeur = 4.0;
    double aire = longueur * largeur;
    printf("L'aire du rectangle est : %.2f cm2\n\n", aire);


    // Exercice 5
    double perimetre = 2 * (longueur + largeur);
    printf("Le périmètre du rectangle est : %.2f cm\n\n", perimetre);


    // Exercice 6
    float note1 = 14.5;
    float note2 = 16.0;
    float note3 = 12.0;
    float moyenne = (note1 + note2 + note3) / 3.0;
    printf("Notes : %.1f, %.1f, %.1f\n", note1, note2, note3);
    printf("Ta moyenne est : %.2f\n\n", moyenne);


    // Exercice 7
    double prixHTVA = 100.0;
    double tauxTVA = 0.21; // TVA à 21%
    double prixTVAC = prixHTVA * (1 + tauxTVA);

    printf("--- Exercice 7 ---\n");
    printf("Prix HTVA : %.2f EUR\n", prixHTVA);
    printf("Prix TVAC : %.2f EUR\n\n", prixTVAC);

  
    // Exercice 8
    double salaireMensuel = 2500.0;
    double salaireAnnuel = salaireMensuel * 12;

    printf("--- Exercice 8 ---\n");
    printf("Salaire mensuel : %.2f EUR\n", salaireMensuel);
    printf("Salaire annuel  : %.2f EUR\n\n", salaireAnnuel);


    // Exercice 9
    double kilometres = 5.5;
    double metres = kilometres * 1000;

    int heures = 2;
    int minutes = heures * 60;

    printf("--- Exercice 9 ---\n");
    printf("%.2f km = %.0f m\n", kilometres, metres);
    printf("%d heures = %d minutes\n\n", heures, minutes);



  
    float math = 15.0;
    float francais = 17.0;
    float sciences = 18.0;
    float moyennebulletin = (math + francais + sciences) / 3.0;

    printf("******** BULLETIN ********\n\n");
  
    printf("Math : %.0f\n", math);
    printf("Francais : %.0f\n", francais);
    printf("Sciences : %.0f\n\n", sciences);
    printf("Moyennebulletin : %.2f\n\n", moyennebulletin);
    printf("***************************\n");

    return 0;
}



// --------------------------------------------------
// Nouveau programme
// --------------------------------------------------
#include <stdio.h>

int main()
{
    // Exercice 1
    int age;

    printf("Quel est ton âge ? ");
    scanf("%d", &age);

    printf("\nBonjour !\n");
    printf("Tu as %d ans.\n\n", age);


    // Exercice 2
    float nombre1, nombre2;
    float somme;


    printf("Saisissez le premier nombre : ");
    scanf("%f", &nombre1);

    printf("Saisissez le deuxième nombre : ");
    scanf("%f", &nombre2);

    somme = nombre1 + nombre2;

    printf("La somme est : %.2f\n\n", somme);


    // Exercice 3
    float a, b;

    printf("Saisissez le premier nombre : ");
    scanf("%f", &a);

    printf("Saisissez le deuxième nombre (non nul) : ");
    scanf("%f", &b);

    printf("Addition : %.2f\n", a + b);
    printf("Soustraction : %.2f\n", a - b);
    printf("Multiplication : %.2f\n", a * b);
    printf("Division : %.2f\n\n", a / b);


    // Exercice 4
    float longueur, largeur;
    float aire;

    printf("Saisissez la longueur : ");
    scanf("%f", &longueur);

    printf("Saisissez la largeur : ");
    scanf("%f", &largeur);

    aire = longueur * largeur;

    printf("L'aire du rectangle est : %.2f cm2\n\n", aire);


    // Exercice 5
    float perimetre;

    perimetre = 2 * (longueur + largeur);

    printf("Le périmètre est : %.2f cm\n\n", perimetre);


    // Exercice 6
    float note1, note2, note3;
    float moyenne;

    printf("Saisissez la première note : ");
    scanf("%f", &note1);

    printf("Saisissez la deuxième note : ");
    scanf("%f", &note2);

    printf("Saisissez la troisieme note : ");
    scanf("%f", &note3);

    moyenne = (note1 + note2 + note3) / 3;

    printf("Ta moyenne est : %.2f\n\n", moyenne);


    // Exercice 7
    float celsius, fahrenheit;

    printf("Saisissez la température en Celsius : ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9 / 5) + 32;

    printf("%.2f Celsius = %.2f Fahrenheit\n\n",
           celsius, fahrenheit);


    // Exercice 8
    float prixHTVA, prixTVAC;

    printf("Saisissez le montant en euros : ");
    scanf("%f", &prixHTVA);

    prixTVAC = prixHTVA * 1.21;

    printf("Prix HTVA : %.2f EUR\n", prixHTVA);
    printf("Prix TVAC : %.2f EUR\n\n", prixTVAC);


    // Exercice 9
    float poids, taille, imc;

    printf("Saisissez votre poids en kg : ");
    scanf("%f", &poids);

    printf("Saisissez votre taille en mètres : ");
    scanf("%f", &taille);

    imc = poids / (taille * taille);

    printf("Votre IMC est : %.2f\n\n", imc);


    // Exercice 10
    float capital, taux, interets;

    printf("Saisissez le capital en euros : ");
    scanf("%f", &capital);

    printf("Saisissez le taux d'intérêt en pourcentage : ");
    scanf("%f", &taux);

    interets = capital * taux / 100;

    printf("Les intérêts apres un an sont : %.2f EUR\n\n",
           interets);


    // Defi
    int ageFiche;
    float tailleFiche, poidsFiche;

    printf("=========================\n");
    printf("     MA FICHE PERSONNELLE\n");
    printf("=========================\n");

    printf("Saisissez votre âge : ");
    scanf("%d", &ageFiche);

    printf("Saisissez votre taille en mètres : ");
    scanf("%f", &tailleFiche);

    printf("Saisissez votre poids en kg : ");
    scanf("%f", &poidsFiche);

    printf("\n=========================\n");
    printf("        MA FICHE\n");
    printf("=========================\n");

    printf("Âge : %d ans\n", ageFiche);
    printf("Taille : %.2f m\n", tailleFiche);
    printf("Poids : %.1f kg\n", poidsFiche);

    printf("=========================\n");

    return 0;
}



// --------------------------------------------------
// Nouveau programme
// --------------------------------------------------
#include <stdio.h>

int main()
{
    // Exercice 1
    int age;

    printf("Quel est ton âge ? ");
    scanf("%d", &age);

    if (age >= 18)
    {
        printf("Tu es majeur.\n\n");
    }
    else
    {
        printf("Tu es mineur.\n\n");
    }


    // Exercice 2
    int nombre;

    printf("Saisissez un nombre : ");
    scanf("%d", &nombre);

    if (nombre > 0)
    {
        printf("Le nombre est positif.\n\n");
    }
    else if (nombre < 0)
    {
        printf("Le nombre est négatif.\n\n");
    }
    else
    {
        printf("Le nombre est nul.\n\n");
    }


    // Exercice 3
    int nombrePair;

    printf("Saisissez un nombre : ");
    scanf("%d", &nombrePair);

    if (nombrePair % 2 == 0)
    {
        printf("Le nombre est pair.\n\n");
    }
    else
    {
        printf("Le nombre est impair.\n\n");
    }


    // Exercice 4
    float note;

    printf("Saisissez votre note : ");
    scanf("%f", &note);

    if (note >= 10)
    {
        printf("Réussi.\n\n");
    }
    else
    {
        printf("Échec.\n\n");
    }


    // Exercice 5
    int a, b;

    printf("Saisissez le premier nombre : ");
    scanf("%d", &a);

    printf("Saisissez le deuxième nombre : ");
    scanf("%d", &b);

    if (a > b)
    {
        printf("Le premier nombre est le plus grand.\n\n");
    }
    else if (b > a)
    {
        printf("Le deuxième nombre est le plus grand.\n\n");
    }
    else
    {
        printf("Les deux nombres sont egaux.\n\n");
    }


    // Exercice 6
    int ageUtilisateur;

    printf("Saisissez votre âge : ");
    scanf("%d", &ageUtilisateur);

    if (ageUtilisateur >= 0 && ageUtilisateur <= 12)
    {
        printf("Enfant.\n\n");
    }
    else if (ageUtilisateur >= 13 && ageUtilisateur <= 17)
    {
        printf("Adolescent.\n\n");
    }
    else if (ageUtilisateur >= 18)
    {
        printf("Adulte.\n\n");
    }
    else
    {
        printf("Âge invalide.\n\n");
    }


    // Exercice 7
    int nombreIntervalle;

    printf("Saisissez un nombre : ");
    scanf("%d", &nombreIntervalle);

    if (nombreIntervalle >= 10 && nombreIntervalle <= 20)
    {
        printf("Le nombre est compris entre 10 et 20.\n\n");
    }
    else
    {
        printf("Le nombre n'est pas compris entre 10 et 20.\n\n");
    }


    // Exercice 8
    float dividende, diviseur;

    printf("Saisissez le premier nombre : ");
    scanf("%f", &dividende);

    printf("Saisissez le deuxième nombre : ");
    scanf("%f", &diviseur);

    if (diviseur != 0)
    {
        printf("Résultat de la division : %.2f\n\n",
               dividende / diviseur);
    }
    else
    {
        printf("La division est impossible : le diviseur vaut zéro.\n\n");
    }


    // Exercice 9
    int nombreDivisible;

    printf("Saisissez un nombre : ");
    scanf("%d", &nombreDivisible);

    if (nombreDivisible % 3 == 0 && nombreDivisible % 5 == 0)
    {
        printf("Le nombre est divisible par 3 et par 5.\n\n");
    }
    else
    {
        printf("Le nombre n'est pas divisible par 3 et par 5.\n\n");
    }


    // Exercice 10
    float noteFinale;

    printf("Saisissez une note sur 20 : ");
    scanf("%f", &noteFinale);

    if (noteFinale < 0 || noteFinale > 20)
    {
        printf("Cette note n’est pas valide.\n\n");
    }
    else if (noteFinale >= 16)
    {
        printf("Très bien.\n\n");
    }
    else if (noteFinale >= 14)
    {
        printf("Bien.\n\n");
    }
    else if (noteFinale >= 10)
    {
        printf("Suffisant.\n\n");
    }
    else
    {
        printf("Insuffisant.\n\n");
    }


    return 0;
}



// --------------------------------------------------
// Nouveau programme
// --------------------------------------------------
#include <stdio.h>

int main()
{
    // Exercice 1
    int choix1;

    printf("1. Bonjour\n");
    printf("2. Bonsoir\n");
    printf("3. Salut\n");
    printf("4. Au revoir\n");
    printf("Votre choix : ");
    scanf("%d", &choix1);

    switch (choix1)
    {
        case 1:
            printf("Bonjour !\n\n");
            break;

        case 2:
            printf("Bonsoir !\n\n");
            break;

        case 3:
            printf("Salut !\n\n");
            break;

        case 4:
            printf("Au revoir !\n\n");
            break;

        default:
            printf("Ce choix n’est pas valide.\n\n");
    }


    // Exercice 2
    int choix2;
    float a, b;

    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Votre choix : ");
    scanf("%d", &choix2);

    printf("Saisissez le premier nombre : ");
    scanf("%f", &a);

    printf("Saisissez le deuxième nombre : ");
    scanf("%f", &b);

    switch (choix2)
    {
        case 1:
            printf("Résultat : %.2f\n\n", a + b);
            break;

        case 2:
            printf("Résultat : %.2f\n\n", a - b);
            break;

        case 3:
            printf("Résultat : %.2f\n\n", a * b);
            break;

        case 4:
            if (b != 0)
            {
                printf("Résultat : %.2f\n\n", a / b);
            }
            else
            {
                printf("La division est impossible : le diviseur vaut zéro.\n\n");
            }
            break;

        default:
            printf("Ce choix n’est pas valide.\n\n");
    }


    // Exercice 3
    int choix3;
    float valeur;

    printf("1. Kilomètres vers mètres\n");
    printf("2. Metres vers kilomètres\n");
    printf("3. Celsius vers Fahrenheit\n");
    printf("4. Fahrenheit vers Celsius\n");
    printf("Votre choix : ");
    scanf("%d", &choix3);

    printf("Saisissez la valeur : ");
    scanf("%f", &valeur);

    switch (choix3)
    {
        case 1:
            printf("%.2f km = %.2f mètres\n\n", valeur, valeur * 1000);
            break;

        case 2:
            printf("%.2f mètres = %.2f km\n\n", valeur, valeur / 1000);
            break;

        case 3:
            printf("%.2f Celsius = %.2f Fahrenheit\n\n",
                   valeur, valeur * 9 / 5 + 32);
            break;

        case 4:
            printf("%.2f Fahrenheit = %.2f Celsius\n\n",
                   valeur, (valeur - 32) * 5 / 9);
            break;

        default:
            printf("Ce choix n’est pas valide.\n\n");
    }


    // Exercice 4
    int choix4;
    float prixHTVA, prixTVAC;

    printf("1. TVA 6 %%\n");
    printf("2. TVA 12 %%\n");
    printf("3. TVA 21 %%\n");
    printf("Votre choix : ");
    scanf("%d", &choix4);

    printf("Saisissez le prix HTVA : ");
    scanf("%f", &prixHTVA);

    switch (choix4)
    {
        case 1:
            prixTVAC = prixHTVA * 1.06;
            printf("Prix TVAC : %.2f EUR\n\n", prixTVAC);
            break;

        case 2:
            prixTVAC = prixHTVA * 1.12;
            printf("Prix TVAC : %.2f EUR\n\n", prixTVAC);
            break;

        case 3:
            prixTVAC = prixHTVA * 1.21;
            printf("Prix TVAC : %.2f EUR\n\n", prixTVAC);
            break;

        default:
            printf("Ce choix n’est pas valide.\n\n");
    }


    // Exercice 5
    int choix5;
    float math = 14;
    float francais = 16;
    float sciences = 18;
    float moyenne;

    printf("1. Voir les points\n");
    printf("2. Calculer la moyenne\n");
    printf("3. Quitter\n");
    printf("Votre choix : ");
    scanf("%d", &choix5);

    switch (choix5)
    {
        case 1:
            printf("Math : %.1f\n", math);
            printf("Francais : %.1f\n", francais);
            printf("Sciences : %.1f\n\n", sciences);
            break;

        case 2:
            moyenne = (math + francais + sciences) / 3;
            printf("Ta moyenne est : %.2f\n\n", moyenne);
            break;

        case 3:
            printf("Fin du menu scolaire.\n\n");
            break;

        default:
            printf("Ce choix n’est pas valide.\n\n");
    }


    // Exercice 6
    int jour;

    printf("Saisissez un nombre entre 1 et 7 : ");
    scanf("%d", &jour);

    switch (jour)
    {
        case 1:
            printf("Lundi\n\n");
            break;

        case 2:
            printf("Mardi\n\n");
            break;

        case 3:
            printf("Mercredi\n\n");
            break;

        case 4:
            printf("Jeudi\n\n");
            break;

        case 5:
            printf("Vendredi\n\n");
            break;

        case 6:
            printf("Samedi\n\n");
            break;

        case 7:
            printf("Dimanche\n\n");
            break;

        default:
            printf("Ce jour n’est pas valide.\n\n");
    }


    // Exercice 7
    int mois;

    printf("Saisissez un nombre entre 1 et 12 : ");
    scanf("%d", &mois);

    switch (mois)
    {
        case 1:
            printf("Janvier\n\n");
            break;

        case 2:
            printf("Février\n\n");
            break;

        case 3:
            printf("Mars\n\n");
            break;

        case 4:
            printf("Avril\n\n");
            break;

        case 5:
            printf("Mai\n\n");
            break;

        case 6:
            printf("Juin\n\n");
            break;

        case 7:
            printf("Juillet\n\n");
            break;

        case 8:
            printf("Août\n\n");
            break;

        case 9:
            printf("Septembre\n\n");
            break;

        case 10:
            printf("Octobre\n\n");
            break;

        case 11:
            printf("Novembre\n\n");
            break;

        case 12:
            printf("Décembre\n\n");
            break;

        default:
            printf("Ce mois n’est pas valide.\n\n");
    }


    // Exercice 8
    int choix8;

    printf("1. Nouveau\n");
    printf("2. Ouvrir\n");
    printf("3. Enregistrer\n");
    printf("4. Quitter\n");
    printf("Votre choix : ");
    scanf("%d", &choix8);

    switch (choix8)
    {
        case 1:
            printf("Nouveau fichier créé.\n\n");
            break;

        case 2:
            printf("Ouverture du fichier.\n\n");
            break;

        case 3:
            printf("Fichier enregistré.\n\n");
            break;

        case 4:
            printf("Fermeture du programme.\n\n");
            break;

        default:
            printf("Ce choix n’est pas valide.\n\n");
    }


    return 0;
}




// --------------------------------------------------
// Nouveau programme
// --------------------------------------------------
#include <stdio.h>

int main()
{
    // Exercice 1
    int i;


    for (i = 1; i <= 20; i++)
    {
        printf("%d\n", i);
    }

    printf("\n");


    // Exercice 2


    for (i = 10; i >= 1; i--)
    {
        printf("%d\n", i);
    }

    printf("Décollage !\n\n");


    // Exercice 3


    for (i = 2; i <= 50; i += 2)
    {
        printf("%d\n", i);
    }

    printf("\n");


    // Exercice 4


    for (i = 5; i <= 100; i += 5)
    {
        printf("%d\n", i);
    }

    printf("\n");


    // Exercice 5
    int somme = 0;


    for (i = 1; i <= 100; i++)
    {
        somme = somme + i;
    }

    printf("La somme de 1 a 100 est : %d\n\n", somme);


    // Exercice 6
    int nombre;

    printf("Saisissez un nombre : ");
    scanf("%d", &nombre);

    for (i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", nombre, i, nombre * i);
    }

    printf("\n");


    // Exercice 7
    int code;


    do
    {
        printf("Saisissez le code : ");
        scanf("%d", &code);

        if (code != 1234)
        {
            printf("Code incorrect. Réessaiez.\n");
        }

    } while (code != 1234);

    printf("Acces autorise.\n\n");


    // Exercice 8
    int choix;
    float a, b;
    int recommencer = 1;


    while (recommencer == 1)
    {
        printf("1. Addition\n");
        printf("2. Soustraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        printf("Saisissez le premier nombre : ");
        scanf("%f", &a);

        printf("Saisissez le deuxième nombre : ");
        scanf("%f", &b);

        switch (choix)
        {
            case 1:
                printf("Résultat : %.2f\n", a + b);
                break;

            case 2:
                printf("Résultat : %.2f\n", a - b);
                break;

            case 3:
                printf("Résultat : %.2f\n", a * b);
                break;

            case 4:
                if (b != 0)
                {
                    printf("Résultat : %.2f\n", a / b);
                }
                else
                {
                    printf("La division est impossible : le diviseur vaut zéro.\n");
                }
                break;

            default:
                printf("Ce choix n’est pas valide.\n");
        }

        printf("\nVoulez-vous recommencer ?\n");
        printf("1. Oui\n");
        printf("0. Non\n");
        scanf("%d", &recommencer);

        printf("\n");
    }


    // Exercice 9
    float note;
    float total = 0;
    int compteur = 0;
    float moyenne;


    printf("Saisissez une note (-1 pour terminer) : ");
    scanf("%f", &note);

    while (note != -1)
    {
        total = total + note;
        compteur++;

        printf("Saisissez une note (-1 pour terminer) : ");
        scanf("%f", &note);
    }

    if (compteur > 0)
    {
        moyenne = total / compteur;
        printf("Ta moyenne est : %.2f\n\n", moyenne);
    }
    else
    {
        printf("Aucune note n’a été saisie.\n\n");
    }


    // Exercice 10
    int secret = 7;
    int reponse;


    do
    {
        printf("Devinez le nombre secret : ");
        scanf("%d", &reponse);

        if (reponse < secret)
        {
            printf("Trop petit.\n");
        }
        else if (reponse > secret)
        {
            printf("Trop grand.\n");
        }
        else
        {
            printf("Bravo !\n\n");
        }

    } while (reponse != secret);


    // Defi
    int choixBoisson;


    do
    {
        printf("====================\n");
        printf("   DISTRIBUTEUR\n");
        printf("====================\n");
        printf("1. Café\n");
        printf("2. Thé\n");
        printf("3. Chocolat chaud\n");
        printf("0. Quitter\n");
        printf("====================\n");
        printf("Votre choix : ");
        scanf("%d", &choixBoisson);

        switch (choixBoisson)
        {
            case 1:
                printf("Vous avez choisi un cafe.\n\n");
                break;

            case 2:
                printf("Vous avez choisi un the.\n\n");
                break;

            case 3:
                printf("Vous avez choisi un chocolat chaud.\n\n");
                break;

            case 0:
                printf("Merci et a bientot !\n\n");
                break;

            default:
                printf("Ce choix n’est pas valide.\n\n");
        }

    } while (choixBoisson != 0);


    return 0;
}


// --------------------------------------------------
// Nouveau programme
// --------------------------------------------------
#include <stdio.h>

int main()
{
    int i, nombre;
    int puissance;
    int factorielle;
    int somme;

    // Exercice 1
    for(i = 1; i <= 100; i++)
    {
        printf("%d\n", i);
    }

    // Exercice 2
    for(i = 20; i >= 1; i--)
    {
        printf("%d\n", i);
    }
    printf("Décollage !\n");

    // Exercice 3
    for(i = 2; i <= 100; i = i + 2)
    {
        printf("%d\n", i);
    }

    // Exercice 4
    for(i = 3; i <= 99; i = i + 3)
    {
        printf("%d\n", i);
    }

    // Exercice 5
    printf("Saisissez un nombre : ");
    scanf("%d", &nombre);

    for(i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", nombre, i, nombre * i);
    }

    // Exercice 6
    puissance = 1;

    for(i = 1; i <= 10; i++)
    {
        puissance = puissance * 2;
        printf("2^%d = %d\n", i, puissance);
    }

    // Exercice 7
    printf("Saisissez un entier positif : ");
    scanf("%d", &nombre);

    factorielle = 1;

    for(i = 1; i <= nombre; i++)
    {
        factorielle = factorielle * i;
    }

    printf("%d! = %d\n", nombre, factorielle);

    // Exercice 8
    somme = 0;

    for(i = 1; i <= 10; i++)
    {
        somme = somme + i * i;
    }

    printf("Somme des carrés = %d\n", somme);

    // Exercice 9
    for(i = 5; i <= 100; i = i + 5)
    {
        printf("%d\n", i);
    }

    // Exercice 10
    for(i = 1; i <= 10; i++)
    {
        printf("*");
    }

    printf("\n");

    return 0;
}


// --------------------------------------------------
// Nouveau programme
// --------------------------------------------------
#include <stdio.h>

int main()
{
    int i, j;
    int lignes, colonnes;

    // Exercice 1
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= 5; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // Exercice 2
    printf("Nombre de lignes : ");
    scanf("%d", &lignes);

    printf("Nombre de colonnes : ");
    scanf("%d", &colonnes);

    for(i = 1; i <= lignes; i++)
    {
        for(j = 1; j <= colonnes; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // Exercice 3
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // Exercice 4
    for(i = 5; i >= 1; i--)
    {
        for(j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // Exercice 5
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= 5 - i; j++)
        {
            printf(" ");
        }

        for(j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    // Exercice 6
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= 5; j++)
        {
            printf("%d ", i * j);
        }
        printf("\n");
    }

    // Exercice 7
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= 6; j++)
        {
            if((i + j) % 2 == 0)
            {
                printf("X");
            }
            else
            {
                printf("O");
            }
        }
        printf("\n");
    }

    // Exercice 8
    for(i = 1; i <= 3; i++)
    {
        for(j = 1; j <= 3; j++)
        {
            printf("(%d,%d) ", i, j);
        }
        printf("\n");
    }

    // Exercice 9
    for(i = 1; i <= 10; i++)
    {
        for(j = 1; j <= 10; j++)
        {
            printf("%d ", i * j);
        }
        printf("\n");
    }

    // Exercice 10
    for(i = 1; i <= 4; i++)
    {
        for(j = 1; j <= 10; j++)
        {
            if(i == 1 || i == 4 || j == 1 || j == 10)
            {
                printf("#");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}


// --------------------------------------------------
// Nouveau programme
// --------------------------------------------------
#include <stdio.h>

// Exercice 1
void afficherTitre()
{
    printf("====================\n");
    printf("MON PROGRAMME\n");
    printf("====================\n");
}

// Exercice 2
void afficherMenu()
{
    printf("=== MENU ===\n");
    printf("1. Jouer\n");
    printf("2. Quitter\n");
}

void afficherFin()
{
    printf("Fin du programme !\n");
}

// Exercice 3
int carre(int nombre)
{
    return nombre * nombre;
}

// Exercice 4
int cube(int nombre)
{
    return nombre * nombre * nombre;
}

// Exercice 5
int maximum(int nombre1, int nombre2)
{
    if(nombre1 > nombre2)
    {
        return nombre1;
    }
    else
    {
        return nombre2;
    }
}

// Exercice 6
int pair(int nombre)
{
    if(nombre % 2 == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

// Exercice 7
float moyenne(float note1, float note2)
{
    return (note1 + note2) / 2;
}

int main()
{
    int nombre;
    int nombre1, nombre2;
    float note1, note2;

    // Exercice 1
    afficherTitre();

    // Exercice 2
    afficherMenu();
    afficherFin();

    // Exercice 3
    printf("Saisissez un nombre : ");
    scanf("%d", &nombre);

    printf("Carre = %d\n", carre(nombre));

    // Exercice 4
    printf("Cube = %d\n", cube(nombre));

    // Exercice 5
    printf("Saisissez deux nombres : ");
    scanf("%d %d", &nombre1, &nombre2);

    printf("Maximum = %d\n", maximum(nombre1, nombre2));

    // Exercice 6
    printf("Saisissez un nombre : ");
    scanf("%d", &nombre);

    if(pair(nombre) == 1)
    {
        printf("Le nombre est pair\n");
    }
    else
    {
        printf("Le nombre est impair\n");
    }

    // Exercice 7
    printf("Saisissez deux notes : ");
    scanf("%f %f", &note1, &note2);

    printf("Moyenne = %.2f\n", moyenne(note1, note2));

    return 0;
}



// --------------------------------------------------
// Nouveau programme
// --------------------------------------------------
#include <stdio.h>

// Exercice 1
void afficherNombre(int nombre)
{
    printf("Nombre = %d\n", nombre);
}

// Exercice 2
int carre(int nombre)
{
    return nombre * nombre;
}

// Exercice 3
int cube(int nombre)
{
    return nombre * nombre * nombre;
}

// Exercice 4
int addition(int a, int b)
{
    return a + b;
}

// Exercice 5
int maximum(int a, int b)
{
    if(a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

// Exercice 6
float aireRectangle(float longueur, float largeur)
{
    return longueur * largeur;
}

// Exercice 7
float calculTVA(float prixHT)
{
    return prixHT * 1.21;
}

// Exercice 8
void tableMultiplication(int nombre)
{
    int i;

    for(i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", nombre, i, nombre * i);
    }
}

int main()
{
    int nombre;
    int a, b;
    float longueur, largeur;
    float prixHT;

    // Exercice 1
    printf("Saisissez un nombre : ");
    scanf("%d", &nombre);

    afficherNombre(nombre);

    // Exercice 2
    printf("Carre de %d = %d\n", nombre, carre(nombre));
    printf("Carre de 5 = %d\n", carre(5));
    printf("Carre de 10 = %d\n", carre(10));

    // Exercice 3
    printf("Cube de %d = %d\n", nombre, cube(nombre));

    // Exercice 4
    printf("Saisissez deux nombres : ");
    scanf("%d %d", &a, &b);

    printf("Addition = %d\n", addition(a, b));

    // Exercice 5
    printf("Maximum = %d\n", maximum(a, b));

    // Exercice 6
    printf("Saisissez la longueur : ");
    scanf("%f", &longueur);

    printf("Saisissez la largeur : ");
    scanf("%f", &largeur);

    printf("Aire = %.2f\n", aireRectangle(longueur, largeur));

    // Exercice 7
    printf("Saisissez le prix HT : ");
    scanf("%f", &prixHT);

    printf("Prix TVAC = %.2f\n", calculTVA(prixHT));

    // Exercice 8
    printf("Saisissez un nombre : ");
    scanf("%d", &nombre);

    tableMultiplication(nombre);

    return 0;
}


#include <stdio.h>

// Exercice 1
void afficherTitre()
{
    printf("====================\n");
    printf("MON PROGRAMME\n");
    printf("====================\n");
}

// Exercice 2
void afficherMenu()
{
    printf("Menu\n");
}

void afficherFin()
{
    printf("Fin du programme.\n");
}

// Exercice 3
int carre(int nombre)
{
    return nombre * nombre;
}

// Exercice 4
int cube(int nombre)
{
    return nombre * nombre * nombre;
}

// Exercice 5
int maximum(int a, int b)
{
    if(a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

// Exercice 6
int estPair(int nombre)
{
    if(nombre % 2 == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

// Exercice 7
float moyenne(float note1, float note2)
{
    return (note1 + note2) / 2;
}

// Exercice 8
int addition(int a, int b)
{
    return a + b;
}

int soustraction(int a, int b)
{
    return a - b;
}

int multiplication(int a, int b)
{
    return a * b;
}

float division(float a, float b)
{
    return a / b;
}

void calculatrice()
{
    int choix;
    float a, b;

    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    printf("Entrez le premier nombre : ");
    scanf("%f", &a);

    printf("Entrez le deuxieme nombre : ");
    scanf("%f", &b);

    switch(choix)
    {
        case 1:
            printf("Resultat : %.2f\n", addition(a, b));
            break;

        case 2:
            printf("Resultat : %.2f\n", soustraction(a, b));
            break;

        case 3:
            printf("Resultat : %.2f\n", multiplication(a, b));
            break;

        case 4:
            if(b != 0)
            {
                printf("Resultat : %.2f\n", division(a, b));
            }
            else
            {
                printf("Division impossible.\n");
            }
            break;

        default:
            printf("Choix invalide.\n");
    }
}

int main()
{
    int nombre;
    int a, b;
    float note1, note2;

    // Exercice 1
    afficherTitre();

    // Exercice 2
    afficherMenu();
    afficherFin();

    // Exercice 3
    printf("Saisissez un nombre : ");
    scanf("%d", &nombre);

    printf("Carre = %d\n", carre(nombre));

    // Exercice 4
    printf("Cube = %d\n", cube(nombre));

    // Exercice 5
    printf("Saisissez deux nombres : ");
    scanf("%d %d", &a, &b);

    printf("Maximum = %d\n", maximum(a, b));

    // Exercice 6
    printf("Saisissez un nombre : ");
    scanf("%d", &nombre);

    if(estPair(nombre) == 1)
    {
        printf("Le nombre est pair.\n");
    }
    else
    {
        printf("Le nombre est impair.\n");
    }

    // Exercice 7
    printf("Saisissez deux notes : ");
    scanf("%f %f", &note1, &note2);

    printf("Moyenne = %.2f\n", moyenne(note1, note2));

    // Exercice 8
    calculatrice();

    return 0;
}


#include <stdio.h>

// Exercice 1
void afficherNombre(int nombre)
{
    printf("Nombre = %d\n", nombre);
}

// Exercice 2
int carre(int nombre)
{
    return nombre * nombre;
}

// Exercice 3
int cube(int nombre)
{
    return nombre * nombre * nombre;
}

// Exercice 4
int addition(int a, int b)
{
    return a + b;
}

// Exercice 5
int maximum(int a, int b)
{
    if(a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

// Exercice 6
float aireRectangle(float longueur, float largeur)
{
    return longueur * largeur;
}

// Exercice 7
float calculTVA(float prixHT)
{
    return prixHT * 1.21;
}

// Exercice 8
void tableMultiplication(int nombre)
{
    int i;

    for(i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", nombre, i, nombre * i);
    }
}

// Exercice 9
int soustraction(int a, int b)
{
    return a - b;
}

int multiplication(int a, int b)
{
    return a * b;
}

float division(int a, int b)
{
    return (float) a / b;
}

void calculatrice()
{
    int choix;
    int a, b;

    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    printf("Entrez le premier nombre : ");
    scanf("%d", &a);

    printf("Entrez le deuxieme nombre : ");
    scanf("%d", &b);

    switch(choix)
    {
        case 1:
            printf("Resultat : %d\n", addition(a, b));
            break;

        case 2:
            printf("Resultat : %d\n", soustraction(a, b));
            break;

        case 3:
            printf("Resultat : %d\n", multiplication(a, b));
            break;

        case 4:
            if(b != 0)
            {
                printf("Resultat : %.2f\n", division(a, b));
            }
            else
            {
                printf("Division impossible.\n");
            }
            break;

        default:
            printf("Choix invalide.\n");
    }
}

int main()
{
    int nombre;
    int a, b;
    float longueur, largeur;
    float prixHT;

    // Exercice 1
    printf("Saisissez un nombre : ");
    scanf("%d", &nombre);

    afficherNombre(nombre);

    // Exercice 2
    printf("Carre de %d = %d\n", nombre, carre(nombre));
    printf("Carre de 5 = %d\n", carre(5));
    printf("Carre de 10 = %d\n", carre(10));

    // Exercice 3
    printf("Cube de %d = %d\n", nombre, cube(nombre));

    // Exercice 4
    printf("Saisissez deux nombres : ");
    scanf("%d %d", &a, &b);

    printf("Addition = %d\n", addition(a, b));

    // Exercice 5
    printf("Maximum = %d\n", maximum(a, b));

    // Exercice 6
    printf("Saisissez la longueur : ");
    scanf("%f", &longueur);

    printf("Saisissez la largeur : ");
    scanf("%f", &largeur);

    printf("Aire = %.2f\n", aireRectangle(longueur, largeur));

    // Exercice 7
    printf("Saisissez le prix HT : ");
    scanf("%f", &prixHT);

    printf("Prix TVAC = %.2f\n", calculTVA(prixHT));

    // Exercice 8
    printf("Saisissez un nombre : ");
    scanf("%d", &nombre);

    tableMultiplication(nombre);

    // Exercice 9
    calculatrice();

    return 0;
}


#include <stdio.h>

int main()
{
    // Exercice 1
    int nombres[10] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int i;

    printf("Exercice 1 - Affichage\n");

    for(i = 0; i < 10; i++)
    {
        printf("%d\n", nombres[i]);
    }

    // Exercice 2
    int notes[5];

    printf("\nExercice 2 - Saisie\n");

    for(i = 0; i < 5; i++)
    {
        printf("Saisissez un nombre : ");
        scanf("%d", &notes[i]);
    }

    printf("Les nombres saisis sont :\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\n", notes[i]);
    }

    // Exercice 3
    int somme = 0;

    for(i = 0; i < 5; i++)
    {
        somme = somme + notes[i];
    }

    printf("\nExercice 3 - Somme\n");
    printf("Somme = %d\n", somme);

    // Exercice 4
    float moyenne;

    moyenne = (float)somme / 5;

    printf("\nExercice 4 - Moyenne\n");
    printf("Moyenne = %.2f\n", moyenne);

    // Exercice 5
    int maximum = notes[0];

    for(i = 1; i < 5; i++)
    {
        if(notes[i] > maximum)
        {
            maximum = notes[i];
        }
    }

    printf("\nExercice 5 - Maximum\n");
    printf("Maximum = %d\n", maximum);

    // Exercice 6
    int minimum = notes[0];

    for(i = 1; i < 5; i++)
    {
        if(notes[i] < minimum)
        {
            minimum = notes[i];
        }
    }

    printf("\nExercice 6 - Minimum\n");
    printf("Minimum = %d\n", minimum);

    // Exercice 7
    int compteur = 0;

    for(i = 0; i < 5; i++)
    {
        if(notes[i] >= 10)
        {
            compteur++;
        }
    }

    printf("\nExercice 7 - Compter\n");
    printf("Nombre de notes superieures ou egales a 10 : %d\n", compteur);

    // Exercice 8
    int recherche;
    int trouve = 0;

    printf("\nExercice 8 - Recherche simple\n");
    printf("Saisissez un nombre a rechercher : ");
    scanf("%d", &recherche);

    for(i = 0; i < 5; i++)
    {
        if(notes[i] == recherche)
        {
            trouve = 1;
        }
    }

    if(trouve == 1)
    {
        printf("Le nombre est present dans le tableau.\n");
    }
    else
    {
        printf("Le nombre n'est pas present dans le tableau.\n");
    }

    // Exercice 9
    printf("\nExercice 9 - Inverser l'ordre d'affichage\n");

    for(i = 4; i >= 0; i--)
    {
        printf("%d\n", notes[i]);
    }

    return 0;
}


#include <stdio.h>
#include <string.h>

// Exercice 1
int main()
{
    char prenom[50] = "Alice";

    printf("Exercice 1 - Affichage\n");
    printf("%s\n", prenom);

    // Exercice 2
    printf("\nExercice 2 - Saisie\n");

    printf("Saisissez votre prenom : ");
    scanf("%49s", prenom);

    printf("Votre prenom est : %s\n", prenom);

    // Exercice 3
    printf("\nExercice 3 - Longueur\n");

    printf("Longueur du prenom : %d\n", (int)strlen(prenom));

    // Exercice 4
    char copie[50];

    strcpy(copie, prenom);

    printf("\nExercice 4 - Copie\n");
    printf("Premiere chaine : %s\n", prenom);
    printf("Deuxieme chaine : %s\n", copie);

    // Exercice 5
    char nom[50] = "Dupont";
    char nomComplet[100] = "";

    strcpy(nomComplet, prenom);
    strcat(nomComplet, " ");
    strcat(nomComplet, nom);

    printf("\nExercice 5 - Concaténation\n");
    printf("Nom complet : %s\n", nomComplet);

    // Exercice 6
    char prenom1[50];
    char prenom2[50];

    printf("\nExercice 6 - Comparaison\n");

    printf("Saisissez un premier prenom : ");
    scanf("%49s", prenom1);

    printf("Saisissez un deuxieme prenom : ");
    scanf("%49s", prenom2);

    if(strcmp(prenom1, prenom2) == 0)
    {
        printf("Les deux prenoms sont identiques.\n");
    }
    else
    {
        printf("Les deux prenoms sont differents.\n");
    }

    // Exercice 7
    printf("\nExercice 7 - Initiales\n");

    printf("Premiere lettre : %c\n", prenom[0]);
    printf("Derniere lettre : %c\n", prenom[strlen(prenom) - 1]);

    // Exercice 8
    int i;
    int compteur = 0;
    int longueur = strlen(prenom);

    printf("\nExercice 8 - Compter les voyelles\n");

    for(i = 0; i < longueur; i++)
    {
        if(prenom[i] == 'a' || prenom[i] == 'e' ||
           prenom[i] == 'i' || prenom[i] == 'o' ||
           prenom[i] == 'u' || prenom[i] == 'y' ||
           prenom[i] == 'A' || prenom[i] == 'E' ||
           prenom[i] == 'I' || prenom[i] == 'O' ||
           prenom[i] == 'U' || prenom[i] == 'Y')
        {
            compteur++;
        }
    }

    printf("Nombre de voyelles : %d\n", compteur);

    // Exercice 9
    printf("\nExercice 9 - Inverser l'affichage\n");

    for(i = longueur - 1; i >= 0; i--)
    {
        printf("%c", prenom[i]);
    }

    printf("\n");

    // Exercice 10
    char prenomCarnet[50];
    char nomCarnet[50];

    printf("\nExercice 10 - Mini carnet\n");

    printf("Saisissez un prenom : ");
    scanf("%49s", prenomCarnet);

    printf("Saisissez un nom : ");
    scanf("%49s", nomCarnet);

    printf("\nNom : %s\n", nomCarnet);
    printf("Prenom : %s\n", prenomCarnet);

    return 0;
}


#include <stdio.h>
#include <string.h>

// Exercice 10 - Fonctions
void encoderPrenoms(char prenoms[5][50])
{
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("Saisissez un prenom : ");
        scanf("%49s", prenoms[i]);
    }
}

void afficherPrenoms(char prenoms[5][50])
{
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("%s\n", prenoms[i]);
    }
}

int rechercherPrenom(char prenoms[5][50], char recherche[50])
{
    int i;

    for(i = 0; i < 5; i++)
    {
        if(strcmp(prenoms[i], recherche) == 0)
        {
            return 1;
        }
    }

    return 0;
}

int main()
{
    int i;

    // Exercice 1
    char liste[5][50] = {"Alice", "Lucas", "Thomas", "Emma", "Louis"};

    printf("Exercice 1 - Liste de prenoms\n");

    afficherPrenoms(liste);

    // Exercice 2
    char prenoms[5][50];

    printf("\nExercice 2 - Encodage\n");

    encoderPrenoms(prenoms);

    printf("\nLes prenoms saisis sont :\n");
    afficherPrenoms(prenoms);

    // Exercice 3
    char recherche[50];

    printf("\nExercice 3 - Recherche\n");

    printf("Quel prenom recherchez-vous ? ");
    scanf("%49s", recherche);

    if(rechercherPrenom(prenoms, recherche) == 1)
    {
        printf("Le prenom est present dans la liste.\n");
    }
    else
    {
        printf("Le prenom n'est pas present dans la liste.\n");
    }

    // Exercice 4
    int compteur = 0;

    printf("\nExercice 4 - Compter\n");

    for(i = 0; i < 5; i++)
    {
        if(strlen(prenoms[i]) > 0)
        {
            compteur++;
        }
    }

    printf("Nombre de prenoms encodes : %d\n", compteur);

    // Exercice 5
    int plusLong = 0;

    for(i = 1; i < 5; i++)
    {
        if(strlen(prenoms[i]) > strlen(prenoms[plusLong]))
        {
            plusLong = i;
        }
    }

    printf("\nExercice 5 - Plus long prenom\n");
    printf("Le plus long prenom est : %s\n", prenoms[plusLong]);

    // Exercice 6
    printf("\nExercice 6 - Ordre inverse\n");

    for(i = 4; i >= 0; i--)
    {
        printf("%s\n", prenoms[i]);
    }

    // Exercice 7
    int indice;

    printf("\nExercice 7 - Modifier un prenom\n");

    printf("Saisissez un indice entre 1 et 5 : ");
    scanf("%d", &indice);

    if(indice >= 1 && indice <= 5)
    {
        printf("Saisissez le nouveau prenom : ");
        scanf("%49s", prenoms[indice - 1]);

        printf("Nouvelle liste :\n");
        afficherPrenoms(prenoms);
    }
    else
    {
        printf("Indice invalide.\n");
    }

    // Exercice 8
    char villes[10][50] = {
        "Bruxelles", "Paris", "Londres", "Madrid", "Rome",
        "Berlin", "Amsterdam", "Lisbonne", "Tokyo", "Huy"
    };

    printf("\nExercice 8 - Liste de villes\n");

    for(i = 0; i < 10; i++)
    {
        printf("%d. %s\n", i + 1, villes[i]);
    }

    // Exercice 9
    char noms[3][50] = {"Dupont", "Martin", "Durand"};
    char prenomsCarnet[3][50] = {"Alice", "Lucas", "Emma"};

    printf("\nExercice 9 - Mini repertoire\n");

    printf("Nom\t\tPrenom\n");

    for(i = 0; i < 3; i++)
    {
        printf("%s\t\t%s\n", noms[i], prenomsCarnet[i]);
    }

    // Exercice 10
    printf("\nExercice 10 - Fonctions\n");

    printf("Liste des prenoms :\n");
    afficherPrenoms(prenoms);

    printf("Recherche d'un prenom : ");
    scanf("%49s", recherche);

    if(rechercherPrenom(prenoms, recherche) == 1)
    {
        printf("Prenom trouve.\n");
    }
    else
    {
        printf("Prenom non trouve.\n");
    }

    return 0;
}


#include <stdio.h>

// Exercice 7
void sauvegarder(int notes[5])
{
    FILE *fichier;
    int i;

    fichier = fopen("notes.txt", "w");

    if(fichier == NULL)
    {
        printf("Erreur lors de la sauvegarde.\n");
    }
    else
    {
        for(i = 0; i < 5; i++)
        {
            fprintf(fichier, "%d\n", notes[i]);
        }

        fclose(fichier);
        printf("Notes sauvegardees.\n");
    }
}

// Exercice 8
int charger(int notes[5])
{
    FILE *fichier;
    int i;

    fichier = fopen("notes.txt", "r");

    if(fichier == NULL)
    {
        printf("Le fichier n'existe pas.\n");
        return 0;
    }

    for(i = 0; i < 5; i++)
    {
        if(fscanf(fichier, "%d", &notes[i]) != 1)
        {
            printf("Erreur de lecture.\n");
            fclose(fichier);
            return 0;
        }
    }

    fclose(fichier);
    return 1;
}

// Exercice 10
void ecrirePrenom(char prenom[50])
{
    FILE *fichier;

    fichier = fopen("prenom.txt", "w");

    if(fichier == NULL)
    {
        printf("Erreur lors de l'ouverture du fichier.\n");
    }
    else
    {
        fprintf(fichier, "%s\n", prenom);
        fclose(fichier);
    }
}

void lirePrenom()
{
    FILE *fichier;
    char prenom[50];

    fichier = fopen("prenom.txt", "r");

    if(fichier == NULL)
    {
        printf("Le fichier n'existe pas.\n");
    }
    else
    {
        fscanf(fichier, "%49s", prenom);
        printf("Prenom : %s\n", prenom);
        fclose(fichier);
    }
}

void ecrireLignes()
{
    FILE *fichier;

    fichier = fopen("lignes.txt", "w");

    if(fichier == NULL)
    {
        printf("Erreur lors de l'ouverture du fichier.\n");
    }
    else
    {
        fprintf(fichier, "Premiere ligne\n");
        fprintf(fichier, "Deuxieme ligne\n");
        fprintf(fichier, "Troisieme ligne\n");

        fclose(fichier);
    }
}

void ajouterJournal()
{
    FILE *fichier;

    fichier = fopen("journal.txt", "a");

    if(fichier == NULL)
    {
        printf("Erreur lors de l'ouverture du journal.\n");
    }
    else
    {
        fprintf(fichier, "Le programme a ete lance.\n");
        fclose(fichier);
    }
}

int main()
{
    // Exercice 1
    FILE *fichier;
    char prenom[50] = "Liuxing";

    fichier = fopen("prenom.txt", "w");

    if(fichier != NULL)
    {
        fprintf(fichier, "%s\n", prenom);
        fclose(fichier);
        printf("Prenom enregistre.\n");
    }
    else
    {
        printf("Erreur lors de l'ouverture du fichier.\n");
    }

    printf("\n");

    // Exercice 2
    char prenomLu[50];

    fichier = fopen("prenom.txt", "r");

    if(fichier != NULL)
    {
        fscanf(fichier, "%49s", prenomLu);
        printf("Prenom dans le fichier : %s\n", prenomLu);
        fclose(fichier);
    }
    else
    {
        printf("Le fichier n'existe pas.\n");
    }

    printf("\n");

    // Exercice 3
    fichier = fopen("lignes.txt", "w");

    if(fichier != NULL)
    {
        fprintf(fichier, "Premiere ligne\n");
        fprintf(fichier, "Deuxieme ligne\n");
        fprintf(fichier, "Troisieme ligne\n");

        fclose(fichier);
        printf("Les lignes ont ete enregistrees.\n");
    }

    printf("\n");

    // Exercice 4
    int notes[5];
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("Saisissez une note : ");
        scanf("%d", &notes[i]);
    }

    sauvegarder(notes);

    printf("\n");

    // Exercice 5
    printf("Notes sauvegardees :\n");

    if(charger(notes) == 1)
    {
        for(i = 0; i < 5; i++)
        {
            printf("Note %d : %d\n", i + 1, notes[i]);
        }
    }

    printf("\n");

    // Exercice 6
    ajouterJournal();

    printf("Nouvelle ligne ajoutee au journal.\n");

    printf("\n");

    // Exercice 7
    printf("Exercice 7 - Sauvegarde automatique\n");

    sauvegarder(notes);

    printf("\n");

    // Exercice 8
    printf("Exercice 8 - Chargement automatique\n");

    if(charger(notes) == 1)
    {
        printf("Chargement reussi.\n");
    }

    printf("\n");

    // Exercice 9
    printf("Exercice 9 - Verification\n");

    fichier = fopen("fichier_inexistant.txt", "r");

    if(fichier == NULL)
    {
        printf("Le fichier n'existe pas.\n");
    }
    else
    {
        printf("Le fichier existe.\n");
        fclose(fichier);
    }

    printf("\n");

    // Exercice 10
    printf("Exercice 10 - Reorganisation\n");

    ecrirePrenom(prenom);
    lirePrenom();
    ecrireLignes();
    ajouterJournal();

    return 0;
}


#include <stdio.h>
#include <string.h>

// Exercice 6 et 10
int rechercherNom(char noms[][30], int nbContacts, char nomRecherche[])
{
    int i;

    for(i = 0; i < nbContacts; i++)
    {
        if(strcmp(noms[i], nomRecherche) == 0)
        {
            return i;
        }
    }

    return -1;
}

// Exercice 7
void afficherContact(int position, char prenoms[][30], char noms[][30], char villes[][30])
{
    printf("Prenom : %s\n", prenoms[position]);
    printf("Nom : %s\n", noms[position]);
    printf("Ville : %s\n", villes[position]);
}

int main()
{
    // Exercice 1
    int nombres[5] = {12, 25, 8, 42, 17};
    int nombreRecherche;
    int position;
    int i;

    printf("Exercice 1 - Rechercher un nombre\n");

    printf("Saisissez un nombre : ");
    scanf("%d", &nombreRecherche);

    position = -1;

    for(i = 0; i < 5; i++)
    {
        if(nombres[i] == nombreRecherche)
        {
            position = i;
        }
    }

    if(position != -1)
    {
        printf("Le nombre est present.\n");
    }
    else
    {
        printf("Le nombre est absent.\n");
    }

    printf("\n");

    // Exercice 2
    printf("Exercice 2 - Position\n");

    if(position != -1)
    {
        printf("Position : %d\n", position + 1);
    }
    else
    {
        printf("Aucune position trouvee.\n");
    }

    printf("\n");

    // Exercice 3
    char prenoms[5][30] = {"Lucas", "Thomas", "Alex", "Marie", "Nathan"};
    char prenomRecherche[30];

    printf("Exercice 3 - Recherche d'un prenom\n");

    printf("Saisissez un prenom : ");
    scanf("%29s", prenomRecherche);

    position = rechercherNom(prenoms, 5, prenomRecherche);

    if(position != -1)
    {
        printf("Prenom trouve.\n");
    }
    else
    {
        printf("Prenom introuvable.\n");
    }

    printf("\n");

    // Exercice 4
    char noms[5][30] = {"Dupont", "Martin", "Durand", "Petit", "Leroy"};
    char nomRecherche[30];

    printf("Exercice 4 - Recherche d'un nom\n");

    printf("Saisissez un nom : ");
    scanf("%29s", nomRecherche);

    position = rechercherNom(noms, 5, nomRecherche);

    if(position != -1)
    {
        printf("Nom trouve.\n");
    }
    else
    {
        printf("Nom introuvable.\n");
    }

    printf("\n");

    // Exercice 5
    char villes[5][30] = {"Paris", "Bruxelles", "Liege", "Namur", "Lille"};
    char villeRecherche[30];

    printf("Exercice 5 - Recherche d'une ville\n");

    printf("Saisissez une ville : ");
    scanf("%29s", villeRecherche);

    position = rechercherNom(villes, 5, villeRecherche);

    if(position != -1)
    {
        printf("Ville trouvee.\n");
    }
    else
    {
        printf("Ville introuvable.\n");
    }

    printf("\n");

    // Exercice 7
    char prenomsContacts[5][30] = {"Lucas", "Thomas", "Alex", "Marie", "Nathan"};
    char nomsContacts[5][30] = {"Dupont", "Martin", "Durand", "Petit", "Leroy"};
    char villesContacts[5][30] = {"Paris", "Bruxelles", "Liege", "Namur", "Lille"};

    printf("Exercice 7 - Informations du contact\n");

    printf("Saisissez un nom : ");
    scanf("%29s", nomRecherche);

    position = rechercherNom(nomsContacts, 5, nomRecherche);

    if(position != -1)
    {
        afficherContact(position, prenomsContacts, nomsContacts, villesContacts);
    }
    else
    {
        printf("Contact introuvable.\n");
    }

    printf("\n");

    // Exercice 8
    int choix;

    printf("Exercice 8 - Recherche repetee\n");

    do
    {
        printf("\n1. Rechercher un contact\n");
        printf("0. Quitter\n");

        printf("Votre choix : ");
        scanf("%d", &choix);

        if(choix == 1)
        {
            printf("Saisissez un nom : ");
            scanf("%29s", nomRecherche);

            position = rechercherNom(nomsContacts, 5, nomRecherche);

            if(position != -1)
            {
                afficherContact(position, prenomsContacts, nomsContacts, villesContacts);
            }
            else
            {
                printf("Contact introuvable.\n");
            }
        }
        else if(choix != 0)
        {
            printf("Choix invalide.\n");
        }

    } while(choix != 0);

    printf("\n");

    // Exercice 9
    char lettre;
    int trouve = 0;

    printf("Exercice 9 - Recherche partielle\n");

    printf("Saisissez une lettre : ");
    scanf(" %c", &lettre);

    for(i = 0; i < 5; i++)
    {
        if(prenomsContacts[i][0] == lettre)
        {
            printf("%s %s\n", prenomsContacts[i], nomsContacts[i]);
            trouve = 1;
        }
    }

    if(trouve == 0)
    {
        printf("Aucun contact trouve.\n");
    }

    return 0;
}


#include <stdio.h>
#include <string.h>

// Exercice 6
void trierNombres(int tableau[], int taille)
{
    int i, j, min, temp;

    // Parcourir le tableau
    for(i = 0; i < taille - 1; i++)
    {
        min = i;

        // Chercher le plus petit nombre
        for(j = i + 1; j < taille; j++)
        {
            if(tableau[j] < tableau[min])
            {
                min = j;
            }
        }

        // Echanger les deux nombres
        temp = tableau[i];
        tableau[i] = tableau[min];
        tableau[min] = temp;
    }
}

// Exercice 2
void trierDecroissant(int tableau[], int taille)
{
    int i, j, max, temp;

    for(i = 0; i < taille - 1; i++)
    {
        max = i;

        for(j = i + 1; j < taille; j++)
        {
            if(tableau[j] > tableau[max])
            {
                max = j;
            }
        }

        temp = tableau[i];
        tableau[i] = tableau[max];
        tableau[max] = temp;
    }
}

// Exercice 7
void trierPrenoms(char prenoms[][30], int nbPrenoms)
{
    int i, j;
    char temp[30];

    for(i = 0; i < nbPrenoms - 1; i++)
    {
        for(j = i + 1; j < nbPrenoms; j++)
        {
            if(strcmp(prenoms[i], prenoms[j]) > 0)
            {
                strcpy(temp, prenoms[i]);
                strcpy(prenoms[i], prenoms[j]);
                strcpy(prenoms[j], temp);
            }
        }
    }
}

// Afficher un tableau de nombres
void afficherNombres(int tableau[], int taille)
{
    int i;

    for(i = 0; i < taille; i++)
    {
        printf("%d ", tableau[i]);
    }

    printf("\n");
}

// Afficher une liste de prenoms
void afficherPrenoms(char prenoms[][30], int taille)
{
    int i;

    for(i = 0; i < taille; i++)
    {
        printf("%s\n", prenoms[i]);
    }
}

int main()
{
    // Exercice 1
    int nombres[10] = {45, 12, 89, 3, 27, 56, 1, 34, 78, 9};

    printf("Exercice 1 - Trier un tableau\n");

    trierNombres(nombres, 10);

    afficherNombres(nombres, 10);

    printf("\n");

    // Exercice 2
    printf("Exercice 2 - Ordre decroissant\n");

    trierDecroissant(nombres, 10);

    afficherNombres(nombres, 10);

    printf("\n");

    // Exercice 3
    int tableau[10] = {45, 12, 89, 3, 27, 56, 1, 34, 78, 9};

    printf("Exercice 3 - Affichage avant/apres\n");

    printf("Avant le tri :\n");
    afficherNombres(tableau, 10);

    trierNombres(tableau, 10);

    printf("Apres le tri :\n");
    afficherNombres(tableau, 10);

    printf("\n");

    // Exercice 4
    char prenoms[5][30] = {"Thomas", "Alex", "Lucas", "Marie", "Nathan"};

    printf("Exercice 4 - Trier des prenoms\n");

    trierPrenoms(prenoms, 5);

    afficherPrenoms(prenoms, 5);

    printf("\n");

    // Exercice 5
    char villes[5][30] = {"Paris", "Bruxelles", "Liege", "Namur", "Lille"};

    printf("Exercice 5 - Trier des villes\n");

    trierPrenoms(villes, 5);

    afficherPrenoms(villes, 5);

    printf("\n");

    // Exercice 8
    int dejaTrie[5] = {1, 2, 3, 4, 5};
    int inverse[5] = {5, 4, 3, 2, 1};
    int doublons[5] = {3, 1, 3, 2, 1};

    printf("Exercice 8 - Verification\n");

    printf("Liste deja triee :\n");
    trierNombres(dejaTrie, 5);
    afficherNombres(dejaTrie, 5);

    printf("Liste inversee :\n");
    trierNombres(inverse, 5);
    afficherNombres(inverse, 5);

    printf("Liste avec doublons :\n");
    trierNombres(doublons, 5);
    afficherNombres(doublons, 5);

    printf("\n");

    // Exercice 9
    char prenomsCarnet[5][30] = {"Thomas", "Alex", "Lucas", "Marie", "Nathan"};
    char nomsCarnet[5][30] = {"Martin", "Dupont", "Petit", "Durand", "Leroy"};

    printf("Exercice 9 - Comparaison du carnet\n");

    printf("Avant le tri :\n");

    for(int i = 0; i < 5; i++)
    {
        printf("%s %s\n", prenomsCarnet[i], nomsCarnet[i]);
    }

    // Trier les contacts selon leur prenom
    for(int i = 0; i < 5 - 1; i++)
    {
        for(int j = i + 1; j < 5; j++)
        {
            if(strcmp(prenomsCarnet[i], prenomsCarnet[j]) > 0)
            {
                char tempPrenom[30];
                char tempNom[30];

                strcpy(tempPrenom, prenomsCarnet[i]);
                strcpy(prenomsCarnet[i], prenomsCarnet[j]);
                strcpy(prenomsCarnet[j], tempPrenom);

                strcpy(tempNom, nomsCarnet[i]);
                strcpy(nomsCarnet[i], nomsCarnet[j]);
                strcpy(nomsCarnet[j], tempNom);
            }
        }
    }

    printf("\nApres le tri :\n");

    for(int i = 0; i < 5; i++)
    {
        printf("%s %s\n", prenomsCarnet[i], nomsCarnet[i]);
    }

    return 0;
}

