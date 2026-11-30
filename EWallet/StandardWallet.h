#pragma once
#include "Wallet.h"
class StandardWallet :virtual public Wallet
{
public:
	void afficherType(Wallet& w) override;
	void payer(float montant) override;
	float calculerFrais(float montant) override;
    StandardWallet(string name, float solde, string devise);
	void payer(float montant,string ) override;
    void afficher() const override;
	void transferer(float montant, StandardWallet& wallet) ;
	~StandardWallet();
};
	
