//#include <iostream>
//using namespace std;
//
//class Masina
//{   private:
//	float capacitateMotor;
//	int anFabricatie;
//	string marca;
//	char* producator;
//	float pret;
//	int nrDotari;
//	float* costDotari;
//	const int id;
//	static int contor;
//
//public:
//	Masina() : id(contor++)
//	{
//		this->capacitateMotor = 2.0;
//		this->anFabricatie = 2021;
//		this->marca = "Lexus";
//		this->producator = new char[strlen("Toyota")+1];
//		strcpy_s(producator, strlen("Toyota") + 1, "Toyota");
//		this->pret = 50000;
//		this->nrDotari = 2;
//		this->costDotari = new float[this->nrDotari];
//		this->costDotari[0] = 1000;
//		this->costDotari[1] = 2345;
//	}
//	Masina(float capacitate,int an) : id(contor++)
//	{
//		this->capacitateMotor = capacitate;
//		this->anFabricatie = an;
//		this->marca = "Lexus";
//		this->producator = new char[strlen("Toyota") + 1];
//		strcpy_s(producator, strlen("Toyota") + 1, "Toyota");
//		this->pret = 50000;
//		this->nrDotari = 2;
//		this->costDotari = new float[this->nrDotari];
//		this->costDotari[0] = 1000;
//		this->costDotari[1] = 2345;
//	}
//	Masina(const Masina& m) : id(contor++)
//	{
//		this->capacitateMotor = m.capacitateMotor;
//		this->anFabricatie = m.anFabricatie;
//		this->marca = m.marca;
//		this->producator = new char[strlen(m.producator) + 1];
//		strcpy_s(producator, strlen(m.producator) + 1, m.producator);
//		this->pret = m.pret;
//		this->nrDotari = m.nrDotari;
//		this->costDotari = new float[this->nrDotari];
//		for (int i = 0; i < this->nrDotari; i++)
//			this->costDotari[i] = m.costDotari[i];
//	}
//
//	~Masina()
//	{
//		delete[] this->producator;
//		delete[] this->costDotari;
//	}
//
//	Masina& operator=(const Masina& m)
//	{
//		if (this != &m)
//		{
//			this->capacitateMotor = m.capacitateMotor;
//			this->anFabricatie = m.anFabricatie;
//			this->marca = m.marca;
//			if(this->producator!=nullptr)
//				delete[] this->producator;
//			this->producator = new char[strlen(m.producator) + 1];
//			strcpy_s(producator, strlen(m.producator) + 1, m.producator);
//			this->pret = m.pret;
//			this->nrDotari = m.nrDotari;
//			if (this->costDotari!= nullptr)
//			delete[] this->costDotari;
//			this->costDotari = new float[this->nrDotari];
//			for (int i = 0; i < this->nrDotari; i++)
//				this->costDotari[i] = m.costDotari[i];
//		}
//		return *this;
//	}
//
//	char* getProducator()
//	{
//		return this->producator;
//	}
//	float* getCostDotari()
//	{
//	
//		  return this->costDotari;
//	}
//	float getPret()
//	{
//		return this->pret;
//	}
//	void setPret(float pret1)
//	{
//		this->pret = pret1;
//	}
//	int getNrDotari() {
//		return this->nrDotari;
//	}
//	void setProducator(const char* producatorNou)
//	{
//		delete[] this->producator;
//		this->producator = new char[strlen(producatorNou) + 1];
//		strcpy_s(this->producator, strlen(producatorNou) + 1, producatorNou);
//
//	}
//	friend ostream& operator<<(ostream& out, const Masina& m)
//	{
//		out << "MAsina ID: " << m.id << endl;
//		out << "Capacitate motor: " << m.capacitateMotor << endl;
//		out << "anFabricatie: " << m.anFabricatie << endl;
//		out << "Marca: " << m.marca << endl;
//		out << "Producator: " << m.producator << endl;
//		out << "Pret: " << m.pret << endl;
//		out << "NrDotari: " << m.nrDotari << endl;
//		for (int i = 0; i < m.nrDotari; i++)
//		{
//			out << "Pret dotare " << (i + 1) << ": ";
//			out << m.costDotari[i] << endl;
//		}
//		return out;
//	}
//	friend istream& operator>>(istream& in,Masina& m)
//	{
//		char buffer[100];
//		cout << "Capacitate motor: ";
//		in >> m.capacitateMotor;
//		cout << "anFabricatie: ";
//		in>> m.anFabricatie;
//			cout << "Marca: ";
//			in>> m.marca;
//			cout << "Producator: ";
//			in>> buffer;
//			if (m.producator)
//			delete[] m.producator;
//			m.producator = new char[strlen(buffer) + 1];
//			strcpy_s(m.producator, strlen(buffer) + 1, buffer);
//			cout << "Pret: ";
//			in>> m.pret;
//			cout << "NrDotari: ";
//			in >> m.nrDotari;
//			if (m.costDotari)
//				delete[] m.costDotari;
//			m.costDotari = new float[m.nrDotari];
//			for (int i = 0; i < m.nrDotari; i++)
//			{
//				cout << "Pret dotare " << (i + 1) << ": ";
//				in >> m.costDotari[i];
//			}
//		return in;
//	}
//	explicit operator float() const
//	{
//		float suma = 0;
//		if (this->nrDotari > 0)
//		{
//			for (int i = 0; i < this->nrDotari; i++)
//				suma += this->costDotari[i];
//
//			return suma / this->nrDotari;
//		}
//		else return 0;
//	}
//	explicit operator int() const
//	{
//		return this->nrDotari;
//	}
//	//pre dec
//	Masina& operator--()
//	{
//		this->pret=this->pret-100;
//		return *this;
//	}
//
////post dec
//    Masina operator--(int)
//	{ 
//		Masina copie = *this;
//		this->pret = this->pret - 100;
//		return copie;
//	}
//
////op functie
//	float operator()()
//	{
//		if (this->nrDotari > 0)
//			return this->pret / this->nrDotari;
//		else return 0;
//	}
//	float operator()(float tva)
//	{
//		if (this->nrDotari > 0)
//			return (this->pret+pret*tva )/ this->nrDotari;
//		else return 0;
//	}
//	float operator()(int discount)
//	{
//		if (this->nrDotari > 0)
//			return (this->pret - pret * (discount/100.0)) / this->nrDotari;
//		else return 0;
//	}
//	bool operator==(const Masina& m)
//	{
//		if (strcmp(this->producator, m.producator) != 0)
//			return false;
//		if (this->marca != m.marca )
//			return false;
//		if (this->capacitateMotor != m.capacitateMotor)
//			return false;
//
//		if (this->anFabricatie != m.anFabricatie)
//			return false;
//		return true;
//
//	}
//	void afisare()
//	{
//		cout << "Capacitate motor: " <<this->capacitateMotor << endl;
//		cout << "anFabricatie: " << this->anFabricatie << endl;
//		cout << "Marca: " << this->marca << endl;
//		cout << "Producator: " << this->producator << endl;
//		cout << "Pret: " << this->pret << endl;
//		cout << "NrDotari: " << this->nrDotari << endl;
//		for (int i = 0; i < this->nrDotari; i++)
//		{
//			cout << "Pret dotare " << (i + 1) << ": ";
//			cout << this->costDotari[i] << endl;
//		}
//		cout << endl;
//	}
//
//	float calculeazaCostTotalDotari()
//	{
//		float suma = 0;
//		for (int i = 0; i < this->nrDotari; i++)
//			suma += costDotari[i];
//		return suma;
//	}
//	float calculeazaBugetDisponibil()
//	{
//		return pret - calculeazaCostTotalDotari() ;
//	}
//	friend class Client;
//};
//int Masina::contor = 100;
//
//float calculeazaPretTotal(Masina* m, int nrMasini)
//{
//	float pretTotal = 0;
//	for (int i = 0; i < nrMasini; i++)
//		pretTotal += m[i].getPret();
//	return pretTotal;
//}
//
//float calculeazaCostTotalDotari(Masina* m, int nrMasini)
//{
//	float cost = 0;
//	for (int i = 0; i < nrMasini; i++)
//		cost += m[i].calculeazaCostTotalDotari();
//	return cost;
//}
//
//float calculeazaPretPerDotare(Masina m)
//{
//	if (m.getNrDotari() > 0)
//		return m.getPret() / m.getNrDotari();
//	else return 0;
//}
//
//class Client
//{
//private:
//	string nume;
//	Masina masina;
//public:
//	Client()
//	{
//		this->nume = "Oana";
//	}
//	Client(string nume, Masina masina)
//	{
//		this->nume = nume;
//		this->masina = masina;
//	}
//	string getNume()
//	{
//		return this->nume;
//	}
//	void setNume(string nume)
//	{
//		this->nume = nume;
//	}
//
//	Masina getMasina()
//	{
//		return this->masina;
//	}
//	void setMasina(const Masina& masina)
//	{
//		this->masina = masina;
//	}
//	bool poateCumpara(float buget)
//	{
//		if (buget >= this->masina.getPret())
//			return true;
//		else return false;
//	}
//	void afisareInfo()
//	{
//		cout << "Clientul cu numele: " << this->nume << " are o masina cu capacitatea motorului de: " << this->masina.capacitateMotor << "litrii" << endl;
//	}
//
//};
//
//void main()
//{
//	Masina m1;
//	cout << m1;//constructor far parametrii
//
//	Masina m2(2.0, 2022);
//	Masina m3 = m2;//constructor de copiere
//
//	Masina m4;
//	m4 = m1;//operator=
//	float medie = (float)m1;
//	int nr = (int)m1;
//
//	cout << "Media costurilor dotarilor: " << medie << endl;
//	cout << "Numar dotari: " << nr << endl;
//	Masina m5 = --m2;//pre
//	Masina m6 = m2--;//post
//
//	cout << m1() << endl;//op functie
//	cout << m2(0.19f) << endl;//op functie cu tva
//	cout << m1(10) << endl;//op functie cu discount
//
//	if (m1 == m2)
//		cout << "Masinile sunt identice" << endl;
//	else cout << "masini dif" << endl;
//
//	m1.afisare();
//
//	Masina m[3] = { m1,m2,m3 };
//	cout << calculeazaCostTotalDotari(m, 3) << endl;
//	Client c1;
//	Client c2("Oana", m1);
//
//	cout << c2.poateCumpara(50000) << endl;
//	c2.afisareInfo();
//
//}