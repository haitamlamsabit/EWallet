#pragma once
#include "StandardWallet.h"
class PremiumWallet :virtual public StandardWallet
{
protected:
	float cashback;
public:
	PremiumWallet(string name, float solde, string devise, float cashback);
	void afficherType(Wallet& w) override;
	void payer(float montant) override;
	float calculerFrais(float montant) override;
	void payer(float montant, string) override;
	void afficher() const override;
	void transferer(float montant, PremiumWallet& wallet);
	float utiliserCashback(float montant) ;
	~PremiumWallet();


};

