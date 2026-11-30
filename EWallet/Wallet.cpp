#include "Wallet.h"
int Wallet::nmbrWallet = 0;
int Wallet::idCounter = 0;

Wallet::Wallet(string name, float solde, string devise):
	id(++idCounter), devise(devise)
{
	this->name = name;
	this->solde = solde;
	nmbrWallet++;
}

Wallet::~Wallet()
{
	nmbrWallet--;
}

void Wallet::retirer(float montant)
{
	if (montant <= solde)
	{
		solde -= montant;
		cout <<  "Retrait effectué avec succès." << endl;
	}
	else
	{
		cout << "Solde insuffisant pour effectuer le retrait." << endl;
	}
}

void Wallet::deposer(float montant)
{
	solde += montant;
	cout << "Dépôt effectué avec succès." << endl;
}

void Wallet::afficherSolde()
{
	cout << "Solde du portefeuille " << name << " : " << solde << " " << devise << endl;
}

void Wallet::payer(float montant, string destination)
{
	if (montant + calculerFrais(montant) <= solde)
	{
		solde -= montant + calculerFrais(montant);
		cout << "Paiement effectué vers " << destination << endl;
	}
	else
	{
		cout << "Solde insuffisant pour effectuer le paiement." << endl;
	}
}

void Wallet::payer(float montant)
{
	if (montant + calculerFrais(montant) <= solde)
	{
		solde -= montant + calculerFrais(montant);
		cout << "Paiement effectué avec succès." << endl;
	}
	else
	{
		cout << "Solde insuffisant pour effectuer le paiement." << endl;
	}
}

void Wallet::afficher() const
{
	cout << "ID du portefeuille : " << this->id << endl;
	cout << "Nom du portefeuille : " << this->name << endl;
	cout << "Solde du portefeuille : " << this->solde << endl;
	cout << "Devise du portefeuille : " << this->devise << endl;
}

void Wallet::transferer(float montant, Wallet& wallet)
{
	if (montant <= solde)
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



