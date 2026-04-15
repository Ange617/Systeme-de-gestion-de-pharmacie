#include <stdio.h>
#include <stdlib.h>
#include "fonction.h"


int main()
{
  // declaration des variables
  int choice = 0, cp = 0, nb = 0;
  char store[100][50] = {0};
  int qte[100] = {0}, i = 0;
  int price[100] = {0}, facture = 0;
  char rep = 'o';

  while (1)
  { // il est question de me faire en sorte qu'apres n'importe quel manipulation de l'utilisateur ca revienne au menu
    nb = choix_utilisateur();
    // Affichage de la valeur retournée de la fonction choix_utilisateur
    printf("Vous avez choisi l'option %d \n", nb);

    // verifions le choix du user
    switch (nb)
    {
    case 1:
      // ajoutons les medicaments
      do
      {
        // appel de la fonction
        AjouterUnMedicament(store, price, qte);
        // se rassurer si l'utilisateur va vouloir continuer à vouloir ajouter des medicaments
        printf("Vous voulez vous entrer d'autres medicaments ? (O/N) \n");
        scanf(" %c", &rep);

      } while ((rep != 'n') && (rep != 'N'));
      break;
    case 2:
      // Voir la liste des medicaments
      do
      {
        voirLesMedicaments(store, price, qte, 100);
        printf("Voulez vous voir de nouveau la liste des medicaments ? (o/n)");
        scanf(" %c", &rep);
      } while ((rep != 'n') && (rep != 'N'));
      break;
    case 3:
      // vendre un medicament
      // utilisation de la fonction dans l'affichage
      do
      {
        voirLesMedicaments(store, price, qte, 100); // Voir la liste des medicaments

        vendreUnMedicaments(store, price, qte, 100, 10);
        // trouver une possibilité de mettre ceci dans dans la fonction
        printf("Voulez vous achetez un autre medicament ? (o/n) \n");
        scanf(" %c", &rep);
      } while ((rep != 'n') && (rep != 'N'));
      break;
    case 4:
      do
      {
        // appel de la fonction
        verifierStock(store, price, qte, 100, 5);
        printf("Voulez vous retourner au menu ? (o/n) \n");
        scanf(" %c", &rep);
      } while ((rep == 'o') && (rep == 'O'));
      break;
    default:
      printf("Choix indisponible pour le moment \n");
      break;
    }
  }
  return 0;
}


