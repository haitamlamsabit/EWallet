#include "BusinessWallet.h"

BusinessWallet::BusinessWallet(string name, float solde, string devise, string nomEntreprise, int nbTransactionsPro) :
	StandardWallet(name, solde, devise), nomEntreprise(nomEntreprise), nbTransactionsPro(nbTransactionsPro)
{
}

void BusinessWallet::afficherType(Wallet& w)
{
	cout << "Type de portefeuille : BusinessWallet" << endl;
}

void BusinessWallet::payer(float montant)
{
	Wallet::payer(montant);
	nbTransactionsPro++;
}
float BusinessWallet::calculerFrais(float montant)
{
	return montant * 0.01;
}
void BusinessWallet::payer(float montant, string)
{
	Wallet::payer(montant);
	nbTransactionsPro++;
}
void BusinessWallet::afficher() const
{
	Wallet::afficher();
	cout << "Nom de l'entreprise : " << nomEntreprise << endl;
	cout << "Nombre de transactions professionnelles : " << nbTransactionsPro << endl;
}
void BusinessWallet::transferer(float montant, BusinessWallet& wallet)
{
	if (montant <= solde && this->devise == wallet.devise)
	{
		solde -= montant;
		wallet.deposer(montant);
		cout << "Transfert effectué avec succès." << endl;
	}
	else
	{
		cout << "Solde insuffisant pour effectuer le transfert." << endl;
	}
	nbTransactionsPro++;
}
