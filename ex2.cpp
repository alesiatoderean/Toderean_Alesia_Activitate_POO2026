//#include <iostream>
//using namespace std;
//
//class Laptop
//{
//private:
//	static int nrLaptopuri;
//	const int idLaptop;
//	char* producator;
//	string model;
//	float* preturi;
//	int nrPreturi;
//
//public:
//	Laptop() : idLaptop(nrLaptopuri++)
//	{
//		this->producator = new char[strlen("Asus") + 1];
//		strcpy_s(this->producator, strlen("Asus") + 1, "Asus");
//		this->model = "ROG";
//		this->nrPreturi = 3;
//		this->preturi = new float[this->nrPreturi];
//		this->preturi[0] = 100.5;
//		this->preturi[1] = 120.7;
//		this->preturi[2] = 145.4;
//	}
//
//	Laptop(const char* producatorN, string model1, float* preturiNoi, int nr) : idLaptop(nrLaptopuri++)
//	{
//		if (nr > 0 && preturiNoi != nullptr && producatorN != nullptr)
//		{
//			this->producator = new char[strlen(producatorN) + 1];
//			strcpy_s(this->producator, strlen(producatorN) + 1, producatorN);
//			this->model = model1;
//			this->nrPreturi = nr;
//			this->preturi = new float[this->nrPreturi];
//			for (int i = 0; i < this->nrPreturi; i++)
//			{
//				this->preturi[i] = preturiNoi[i];
//			}
//		}
//		else 
//			{
//			this->producator = new char[strlen("Asus") + 1];
//			strcpy_s(this->producator, strlen("Asus") + 1, "Asus");
//			this->model = "ROG";
//			this->nrPreturi = 3;
//			this->preturi = new float[this->nrPreturi];
//			this->preturi[0] = 100.5;
//			this->preturi[1] = 120.7;
//			this->preturi[2] = 145.4;
//		}
//
//
//	}
//	~Laptop()
//	{
//		delete[] this->producator;
//		delete[] this->preturi;
//	}
//
//	Laptop(const Laptop& l) : idLaptop(nrLaptopuri++)
//	{
//
//		this->producator = new char[strlen(l.producator) + 1];
//		strcpy_s(this->producator, strlen(l.producator) + 1, l.producator);
//		this->model = l.model;
//		this->nrPreturi = l.nrPreturi;
//		this->preturi = new float[this->nrPreturi];
//		for (int i = 0; i < this->nrPreturi; i++)
//		{
//			this->preturi[i] = l.preturi[i];
//		}
//	
//
//
//     }
//
//	Laptop& operator=(const Laptop& l)
//	{
//		if (this != &l)
//		{
//			if (this->producator != nullptr)
//				delete[] this->producator;
//			this->producator = new char[strlen(l.producator) + 1];
//			strcpy_s(this->producator, strlen(l.producator) + 1, l.producator);
//			this->model = l.model;
//			this->nrPreturi = l.nrPreturi;
//			if (this->preturi != nullptr)
//				delete[] this->preturi;
//			this->preturi = new float[this->nrPreturi];
//			for (int i = 0; i < this->nrPreturi; i++)
//			{
//				this->preturi[i] = l.preturi[i];
//			}
//		}
//		return *this;
//	}
//
//	friend ostream& operator<<(ostream& out, const Laptop& l)
//	{
//		out << "Laptop ID: " << l.idLaptop << endl;
//		out << "Producator: " << l.producator << endl;
//		out << "Model: " << l.model << endl;
//		for (int i = 0; i < l.nrPreturi; i++)
//		{
//			cout << "Pret produs " << i + 1 << ": ";
//			out << l.preturi[i] << endl;
//		}
//		return out;
//	}
//	friend istream& operator>>(istream& in, Laptop& l)
//	{
//		char buffer[100];
//		cout << "Producator: ";
//		in >> buffer;
//		if (l.producator != nullptr)
//			delete[] l.producator;
//		l.producator = new char[strlen(buffer) + 1];
//		strcpy_s(l.producator, strlen(buffer) + 1, buffer);
//			cout << "Model: ";
//			in>> l.model;
//		cout << "NrPreturi: ";
//		in >> l.nrPreturi;
//		if (l.preturi != nullptr)
//			delete[] l.preturi;
//		l.preturi = new float[l.nrPreturi];
//		for (int i = 0; i < l.nrPreturi; i++)
//		{
//			cout << "Pret produs " << (i+1)<<": ";
//			in >> l.preturi[i];
//		}
//
//		return in;
//	}
//
//	explicit operator float() const
//	{
//		float suma = 0;
//
//			for (int i = 0; i < this->nrPreturi; i++)
//				suma += preturi[i];
//			if (this->nrPreturi == 0)
//				return 0;
//			
//		  return suma / this->nrPreturi;
//	}
//};
//
//int Laptop::nrLaptopuri = 10;
//
//void main()
//{
//	Laptop l1;
//	cout << l1;//constructor fara parametri
//	float preturi[] = { 234.78,345.78 };
//	Laptop l2("Dell", "123", preturi, 2);
//	cout << l2;
//
//	Laptop l3 = l1;
//	cout << l3;
//
//	float medie = (float)l2;
//	Laptop l4;
//	cin >> l4;
//	cout << l4;
//
//
//
//
//}