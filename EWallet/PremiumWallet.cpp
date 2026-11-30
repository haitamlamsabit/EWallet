#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(string name, float solde, string devise, float cashback) :
	Wallet(name, solde, devise), cashback(cashback)
{
}

void PremiumWallet::afficherType(Wallet& w)
{
	cout << "Type de portefeuille : PremiumWallet" << endl;
}

void PremiumWallet::payer(float montant)
{
	Wallet::payer(montant);
	cashback = montant * 0.01;
}

float PremiumWallet::calculerFrais(float montant)
{
	return montant*0.005;
}

void PremiumWallet::payer(float montant, string)
{
	Wallet::payer(montant);
	cashback = montant * 0.01;
}

void PremiumWallet::afficher() const
{
	Wallet::afficher();
	cout << "Type de portefeuille : PremiumWallet" << endl;
	cout << "Cashback : " << cashback << endl;
}

void PremiumWallet::transferer(float montant, PremiumWallet& wallet)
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
}

float PremiumWallet::utiliserCashback(float montant) 
{
      return cashback ;
	  cashback = 0;
	  
}

PremiumWallet::~PremiumWallet()
{
	nmbrWallet--;
}

