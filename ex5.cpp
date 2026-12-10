//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include<fstream>
//#include<string>
//using namespace std;
//
//class Carte
//{   private:
//	string titlu;
//	char* autor;
//	float pret;
//	int nrPagini;
//	const int id;
//	static int contor;
//	int nrCapitole;
//	int* paginiCapitole;
//public:
//	Carte() :id(contor++)
//	{
//		this->autor = new char[strlen("Ion Creanga") + 1];
//		strcpy_s(this->autor, strlen("Ion Creanga") + 1, "Ion Creanga");
//		this->titlu = "Carte def";
//		this->pret = 100;
//		this->nrPagini = 200;
//		this->nrCapitole = 3;
//		this->paginiCapitole = new int[this->nrCapitole];
//		this->paginiCapitole[0] = 50;
//		this->paginiCapitole[1] = 100;
//		this->paginiCapitole[2] = 50;
//	}
//	Carte(const char* autorNou, string titluNou) :id(contor++)
//	{
//		this->autor = new char[strlen(autorNou) + 1];
//		strcpy_s(this->autor, strlen(autorNou) + 1, autorNou);
//		this->titlu = titluNou;
//		this->pret = 100;
//		this->nrPagini = 200;
//		this->nrCapitole = 3;
//		this->paginiCapitole = new int[this->nrCapitole];
//		this->paginiCapitole[0] = 50;
//		this->paginiCapitole[1] = 100;
//		this->paginiCapitole[2] = 50;
//	}
//	Carte(const Carte& c) :id(contor++)
//	{
//		
//		this->autor = new char[strlen(c.autor) + 1];
//		strcpy_s(this->autor, strlen(c.autor) + 1, c.autor);
//		this->titlu = c.titlu;
//		this->pret = c.pret;
//		this->nrPagini = c.nrPagini;
//		this->nrCapitole = c.nrCapitole;
//		this->paginiCapitole = new int[this->nrCapitole];
//		for (int i = 0; i < this->nrCapitole; i++)
//			this->paginiCapitole[i] = c.paginiCapitole[i];
//	}
//
//	~Carte()
//	{
//		delete[] this->autor;
//		delete[] this->paginiCapitole;
//	}
//
//	Carte& operator=(const Carte& c)
//	{
//		if (this != &c)
//		{
//			if(this->autor)
//				delete[] this->autor;
//			this->autor = new char[strlen(c.autor) + 1];
//			strcpy_s(this->autor, strlen(c.autor) + 1, c.autor);
//			this->titlu = c.titlu;
//			this->pret = c.pret;
//			this->nrPagini = c.nrPagini;
//			this->nrCapitole = c.nrCapitole;
//			if(this->paginiCapitole)
//				delete[] this->paginiCapitole;
//			this->paginiCapitole = new int[this->nrCapitole];
//			for (int i = 0; i < this->nrCapitole; i++)
//				this->paginiCapitole[i] = c.paginiCapitole[i];
//		}
//		return *this;
//	}
//	 
//	int getNrCapitole()const
//	{
//		return this->nrCapitole;
//	}
//	float getPret()const
//	{
//		return this->pret;
//	}
//
//	void setNrCapitole(int nrCapitole)
//	{
//		this->nrCapitole = nrCapitole;
//	}
//	void setPret(float pret)
//	{
//		this->pret = pret;
//	}
//
//	friend ostream& operator<<(ostream& out, const Carte& c)
//	{
//		out << "Id: " << c.id << endl;
//		out << "Autor: " << c.autor << endl;
//		out << "Titlu: " << c.titlu << endl;
//		out << "Pret: " << c.pret << endl;	
//		out << "Nr pagini: " << c.nrPagini << endl;
//		out << "Nr capitole: " << c.nrCapitole << endl;
//		out << "Pagini capitole: ";
//		for (int i = 0; i < c.nrCapitole; i++)
//		{
//			out << c.paginiCapitole[i] << " ";
//		}
//		out << endl;
//		return out;
//	}
//
//	//citire din fisier
//	friend ofstream& operator<<(ofstream& out, const Carte& c)
//	{
//		out << c.id << endl;
//		out << c.autor << endl;
//		out << c.titlu << endl;
//		out << c.pret << endl;
//		out << c.nrPagini << endl;
//		out << c.nrCapitole << endl;
//		for (int i = 0; i < c.nrCapitole; i++)
//		{
//			out << c.paginiCapitole[i] << " ";
//		}
//		out << endl;
//		return out;
//	}
//
//	friend istream& operator>>(istream& in, Carte& c)
//	{
//		char buffer[20];
//		cout << "Autor: ";
//		in >> buffer;
//		if(c.autor)
//			delete[] c.autor;
//		c.autor = new char[strlen(buffer) + 1];
//		strcpy_s(c.autor, strlen(buffer) + 1, buffer);
//		cout << "Titlu: ";
//		in >> c.titlu;
//		cout << "Pret: ";
//		in >> c.pret;
//		cout << "Nr pagini: ";
//		in >> c.nrPagini;
//		cout << "Nr capitole: ";
//		in >> c.nrCapitole;
//		cout << "Pagini capitole: ";
//			for (int i = 0; i < c.nrCapitole; i++)
//			{
//				in >> c.paginiCapitole[i];
//			}
//			
//			return in;
//	}
//	//>> pt fisier
//	friend ifstream& operator>>(ifstream& in, Carte& c)
//	{
//		int var;
//        char buffer[20];
//		in >> var;
//		in.getline(buffer, 20);
//		if (c.autor)
//			delete[] c.autor;
//		c.autor = new char[strlen(buffer) + 1];
//		strcpy_s(c.autor, strlen(buffer) + 1, buffer);
//		getline(in, c.titlu);
//		in >> c.pret;
//		in >> c.nrPagini;
//		in >> c.nrCapitole;
//		if (c.paginiCapitole)
//			delete[] c.paginiCapitole;
//		c.paginiCapitole = new int[c.nrCapitole];
//		for (int i = 0; i < c.nrCapitole; i++)
//			in >> c.paginiCapitole[i];
//
//
//		return in;
//	}
//
//
//};
//
//int Carte::contor = 1000;
//
//class CarteCopii : public Carte
//{ private:
//	int varstaMinima;
//public:
//	CarteCopii() : Carte()
//	{
//		this->varstaMinima = 3;
//	}
//	CarteCopii(const char* autorNou, string titluNou, int varstaMinimaNoua) : Carte(autorNou, titluNou)
//	{
//		this->varstaMinima = varstaMinimaNoua;
//	}
//	CarteCopii(const CarteCopii& c) : Carte(c)
//	{
//		this->varstaMinima = c.varstaMinima;
//	}
//	~CarteCopii(){}
//
//	CarteCopii& operator=(const CarteCopii& cc)
//	{
//		if (this != &cc)
//		{
//			(Carte&)*this = (Carte&)cc; 
//			this->varstaMinima = cc.varstaMinima;
//
//		}
//		return *this;
//	}
//
//	friend ostream& operator<<(ostream& out,const CarteCopii& cc)
//	{
//		out << (Carte)cc;
//		out << "Varsta minima: " << cc.varstaMinima << endl;
//		return out;
//	}
//	friend ofstream& operator<<(ofstream& out, const CarteCopii& cc)
//	{
//		out << (Carte)cc;
//		out << cc.varstaMinima << endl;
//		return out;
//	}
//
//	friend istream& operator>>(istream& in, CarteCopii& cc)
//	{
//		cout << "Carte copii: " << endl;
//		in >> (Carte&)cc;
//		cout << "Varsta minima: ";
//		in >> cc.varstaMinima;
//		return in;
//	}
//	friend ifstream& operator>>(ifstream& in, CarteCopii& cc)
//	{
//		in >> (Carte&)cc;
//		in >> cc.varstaMinima;
//		return in;
//	}
//
//	int getVarstaMinima()const
//	{
//		return this->varstaMinima;
//	}
//
//	void setVarstaMinima(int varstaMinimaNoua)
//	{
//		this->varstaMinima = varstaMinimaNoua;
//	}
//
//
//};
//
//void main()
//{
//
//	/*ofstream fisier("fisier1.txt", ios::out);
//	Carte c1;
//	fisier << c1;*/
//
//	ofstream fisier2("fisier3.txt", ios::out);
//	Carte c2("Mihai Eminescu", "Luceafarul , Somnoroase Pasarele");
//	fisier2 << c2;
//	
//	
//
//	/*fstream fisierb("fisierb.txt", ios::in | ios::binary);
//	fisierb.close();*/
//}