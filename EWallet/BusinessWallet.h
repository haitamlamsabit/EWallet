#pragma once
#include "StandardWallet.h"
class BusinessWallet :virtual public StandardWallet
{
protected:
	string nomEntreprise;
	int nbTransactionsPro;
public:
	BusinessWallet(string name, float solde, string devise, string nomEntreprise, int nbTransactionsPro);
	void afficherType(Wallet& w) override;
	void payer(float montant) override;
	float calculerFrais(float montant) override;
	void payer(float montant, string) override;
	void afficher() const override;
	void transferer(float montant, BusinessWallet& wallet);
	~BusinessWallet();
};

