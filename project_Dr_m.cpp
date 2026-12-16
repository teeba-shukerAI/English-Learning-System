#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Lesson {
private:
    string title;

public:

    Lesson(string t) {
        title = t;
        cout << "Lesson Constructor Called\n";
    }


    virtual ~Lesson() {
        cout << "Lesson Destructor Called\n";
    }


    string getTitle() {
        return title;
    }


    virtual void display() {
        cout << "Lesson: " << title << endl;
    }
};

class Vocabulary : public Lesson {
private:
    vector<string> words;
    vector<string> meanings;

public:
    Vocabulary() : Lesson("Vocabulary") {
        words = {"Apple", "Book", "School", "Friend"};
        meanings = {"تفاحة", "كتاب", "مدرسة", "صديق"};
    }


    void display() override {
        cout << "\n--- Vocabulary Section ---\n";

        for (size_t i = 0; i < words.size(); i++) {
            cout << words[i] << " = "
                 << meanings[i] << endl;
        }
    }
};

class Grammar : public Lesson {

public:
    Grammar() : Lesson("Grammar") {}

    void display() override {
        cout << "\n--- Grammar Section ---\n";

        cout << "Present Simple:\n";
        cout << "She plays tennis.\n";

        cout << "\nPast Simple:\n";
        cout << "I visited my friend.\n";

        cout << "\nFuture Simple:\n";
        cout << "I will study tomorrow.\n";
    }
};

class Dictionary {
private:
    vector<string> words = {
        "Hello", "Water", "Sun", "Computer"
    };

    vector<string> meanings = {
        "مرحبا", "ماء", "شمس", "حاسوب"
    };

public:

    void searchWord(string word) {
        for (size_t i = 0; i < words.size(); i++) {

            if (words[i] == word) {
                cout << words[i] << " = "
                     << meanings[i] << endl;
                return;
            }
        }

        cout << "Word not found!\n";
    }


    void searchWord(int index) {

        if (index >= 0 && index < (int)words.size()) {
            cout << words[index] << " = "
                 << meanings[index] << endl;
        }
        else {
            cout << "Invalid index!\n";
        }
    }
};

class Quiz {
private:
    int score;

public:


    Quiz() {
        score = 0;
    }

    void startQuiz() {

        int answer;
        score = 0;

        cout << "\n--- English Quiz ---\n";

        cout << "\n1. What is Apple?\n";
        cout << "1. Book\n2. تفاحة\n3. School\n";
        cin >> answer;

        if (answer == 2) {
            score++;
            cout << "Correct!\n";
        }
        else {
            cout << "Wrong!\n";
        }

        cout << "\n2. Choose the correct sentence:\n";
        cout << "1. She play tennis\n";
        cout << "2. She plays tennis\n";
        cout << "3. She playing tennis\n";
        cin >> answer;

        if (answer == 2) {
            score++;
            cout << "Correct!\n";
        }
        else {
            cout << "Wrong!\n";
        }

        cout << "\n3. What is Book?\n";
        cout << "1. كتاب\n2. ماء\n3. قلم\n";
        cin >> answer;

        if (answer == 1) {
            score++;
            cout << "Correct!\n";
        }
        else {
            cout << "Wrong!\n";
        }

        cout << "\nYour Score: "
             << score << " / 3\n";
    }

    int getScore() {
        return score;
    }
};

class User {
private:
    string name;
    int completedLessons;

public:


    User(string n) {
        name = n;
        completedLessons = 0;
    }

    void completeLesson() {
        completedLessons++;
    }

    void displayProgress() {
        cout << "\n--- Learning Progress ---\n";
        cout << "Student: " << name << endl;
        cout << "Completed Lessons: "
             << completedLessons << endl;
    }
};

int main() {

    string name;
    int choice;

    cout << "=============================\n";
    cout << "   ENGLISH LEARNING SYSTEM\n";
    cout << "=============================\n";

    cout << "Enter your name: ";
    getline(cin, name);

    User user(name);
    Vocabulary vocabulary;
    Grammar grammar;
    Dictionary dictionary;
    Quiz quiz;

    do {

        cout << "\n========== MAIN MENU ==========\n";

        cout << "1. Vocabulary\n";
        cout << "2. Grammar\n";
        cout << "3. Dictionary\n";
        cout << "4. Take Quiz\n";
        cout << "5. My Progress\n";
        cout << "0. Exit\n";

        cout << "Choose: ";
        cin >> choice;

        switch (choice) {

        case 1: {
            Lesson* lesson = &vocabulary;
            lesson->display();

            user.completeLesson();
            break;
        }

        case 2: {
            Lesson* lesson = &grammar;
            lesson->display();

            user.completeLesson();
            break;
        }

        case 3: {
            string word;

            cout << "Enter English word: ";
            cin >> word;

            dictionary.searchWord(word);
            break;
        }

        case 4:
            quiz.startQuiz();
            break;

        case 5:
            user.displayProgress();
            cout << "Quiz Score: "
                 << quiz.getScore() << " / 3\n";
            break;

        case 0:
            cout << "\nThank you for using our program!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 0);

    return 0;
}
