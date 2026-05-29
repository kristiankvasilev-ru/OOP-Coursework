#include <iostream>
#include <string>
using namespace std;

// Абстрактен базов клас
class Media {
protected:
    string name;
    string language;

public:
    Media() {
        name = "Unknown";
        language = "Unknown";
    }

    Media(string name, string language = "Bulgarian") {
        this->name = name;
        this->language = language;
    }

    void changeLanguage(string language) {
        this->language = language;
    }

    void showName() {
        cout << "Name: " << name << endl;
    }

    virtual void printInfo() = 0;

    virtual ~Media() {}
};

class Digital : public Media {
protected:
    int visitors;
    string website;

public:
    Digital() : Media() {
        visitors = 0;
        website = "none";
    }

    Digital(string name, string language, int visitors = 0, string website = "none")
        : Media(name, language) {
        this->visitors = visitors;
        this->website = website;
    }

    void addVisitors(int number) {
        visitors += number;
    }

    void showWebsite() {
        cout << "Website: " << website << endl;
    }

    void printInfo() override {
        cout << "\nDigital: " << name << endl;
        cout << "Language: " << language << endl;
        cout << "Visitors: " << visitors << endl;
        cout << "Website: " << website << endl;
    }
};

class Traditional : public Media {
protected:
    int copies;
    string publisher;

public:
    Traditional() : Media() {
        copies = 0;
        publisher = "Unknown";
    }

    Traditional(string name, string language, int copies = 0, string publisher = "Unknown")
        : Media(name, language) {
        this->copies = copies;
        this->publisher = publisher;
    }

    void sellCopies(int number) {
        copies -= number;
    }

    void showPublisher() {
        cout << "Publisher: " << publisher << endl;
    }

    void printInfo() override {
        cout << "\nTraditional: " << name << endl;
        cout << "Language: " << language << endl;
        cout << "Copies: " << copies << endl;
        cout << "Publisher: " << publisher << endl;
    }
};

class Blog : public Digital {
protected:
    int articles;
    string category;

public:
    Blog() : Digital() {
        articles = 0;
        category = "General";
    }

    Blog(string name, string language, int visitors, string website,
         int articles = 0, string category = "General")
        : Digital(name, language, visitors, website) {
        this->articles = articles;
        this->category = category;
    }

    void addArticle() {
        articles++;
    }

    void showCategory() {
        cout << "Category: " << category << endl;
    }

    void printInfo() override {
        cout << "\nBlog: " << name << endl;
        cout << "Language: " << language << endl;
        cout << "Visitors: " << visitors << endl;
        cout << "Website: " << website << endl;
        cout << "Articles: " << articles << endl;
        cout << "Category: " << category << endl;
    }
};

class Newspaper : public Traditional {
protected:
    int pages;
    double price;

public:
    Newspaper() : Traditional() {
        pages = 0;
        price = 0;
    }

    Newspaper(string name, string language, int copies, string publisher,
              int pages = 0, double price = 1.50)
        : Traditional(name, language, copies, publisher) {
        this->pages = pages;
        this->price = price;
    }

    void changePrice(double price) {
        this->price = price;
    }

    void showPrice() {
        cout << "Price: " << price << endl;
    }

    void printInfo() override {
        cout << "\nNewspaper: " << name << endl;
        cout << "Language: " << language << endl;
        cout << "Copies: " << copies << endl;
        cout << "Publisher: " << publisher << endl;
        cout << "Pages: " << pages << endl;
        cout << "Price: " << price << endl;
    }
};

// Допълнителен клас, който наследява клас от второ ниво
class VideoChannel : public Digital {
private:
    int videos;
    int subscribers;

public:
    VideoChannel() : Digital() {
        videos = 0;
        subscribers = 0;
    }

    VideoChannel(string name, string language, int visitors, string website,
                 int videos = 0, int subscribers = 0)
        : Digital(name, language, visitors, website) {
        this->videos = videos;
        this->subscribers = subscribers;
    }

    void uploadVideo() {
        videos++;
    }

    void addSubscribers(int number) {
        subscribers += number;
    }

    void printInfo() override {
        cout << "\nVideo channel: " << name << endl;
        cout << "Language: " << language << endl;
        cout << "Visitors: " << visitors << endl;
        cout << "Website: " << website << endl;
        cout << "Videos: " << videos << endl;
        cout << "Subscribers: " << subscribers << endl;
    }
};

// Допълнителен клас, който наследява клас от трето ниво
class Magazine : public Newspaper {
private:
    int issuesPerYear;
    string theme;

public:
    Magazine() : Newspaper() {
        issuesPerYear = 12;
        theme = "General";
    }

    Magazine(string name, string language, int copies, string publisher,
             int pages, double price,
             int issuesPerYear = 12, string theme = "Lifestyle")
        : Newspaper(name, language, copies, publisher, pages, price) {
        this->issuesPerYear = issuesPerYear;
        this->theme = theme;
    }

    void addIssue() {
        issuesPerYear++;
    }

    void showTheme() {
        cout << "Theme: " << theme << endl;
    }

    void printInfo() override {
        cout << "\nMagazine: " << name << endl;
        cout << "Language: " << language << endl;
        cout << "Copies: " << copies << endl;
        cout << "Publisher: " << publisher << endl;
        cout << "Pages: " << pages << endl;
        cout << "Price: " << price << endl;
        cout << "Issues per year: " << issuesPerYear << endl;
        cout << "Theme: " << theme << endl;
    }
};

int main() {
    Digital* digital = new Digital("Digital Media", "English", 10000, "digital.com");
    Traditional* traditional = new Traditional("Traditional Media", "Bulgarian", 5000, "Media Publisher");
    Blog* blog = new Blog("My Blog", "English", 20000, "blog.com", 50, "Lifestyle");
    Newspaper* newspaper = new Newspaper("Daily News", "Bulgarian", 3000, "News Publisher", 32, 2.50);
    VideoChannel* videoChannel = new VideoChannel("Video Media", "English", 50000, "videos.com", 120, 10000);
    Magazine* magazine = new Magazine("Science Magazine", "Bulgarian", 2000, "Science Publisher", 60, 6.50, 12, "Science");

    Media* media[6];

    media[0] = digital;
    media[1] = traditional;
    media[2] = blog;
    media[3] = newspaper;
    media[4] = videoChannel;
    media[5] = magazine;

    cout << "===== PRINT INFO =====" << endl;

    for (int i = 0; i < 6; i++) {
        media[i]->printInfo();
    }

    cout << "\n===== OWN METHODS =====" << endl;

    digital->addVisitors(500);
    digital->showWebsite();

    traditional->sellCopies(100);
    traditional->showPublisher();

    blog->addArticle();
    blog->showCategory();

    newspaper->changePrice(3.00);
    newspaper->showPrice();

    videoChannel->uploadVideo();
    videoChannel->addSubscribers(200);

    magazine->addIssue();
    magazine->showTheme();

    cout << "\n===== AFTER CHANGES =====" << endl;

    for (int i = 0; i < 6; i++) {
        media[i]->printInfo();
    }

    for (int i = 0; i < 6; i++) {
        delete media[i];
    }

    return 0;
}
    
