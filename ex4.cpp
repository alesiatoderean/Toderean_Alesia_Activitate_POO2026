#include<iostream>
using namespace std;

class Abonament
{
private:
	const int id;
	static int contor;
	string numeClient;
	char* tipAbonament;
	int durataLuni;
	float* preturiLunare;
	bool esteActiv;
public:
	Abonament() :id(contor++)
	{
		this->numeClient = "Alesia";
		this->tipAbonament = new char[strlen("Sala") + 1];
		strcpy_s(this->tipAbonament, strlen("Sala") + 1, "Sala");
		this->durataLuni = 3;
		this->preturiLunare = new float[this->durataLuni];
		this->preturiLunare[0] = 25;
		this->preturiLunare[1] = 34;
		this->preturiLunare[2] = 45;
		this->esteActiv = true;
	}
	Abonament(string numeClient, const char* tipAbonament, int durataLuni, float* preturiLunare, bool esteActiv) :id(contor++)
	{
		this->numeClient = numeClient;
		this->tipAbonament = new char[strlen(tipAbonament) + 1];
		strcpy_s(this->tipAbonament, strlen(tipAbonament) + 1, tipAbonament);
		this->durataLuni = durataLuni;
		this->preturiLunare = new float[this->durataLuni];
		for (int i = 0; i < this->durataLuni; i++)
			this->preturiLunare[i] = preturiLunare[i];
		this->esteActiv = esteActiv;
	}

	Abonament(const Abonament& a) :id(contor++)
	{
		this->numeClient = a.numeClient;
		this->tipAbonament = new char[strlen(a.tipAbonament) + 1];
		strcpy_s(this->tipAbonament, strlen(a.tipAbonament) + 1, a.tipAbonament);
		this->durataLuni = a.durataLuni;
		this->preturiLunare = new float[this->durataLuni];
		for (int i = 0; i < this->durataLuni; i++)
			this->preturiLunare[i] = a.preturiLunare[i];
		this->esteActiv = a.esteActiv;
	}
	~Abonament()
	{
		delete[] this->tipAbonament;
		delete[] this->preturiLunare;
	}

	Abonament& operator=(const Abonament& a)
	{
		if (this != &a)
		{
			this->numeClient = a.numeClient;
			if (this->tipAbonament != NULL)
				delete[] this->tipAbonament;
			this->tipAbonament = new char[strlen(a.tipAbonament) + 1];
			strcpy_s(this->tipAbonament, strlen(a.tipAbonament) + 1, a.tipAbonament);
			this->durataLuni = a.durataLuni;
			if (this->preturiLunare != NULL)
				delete[] this->preturiLunare;
			this->preturiLunare = new float[this->durataLuni];
			for (int i = 0; i < this->durataLuni; i++)
				this->preturiLunare[i] = a.preturiLunare[i];
			this->esteActiv = a.esteActiv;
		}
		return *this;
	}
	string getNumeClient()const
	{
		return this->numeClient;
	}
	void setTipAbonament(const char* tipAbonament)
	{
		delete[] this->tipAbonament;
		this->tipAbonament = new char[strlen(tipAbonament) + 1];
		strcpy_s(this->tipAbonament, strlen(tipAbonament) + 1, tipAbonament);
	}

	int getDurataLuni()const
	{
		return this->durataLuni;
	}
	float* getPreturiLunare()const
	{
		return this->preturiLunare;
	}
	bool getEsteActiv()const
	{
		return this->esteActiv;
	}

	friend ostream& operator<<(ostream& out, const Abonament& a)
	{
		out << "ID: " << a.id << endl;
		out << "Nume Client: " << a.numeClient << endl;
		out << "Tip abonament: " << a.tipAbonament << endl;
		out << "Durata Luni: " << a.durataLuni << endl;
		out << "Aonament Activ: " << a.esteActiv << endl;
		for (int i = 0; i < a.durataLuni; i++)
		{
			out << "Pretul abonamentului in luna " << (i + 1) << " este:";
			out << a.preturiLunare[i] << endl;
		}
		out << endl;
		return out;
	}
	friend istream& operator>>(istream& in, Abonament& a)
	{
		char buffer[100];
		cout << "Nume Client: ";
		in >> a.numeClient;
		cout << "Tip abonament: ";
		in >> buffer;
		if (a.tipAbonament != NULL)
			delete[] a.tipAbonament;
		a.tipAbonament = new char[strlen(buffer) + 1];
		strcpy_s(a.tipAbonament, strlen(buffer) + 1, buffer);
		cout << "Durata Luni: ";
		in >> a.durataLuni;
		cout << "Aonament Activ: ";
		in >> a.esteActiv;
		if (a.preturiLunare != NULL)
			delete[] a.preturiLunare;
		a.preturiLunare = new float[a.durataLuni];
		for (int i = 0; i < a.durataLuni; i++)
		{
			cout << "Pretul abonamentului in luna " << (i + 1) << " este:";
			in >> a.preturiLunare[i];
		}

		return in;
	}
	float& operator[](int index)
	{
		if (index >= 0 && index < this->durataLuni)
			return this->preturiLunare[index];

	}

	Abonament& operator++()
	{
		float* aux = new float[this->durataLuni + 1];;
		for (int i = 0; i < this->durataLuni; i++)
			aux[i] = this->preturiLunare[i];
		aux[this->durataLuni] = 0;
		delete[] this->preturiLunare;
		this->preturiLunare = aux;
		this->durataLuni++;
		return *this;
	}

	Abonament operator++(int)
	{
		Abonament copie = *this;
		++(*this);
		return copie;
	}
	Abonament& operator--()
	{
		if (this->durataLuni > 1)
		{
			float* aux = new float[this->durataLuni - 1];;
			for (int i = 0; i < this->durataLuni - 1; i++)
				aux[i] = this->preturiLunare[i];

			delete[] this->preturiLunare;
			this->preturiLunare = aux;
			this->durataLuni--;

		}
		return *this;
	}

	Abonament operator--(int)
	{
		Abonament copie = *this;
		--(*this);
		return copie;
	}

	Abonament operator+(float pret)
	{
		Abonament copie = *this;
		float* aux = new float[copie.durataLuni + 1];;
		for (int i = 0; i < copie.durataLuni; i++)
			aux[i] = copie.preturiLunare[i];
		aux[copie.durataLuni] = pret;
		delete[] copie.preturiLunare;
		copie.preturiLunare = aux;
		copie.durataLuni++;
		return copie;

	}

	explicit operator float()
	{
		float suma = 0;
		for (int i = 0; i < this->durataLuni; i++)
			suma += this->preturiLunare[i];
		return suma;
	}
	bool operator!()
	{
		return this->esteActiv == 0;
	}


};

int Abonament::contor = 100;

void main()
{
	Abonament a1;
	float pret[3] = { 23.4,56.7,54.6 };
	Abonament a2("Alesia", "sala", 3, pret, 1);
	Abonament a3;

	a3 = a1;

	cout << a1 << endl;
	cout << a1[2] << endl;
	cout << endl;
	cout << (a2++) << endl;
	cout << (a1--) << endl;
	cout << (a3 + 45) << endl;
	float suma = (float)a2;
	if (!a1)cout << "abonament inactiv" << endl;
	else cout << "activ" << endl;

//}