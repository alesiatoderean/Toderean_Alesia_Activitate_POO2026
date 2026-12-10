#include<iostream>
#include<fstream>
#include<cstring>

using namespace std;

class Rezervare
{
private:

	char* numeClient;
	string tipCamera;
	int nrNopti;
	float pretPeNoapte;
	int nrServicii;
	float* preturiServicii;
	const int id;
	static int contor;
public:
	Rezervare() : id(contor++)
	{
		this->numeClient = new char[strlen("Alesia") + 1];
		strcpy_s(this->numeClient, strlen("Alesia") + 1, "Alesia");
		this->tipCamera = "dubla";
		this->nrNopti = 2;
		this->pretPeNoapte = 300;
		this->nrServicii = 3;
		this->preturiServicii = new float[this->nrServicii];
		this->preturiServicii[0] = 23.7;
		this->preturiServicii[1] = 45.7;
		this->preturiServicii[2] = 35.7;


	}

	Rezervare(const char* numeClient, int nrNopti) : id(contor++)
	{
		this->numeClient = new char[strlen(numeClient) + 1];
		strcpy_s(this->numeClient, strlen(numeClient) + 1, numeClient);
		this->tipCamera = "dubla";
		this->nrNopti = nrNopti;
		this->pretPeNoapte = 300;
		this->nrServicii = 3;
		this->preturiServicii = new float[this->nrServicii];
		this->preturiServicii[0] = 23.7;
		this->preturiServicii[1] = 45.7;
		this->preturiServicii[2] = 35.7;

	}
	Rezervare(const Rezervare& r) : id(contor++)
	{
		this->numeClient = new char[strlen(r.numeClient) + 1];
		strcpy_s(this->numeClient, strlen(r.numeClient) + 1, r.numeClient);
		this->tipCamera = r.tipCamera;
		this->nrNopti = r.nrNopti;
		this->pretPeNoapte = r.pretPeNoapte;
		this->nrServicii =r.nrServicii;
		this->preturiServicii = new float[this->nrServicii];
		for (int i = 0; i < this->nrServicii; i++)
		{
			this->preturiServicii[i] = r.preturiServicii[i];
		}
	}

	~Rezervare()
	{
		delete[] this->numeClient;
		delete[] this->preturiServicii;
	}

	Rezervare& operator=(const Rezervare& r)
	{
		if (this != &r)
		{
			if (this->numeClient)
				delete[] this->numeClient;
			this->numeClient = new char[strlen(r.numeClient) + 1];
			strcpy_s(this->numeClient, strlen(r.numeClient) + 1, r.numeClient);
			this->tipCamera = r.tipCamera;
			this->nrNopti = r.nrNopti;
			this->pretPeNoapte = r.pretPeNoapte;
			this->nrServicii = r.nrServicii;
			if (this->preturiServicii)
				delete[] this->preturiServicii;
			this->preturiServicii = new float[this->nrServicii];
			for (int i = 0; i < this->nrServicii; i++)
			{
				this->preturiServicii[i] = r.preturiServicii[i];
			}

		}
		return *this;
	}

	friend ostream& operator<<(ostream& out, const Rezervare& r)
	{
		out << "Id: " << r.id << endl;
		out << "Nume Client: " << r.numeClient << endl;
		out << "Tip Camera: " << r.tipCamera << endl;
		out << "nrNopti: " << r.nrNopti << endl;
		out << "Pret Pe Noapte: " << r.pretPeNoapte << endl;
		out << "nr Servicii : " << r.nrServicii << endl;
		for (int i = 0; i < r.nrServicii; i++)
		{
			out << "Pretul pe serviciul " << (i + 1) << " este: ";
			out << r.preturiServicii[i] << endl;
		}
		return out;
	}
	friend ofstream& operator<<(ofstream& out, const Rezervare& r)
	{
		out << r.id << endl;
		out << r.numeClient << endl;
		out << r.tipCamera << endl;
		out << r.nrNopti << endl;
		out << r.pretPeNoapte << endl;
		out<< r.nrServicii << endl;
		for (int i = 0; i < r.nrServicii; i++)
		{
			out << r.preturiServicii[i] << endl;
		}
		return out;
	}

	friend istream& operator>>(istream& in, Rezervare& r)
	{
		char buffer[100];
		cout << "Nume Client: ";
		in >> buffer;
		if (r.numeClient)
			delete[] r.numeClient;
		r.numeClient = new char[strlen(buffer) + 1];
		strcpy_s(r.numeClient, strlen(buffer) + 1, buffer);
		cout << "Tip Camera: ";
		in >> r.tipCamera;
		cout << "nrNopti: ";
		in >> r.nrNopti;
		cout << "Pret Pe Noapte: ";
		in >> r.pretPeNoapte;
		cout << "nr Servicii : ";
		in >> r.nrServicii;
		if (r.preturiServicii)
			delete[] r.preturiServicii;
		r.preturiServicii = new float[r.nrServicii];
		
		for (int i = 0; i < r.nrServicii; i++)
		{
			cout << "Pretul pe serviciul " << (i + 1) << " este: ";
			in>>r.preturiServicii[i];
		}
		return in;
	}
	friend ifstream& operator>>(ifstream& in, Rezervare& r)
	{
		int var;
		in >> var;
		char buffer[100];
		in.getline(buffer, 2);
		in.getline(buffer, 100);
		if (r.numeClient)
			delete[] r.numeClient;
		r.numeClient = new char[strlen(buffer) + 1];
		strcpy_s(r.numeClient, strlen(buffer) + 1, buffer);
		in >> r.tipCamera;
		in >> r.nrNopti;
		in >> r.pretPeNoapte;
		in >> r.nrServicii;
		if (r.preturiServicii)
			delete[] r.preturiServicii;
		r.preturiServicii = new float[r.nrServicii];

		for (int i = 0; i < r.nrServicii; i++)
		{
			in >> r.preturiServicii[i];
		}
		return in;
	}
};

int Rezervare::contor = 10;

class RezervareVIP : public Rezervare
{
private:
	bool accesSpa;
	float taxaVIP;
public:
	RezervareVIP() : Rezervare()
	{
		this->accesSpa=1;
		this-> taxaVIP=34.78;
	}
	RezervareVIP(bool accesSpa,float taxaVIP,const char* numeClient,int nrNopti) : Rezervare(numeClient, nrNopti)
	{
		this->accesSpa = accesSpa;
		this->taxaVIP = taxaVIP;
	}
	RezervareVIP(const RezervareVIP& rv) : Rezervare(rv)
	{
		this->accesSpa = rv.accesSpa;
		this->taxaVIP = rv.taxaVIP;
	}

	~RezervareVIP()
	{

	}

	RezervareVIP& operator=(const RezervareVIP& rv)
	{
		if (this != &rv)
		{
			(Rezervare)*this = (Rezervare)rv;
			this->accesSpa = rv.accesSpa;
			this->taxaVIP = rv.taxaVIP;
		}
		return *this;
	}
	friend ostream& operator<<(ostream& out, const RezervareVIP& rv)
	{ 
		out << "Rezervare " << endl << (Rezervare)rv;
		out << "Acces Spa " << rv.accesSpa<< endl;
		out << "Taxa: " << rv.taxaVIP << endl;
		
		return out;
	}
	friend ofstream& operator<<(ofstream& out, const RezervareVIP& rv)
	{
		out <<(Rezervare)rv;
		out <<rv.accesSpa << endl;
		out <<rv.taxaVIP << endl;
		
		return out;
	}

	friend istream& operator>>(istream& in, RezervareVIP& rv)
	{
		in >> (Rezervare&)rv;
		in >> rv.accesSpa;
		in >> rv.taxaVIP;
		return in;
	}
	friend ifstream& operator>>(ifstream& in, RezervareVIP& rv)
	{
		in >> (Rezervare&)rv;
		in >> rv.accesSpa;
		in >> rv.taxaVIP;
		return in;
	}
};
void main()
{
	Rezervare r1;
	Rezervare r2("Raluca", 4);
	Rezervare r3 = r2;
	/*cout << r3;*/

	/*ofstream fis("fisier.txt", ios::out);
	fis << r2;*/
	/*ifstream fis("fisier.txt", ios::in);
	fis >> r1;
	cout << r1;*/

	RezervareVIP rv1(0, 356.7,"Angel",4);
	RezervareVIP rv2;
	/*ofstream f("fisier21.txt", ios::out);
	f << rv1;*/
	ifstream g("fisier21.txt", ios::in);
	g >> rv2;
	cout << rv2;

}