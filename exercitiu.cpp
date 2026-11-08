//#include<iostream>
//using namespace std;
//
//class ContBancar 
//{ private:
//	static int numarConturi;
//	const int idCont;
//	string titularCont;
//	double* istoricTranzactii;
//	int numarTranzactii;
//
//   public:
//	ContBancar() : idCont(numarConturi++) 
//    {
//		this->titularCont = "Popescu";
//		this->numarTranzactii = 3;
//		this->istoricTranzactii = new double[ this->numarTranzactii];
//		this->istoricTranzactii[0] = 200.12;
//		this->istoricTranzactii[1] = 210.12;
//		this->istoricTranzactii[2] = 320.12;
//        
//	}
//
//	ContBancar(string titular, double* tranzactii, int numar) : idCont(numarConturi++)
//	{
//		this->titularCont = titular;
//		if(numar<0 || (numar> 0 && tranzactii==nullptr))
//		{
//			this->numarTranzactii = 0;
//			this->istoricTranzactii = nullptr;
//		}
//		else
//		{
//			this->numarTranzactii = numar;
//			this->istoricTranzactii = new double[this->numarTranzactii];
//			for (int i = 0; i < this->numarTranzactii; i++)
//			{
//				this->istoricTranzactii[i] = tranzactii[i];
//			}
//		}
//	}
//
//	~ContBancar()
//	{
//		delete[] this->istoricTranzactii;
//	}
//	ContBancar(const ContBancar& c) : idCont(numarConturi++)
//	{
//		this->titularCont = c.titularCont;
//		this->numarTranzactii = c.numarTranzactii;
//		this->istoricTranzactii = new double[this->numarTranzactii];
//		for (int i = 0; i < this->numarTranzactii; i++)
//		{
//			this->istoricTranzactii[i] = c.istoricTranzactii[i];
//		}
//	}
//	ContBancar& operator=(const ContBancar& c)
//	{
//		if (this!= &c)
//		{
//			this->titularCont = c.titularCont;
//			this->numarTranzactii = c.numarTranzactii;
//			if(this->istoricTranzactii!=NULL)
//			    delete[] this->istoricTranzactii;
//			this->istoricTranzactii = new double[this->numarTranzactii];
//			for (int i = 0; i < this->numarTranzactii; i++)
//			{
//				this->istoricTranzactii[i] = c.istoricTranzactii[i];
//			}
//
//		}
//		return *this;
//	}
//
//	string getTitularCont()
//	{
//		return this->titularCont;
//	}
//	const double* getIstoricTranzactii()
//	{
//		return this->istoricTranzactii;
//	}
//	int getNumarTranzactii()
//	{
//		return this->numarTranzactii;
//	}
//
//	void setTitularCont(string titular)
//	{
//		this->titularCont = titular;
//	}
//	void setIstoricTranzactii(int numar, double* tranzactii)
//	{
//		this->numarTranzactii = numar;
//		delete[] this->istoricTranzactii;
//		this->istoricTranzactii = new double[numar];
//		for (int i = 0; i < this->numarTranzactii; i++)
//		{
//			this->istoricTranzactii[i] = tranzactii[i];
//		}
//	}
//	friend ostream& operator<<(ostream& out, const ContBancar& c)
//	{
//		out << "Contul cu id-ul: " << c.idCont << " are titularul: " << c.titularCont << " si are urmatoarele tranzactii: ";
//		for (int i = 0; i < c.numarTranzactii; i++)
//			out << c.istoricTranzactii[i]<<" ";
//		out << endl;
//		return out;
//
//	}
//
//	explicit operator double() const
//	{
//		double soldfinal = 0;
//		for (int i = 0;i < this->numarTranzactii; i++)
//			soldfinal += this->istoricTranzactii[i];
//		return soldfinal;
//	}
//
//
//
//};
//
//int ContBancar::numarConturi = 10;
//
//void main()
//{
//
//	ContBancar c1;// constructor fara parametri
//	cout << c1;//afisarea primului cont
//
//	double tranzactii[2] = { 100.12,200.12 };
//	ContBancar c2("Alesia", tranzactii, 2); //cu parametrii
//	cout << c2;//afisarea celui de-al doilea cont
//
//	ContBancar c3 = c1;
//	cout << c3;//afisarea celui de-al treilea cont
//
//	c1 = c2; //operatorul=
//	cout << c1;//afisarea primului cont dupa operatorul =
//
//	cout << "\nTitular: " << c1.getTitularCont() << endl;
//	cout << "\nNumar Tranzactii: " << c2.getNumarTranzactii() << endl;//getterii
//	c1.setTitularCont("Popescu");//setterul
//
//	double sold = (double)c2;
//	cout << "Soldul curent: " << sold << endl;
//
//}