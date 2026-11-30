#include "StandardWallet.h"
StandardWallet::StandardWallet(string name, float solde, string devise) :
	Wallet(name, solde, devise)
{
}
void StandardWallet::payer(float montant, string destination)
{
	Wallet::payer(montant, destination);
}
void StandardWallet::afficherType(Wallet& w)
{
	cout << "Type de portefeuille : StandardWallet" << endl;
}

void StandardWallet::payer(float montant)
{
	Wallet::payer(montant);
}

float StandardWallet::calculerFrais(float montant)
{
	return 0.02 * montant;

}

void StandardWallet::afficher() const 
{
	Wallet::afficher();
	cout << "Type de portefeuille : StandardWallet" << endl;
}

void StandardWallet::transferer(float montant, StandardWallet& wallet)
{
	if (montant <= solde&&this->devise == wallet.devise)
	{
		solde -= montant;
		wallet.deposer(montant);
		cout << "Transfert effectué avec succès." << endl;
	}
	else
	{
		cout << "Solde insuffisant pour effectuer le transfert." << endl;
	}
}

