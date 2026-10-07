#include <iostream>
#include <random>

using namespace std;

static void clear() {
    system("clear");
}

static bool isValidNumber(int number) {
    return number >= 0 && number <= 100;
}

int main() {

    std::random_device rd;
    std::mt19937 gen(rd());

    std::uniform_int_distribution<int> dist(0, 100);

    const int randomNum = dist(gen);
    int userNum;

    while (true) {
        cout << "Devine le nombre entre 0 et 100: ";
        cin >> userNum;

        if (cin.fail()) {
            cout << endl << "La valeur saisie n'est pas un nombre veuillez réesayez" << endl;

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            userNum = 0;

            continue;
        }


        if (!isValidNumber(userNum)) {
            clear();
            cout << "Nombre invalide" << endl;
            continue;
        }

        if (randomNum == userNum) {
            clear();
            cout << "Tu as trouvé le bon nombre c'est " << randomNum;
            break;
        }
    }
}