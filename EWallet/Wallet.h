#pragma once
#include <iostream>;
using namespace std;
class Wallet
{
protected:
	const int id ;
	string name;
	float solde;
	string const devise;
	static int nmbrWallet;
	static int idCounter;
public:
	Wallet(string name, float solde, string devise);
	~Wallet();
	void retirer(float montant);
	void deposer(float montant);
	void afficherSolde();
	virtual void afficherType( Wallet & w)=0;
	virtual void payer(float montant, Wallet& wallet) = 0;
	virtual float calculerFrais(float montant) = 0;
	virtual void payer(float montant, string ) ;
	virtual void payer(float montant) ;
	virtual void afficher() const ;
	void transferer(float montant, Wallet& wallet);
};

