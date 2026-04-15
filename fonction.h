// la fonction menu
void menu();
// la fonction utilisateur
int choix_utilisateur();
// le fonction AjouterUnMedicament
void AjouterUnMedicament(char mag[][50], int p[], int q[]);
// la fonction VoirLesmedicaments
void voirLesMedicaments(char mag[][50], int p[], int q[], int l);
// la fonction VendreUnMedicament
void vendreUnMedicaments(char mag[][50], int p[], int q[], int count, int limite);
// le fonction pour verifier les stocks faibles
void verifierStock(char mag[][50], int p[], int q[], int l, int lim);