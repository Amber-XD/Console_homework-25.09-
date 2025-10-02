
#include <iostream>
#include <vector>
using namespace std;

//task1
class Book {
	string title;
public:
	Book(string t = "None") : title(t) {};

	string getName() const {
		return title;
	}

	void setName(string t) {
		title = t;
	}
};

//task2
class Camera {
	int photoCount;
public:
	Camera(int startCount = 0) : photoCount(startCount) {}

	int getPhotoCount() const {
		return photoCount;
	}

	void takePhoto() {
		photoCount++;
		cout << "Photo count: " << photoCount << endl;
	}
};

//task3
class Student {
	string name;
	int age;
public:
	Student(string n, int a) : name(n), age(a) {}

	string getName() const {
		return name;
	}

	int getAge() const {
		return age;
	}

};

//task4
class Passport {
	string number;
	string surname;
public:
	Passport(string num, string sur) : number(num), surname(sur) {}

	string getNumber() const {
		return number;
	}

	void setSurname(string sur) {
		surname = sur;
	}

	string getSurname() const {
		return surname;
	}
};

//task5
class Ticket {
private:
	int seatNumber;

public:
	Ticket(int seat) : seatNumber(seat) {}

	int getSeatNumber() const {
		return seatNumber;
	}

	void setSeatNumber(int seat) {
		seatNumber = seat;
	}
};

//task6
class CoffeeMachine {
private:
	int cups;

public:
	explicit CoffeeMachine(int c) : cups(c) {}

	void showCups() const {
		cout << "Cofeemachine can make " << cups << " cofee cups." << endl;
	}
};

//task7
class Car {
	int speed;
public:
	explicit Car(int s) : speed(s) {}
	void showSpeed() const {
		cout << "Your current speed " << speed << " km/h" << endl;
	}
};

//task8
class PhoneNumber {
	string str;
public:
	explicit PhoneNumber(string s) : str(s) {}
	void showPhoneNumber() const {
		cout << "Phone number " << str << endl;
	}
};

//task9
class Clock {
	int hour;
	int minute;
public:
	Clock(int h, int m) : hour(h), minute(m) {}
	void getTime() const {
		cout << hour << ":" << minute << endl;
	}
};

//task10
class TV {
	int volume;
public:
	TV(int v) : volume(v) {}
	int getVolume() const {
		return volume;
	}
	void setVolume(int v) {
		volume = v;
	}

};

//task11
class Library {
	vector<Book> books;
public:
	void addBook(const Book& b) {
		books.push_back(b);
	}
	int getBookCount() const {
		return books.size();
	}
};

//task12
class Cart {
	vector<string> items;
public:
	Cart(initializer_list<string> list) : items(list) {}
	int getCount() const {
		return items.size();
	}
};

//task13
class Movie {
	string name;
	double rating;
public:
	Movie(string n, double r) : name(n), rating(r) {}
	string getName() const {
		return name;
	}
	double getRating() const {
		return rating;
	}
};

//task14
class ATM {
	double balance;
public:
	ATM(double b) : balance(b) {}
	double getBalance() const {
		return balance;
	}
	void withdraw(double amount) {
		if (amount <= balance) {
			balance -= amount;
		}
		else {
			cout << "Not enough funds!" << endl;
		}
	}
};

//task15
class Zoo {
	vector<string> animals;
public:
	void addAnimal(string a) {
		animals.push_back(a);
	}
	int getAnimalCount() const {
		return animals.size();
	}
};

//task16
class University {
	vector<string> students;
public:
	void addStudent(string s) {
		students.push_back(s);
	}
	int getStudentCount() const {
		return students.size();
	}
};

//task17
class Album {
	vector<string> photos;
public:
	void addPhoto(string p) {
		photos.push_back(p);
	}
	int getPhotoCount() const {
		return photos.size();
	}
};

//task18
class ShoppingList {
	vector<string> items;
public:
	void addItem(string i) {
		items.push_back(i);
	}
	vector<string> getAllNames() const {
		return items;
	}
};

//task19
class Point {
	double x, y;
public:
	Point(double x, double y) : x(x), y(y) {}
	double distanceToOrigin() const {
		return sqrt(x * x + y * y);
	}
};

//task20
class Email {
	string subject;
	string body;
public:
	Email(string s, string b) : subject(s), body(b) {}
	string getSubject() const {
		return subject;
	}
	void setBody(string b) {
		body = b;
	}
	string getBody() const {
		return body;
	}
};

//task21
class Bank {
	vector<double> accounts;
public:
	void addAccount(double balance) {
		accounts.push_back(balance);
	}
	double getTotalBalance() const {
		double sum = 0;
		for (auto a : accounts) {
			sum += a;
		}
		return sum;
	}
};

//task22
class Catalog {
	vector<Book> books;
public:
	void addBook(const Book& b) {
		books.push_back(b);
	}
	const Book* findBook(const string& title) const {
		for (auto& b : books)
		{
			if (b.getName() == title) return &b;
		}
		return nullptr;
	}
};

//task23
class Network {
	vector<string> connections;
public:
	void addConnection(string c) {
		connections.push_back(c);
	}
	int getConnectionCount() const {
		return connections.size();
	}
};

//task24
class Airline {
	vector<string> flights;
public:
	void addFlight(string f) {
		flights.push_back(f);
	}
	bool findFlight(const string& num) const {
		for (auto& f : flights)
		{
			if (f == num) return true;
		}
		return false;
	}
};

//task25
class Game {
	vector<int> ratings;
public:
	void addPlayer(int r) {
		ratings.push_back(r);
	}
	int getPlayerRating(int index) const {
		if (index >= 0 && index < (int)ratings.size())
			return ratings[index];
		return -1;
	}
};

//task26
class Playlist {
	vector<string> songs;
public:
	void addSong(string s) {
		songs.push_back(s);
	}
	bool findSong(const string& name) const {
		for (auto& s : songs) {
			if (s == name) return true;
		}
		return false;
	}
};

//task27
class Hospital {
	vector<int> ages;
public:
	void addPatient(int age) {
		ages.push_back(age);
	}
	int countPatientsOfAge(int age) const {
		int cnt = 0;
		for (auto a : ages) {
			if (a == age) {
				cnt++;
			}
		}
		return cnt;
	}
};

//task28
class Currency {
	double amount;
public:
	explicit Currency(double a) : amount(a) {}
	double getAmount() const {
		return amount;
	}
};

//task29
class Date {
	string date;
public:
	explicit Date(string d) : date(d) {}
	string getDate() const {
		return date;
	}
};

//task30
class Fraction {
	int num, den;
public:
	explicit Fraction(int n, int d = 1) : num(n), den(d) {}
	void print() const {
		cout << num << "/" << den << endl;
	}
};


int main()
{

	cout << "Task 1" << endl;
	Book book("654");
	cout << book.getName() << endl;
	book.setName("321");
	cout << book.getName() << endl;

	cout << "Task 2" << endl;
	Camera camera(5);
	cout << camera.getPhotoCount() << endl;

	camera.takePhoto();
	camera.takePhoto();

	cout << camera.getPhotoCount() << endl;

	cout << "Task 3" << endl;
	Student student("Bob", 19);
	cout << "Student: " << student.getName() << ", age: " << student.getAge() << endl;

	cout << "Task 4" << endl;
	Passport passport("NI871715", "Johnson");
	cout << "Number: " << passport.getNumber() << ", Surname: " << passport.getSurname() << endl;

	passport.setSurname("Williams");
	cout << "Updated surname: " << passport.getSurname() << endl;

	cout << "Task 5" << endl;
	Ticket ticket(12);
	cout << "Now seat: " << ticket.getSeatNumber() << endl;

	ticket.setSeatNumber(15);
	cout << "New seat: " << ticket.getSeatNumber() << endl;

	const Ticket const_ticket(20);
	cout << "Const-obj seat: " << const_ticket.getSeatNumber() << endl;

	cout << "Task 6" << endl;
	CoffeeMachine cofee_machine(2);
	cofee_machine.showCups();

	cout << "Task 7" << endl;
	Car c(100);
	c.showSpeed();

	cout << "Task 8" << endl;
	PhoneNumber p("12345");
	p.showPhoneNumber();

	cout << "Task 9" << endl;
	const Clock clock(10, 30);
	clock.getTime();

	cout << "Task 10" << endl;
	TV tv = 10;
	tv.setVolume(25);
	cout << "Volume: " << tv.getVolume() << endl;
	const TV tv2(50);
	cout << "Const TV volume: " << tv2.getVolume() << endl;

	cout << "Task 11" << endl;
	Library lib;
	lib.addBook(Book("C++"));
	lib.addBook(Book("Python"));
	const Library& clib = lib;
	cout << "Books: " << clib.getBookCount() << endl;

	cout << "Task 12" << endl;
	const Cart cart = { "Milk","Bread","Eggs" };
	cout << "Items: " << cart.getCount() << endl;

	cout << "Task 13" << endl;
	const Movie m("Inception", 9.2);
	cout << m.getName() << " rating " << m.getRating() << endl;

	cout << "Task 14" << endl;
	ATM atm(1000);
	cout << "Balance: " << atm.getBalance() << endl;
	atm.withdraw(200);
	cout << "Balance after: " << atm.getBalance() << endl;

	cout << "Task 15" << endl;
	Zoo zoo; zoo.addAnimal("Tiger"); zoo.addAnimal("Elephant");
	cout << "Animals: " << zoo.getAnimalCount() << endl;

	cout << "Task 16" << endl;
	University uni; uni.addStudent("Bob"); uni.addStudent("Alice");
	cout << "Students: " << uni.getStudentCount() << endl;

	cout << "Task 17" << endl;
	Album album; album.addPhoto("photo1"); album.addPhoto("photo2");
	cout << "Photos: " << album.getPhotoCount() << endl;

	cout << "Task 18" << endl;
	ShoppingList list; list.addItem("Milk"); list.addItem("Bread");
	for (auto& i : list.getAllNames()) {
		cout << i << " ";
	}
	cout << endl;

	cout << "Task 19" << endl;
	const Point pnt(3, 4);
	cout << "Dist: " << pnt.distanceToOrigin() << endl;

	cout << "Task 20" << endl;
	Email mail("Hello", "Body text");
	cout << "Subject: " << mail.getSubject() << endl;
	mail.setBody("New body");
	cout << mail.getBody() << endl;

	cout << "Task 21" << endl;
	Bank bank; bank.addAccount(100); bank.addAccount(200);
	cout << "Total: " << bank.getTotalBalance() << endl;

	cout << "Task 22" << endl;
	Catalog cat; cat.addBook(Book("C++"));
	if (cat.findBook("C++")) cout << "Book found" << endl;

	cout << "Task 23" << endl;
	Network net; net.addConnection("PC1"); net.addConnection("PC2");
	cout << "Connections: " << net.getConnectionCount() << endl;

	cout << "Task 24" << endl;
	Airline air; air.addFlight("PS101");
	cout << (air.findFlight("PS101") ? "Found" : "Not found") << endl;

	cout << "Task 25" << endl;
	Game game; game.addPlayer(1500); game.addPlayer(2000);
	cout << "Player 1 rating: " << game.getPlayerRating(1) << endl;

	cout << "Task 26" << endl;
	Playlist pl; pl.addSong("Song1"); pl.addSong("Song2");
	cout << (pl.findSong("Song2") ? "Found" : "Not found") << endl;

	cout << "Task 27" << endl;
	Hospital hosp; hosp.addPatient(30); hosp.addPatient(30); hosp.addPatient(40);
	cout << "Patients age 30: " << hosp.countPatientsOfAge(30) << endl;

	cout << "Task 28" << endl;
	Currency cur(99.5);
	cout << "Amount: " << cur.getAmount() << endl;

	cout << "Task 29" << endl;
	Date d("2026-01-01");
	cout << "Date: " << d.getDate() << endl;

	cout << "Task 30" << endl;
	Fraction f(3, 4);
	f.print();

}

