#include <stdio.h>
#include <stdlib.h>


// la fonction menu
void menu()
{
  printf("===WELCOME TO THE PHARMACY MANAGEMENT SYSTEM=== \n");
  printf("===MAIN MENU=== \n");
  printf("1: Ajouter un medicament \n");
  printf("2: Voir les medicaments \n");
  printf("3: Vendre un médicament \n");
  printf("4: Vérifier les stocks faibles \n");
}

// la fonction utilisateur
int choix_utilisateur()
{
  int choix = 0;
  do
  {
    menu(); // appel de la fonction menu dans la fonction choix_utilisateur
    printf("Saisir le numero de votre choix: \n");
    // recuperer l'entrée utilisateur
    scanf("%d", &choix);
  } while ((choix < 1) || (choix > 4));

  return choix;
}


void AjouterUnMedicament(char mag[][50], int p[], int q[])
{
  int i = 0;
  if (mag[i][0] == '\0')
  { // verifie si le tableau est vide
    printf("===AJOUTER UN MEDICAMENT=== \n");
    printf("Saisir le nom de votre medicament svp: \n");
    scanf("%s", mag[i]);
    printf("Quel est le prix de ce medicament: \n");
    scanf("%d", &p[i]);
    printf("quel quantité allez vous ajouter: \n");
    scanf("%d", &q[i]);
    printf("====Medicament enregistrée avec success==== \n");
  }
}

// la fonction VoirLesmedicaments
void voirLesMedicaments(char mag[][50], int p[], int q[], int l)
{
  // verifier si le tableau contient quelque chose
  if (mag[0][0] == '\0')
  {
    printf("===LA LISTE DES MEDICAMENTS=== \n");
    printf("Aucun medicament en stock \n");
  }
  // Action à faire dans le cas où le tableau contient des données
  else
  {
    printf("===LA LISTE DES MEDICAMENTS=== \n");
    printf("la liste ci dessous montre des medicaments en stock \n");
    int i = 0;
    while (mag[i][0] != '\0')
    {
      // organisation de l'affichage
      printf("%d) P_name : %s, son prix: %d, la quantité: %d \n", i + 1, mag[i], p[i], q[i]);

      i++;
    }
  }
}

void vendreUnMedicaments(char mag[][50], int p[], int q[], int count, int limite)
{
  int i = 0;
  int choice;
  int facture;

  char reponse;

  // selection et verification du choix du medoc par le user
  do
  {
    // demander à l'utilisateur de choisir le médicament à vendre
    // transformer en fonction
    choice = 0;
    do
    {
      printf("Entrer le numero du medicament a vendre \n");
      scanf("%d", &choice);
    } while ((choice < 1) && (choice > count)); // count c'est la taille du tableau

    reponse = 'o';
    // afficher le medicament du nombre correspondant entré
    printf("medicament: %s , le prix: %d \n", mag[choice - 1], p[choice - 1]);
    printf("Le medicament qui s'affiche est celui que vous avez choisi? (oui (o) ou non(n)) \n");
    scanf(" %c", &reponse);
  } while ((reponse != 'o') && (reponse != 'O'));

  // recueil de la qte reclamee par le user
  int k = 0;
  while ((k == 0) || (k >= q[choice - 1]))
  {
    if (k >= q[choice - 1])
    {
      printf("Rupture de stocks\n");
    }
    else
    {
      printf("Quelle quantité allez vous prendre ?\n");
      scanf("%d", &k);
      printf("Vous prenez %d articles qui coute %d francs \n", k, p[choice - 1]);
      q[choice - 1] -= k; // on diminue le stockS
      facture = p[choice - 1] * k;
      printf("Votre facture fera %d francs \n", facture);
    }
  }
}

// le fonction pour verifier les stocks faibles
void verifierStock(char mag[][50], int p[], int q[], int l, int lim)
{
  // verifier chaque ligne du tableau
  printf("===LA LISTE DES MEDICAMENTS EN RUPTURE DE STOCK=== \n");
  int count = 0; // compteur permettant d'aller verifier chaque ligne du tableau
  for (int i = 0; i < l; i++)
  {
    if ((mag[i][0] != '\0') && (q[i] < lim))
    {          // lim c'est la valeur jugée faible
      count++; // compte en pas de 1
      printf("%d) P_name : %s, son prix: %d, la quantité: %d \n", count, mag[i], p[i], q[i]);
    }
  }
  // s'il n'ya pas de produit en rupture de stock
  if (count == 0)
  {
    printf("Aucun medicament n'est en rupture de stock pour l'instant \n");
  }
}
