;#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include <cstdlib>
#include <limits>

// --- Function to "ring the bell" ---
void ringBell() {
    std::cout << "\n********************************************" << std::endl;
    std::cout << "*  [!] *RIIIIING* - Class is over! * [!]   *" << std::endl;
    std::cout << "********************************************" << std::endl;
    // On Windows, '\a' produces a beep sound
    std::cout << "\a" << std::endl;
}

int main() {
    // Seed the random number generator based on current time
    srand(static_cast<unsigned int>(time(0)));

    // 1. Create 10 UAT Professors using an Array
    // I tried to spread out my professors to not include only ones that I have dealt with in my time at UAT
    std::string professors[10] = {
        "Prof. Ashton(Data Science)",
        "Prof. Bolman(General Education)",
        "Dr. Henry(Graduate Studies)",
        "Prof. Murray(Digital Maker and Fabrications)",
        "Prof. Prater(Robotics)",
        "Dr. Smith(Graduate Studies)",
        "Prof. Vosteen(Biology)",
        "Dr. Coddington(Adjunct Professor)",
        "Prof. Palmer(Adjunct Professor)",
        "Dr. Wilkins(Adjunct Professor)"
    };

    char playAgain = 'y';

    // Loop to allow the user to run the simulation again
    while (playAgain == 'y' || playAgain == 'Y') {
        system("cls"); // Clear screen for better UX (Windows)
        std::cout << "=============================================" << std::endl;
        std::cout << "   Welcome to the UAT Classroom Experience!  " << std::endl;
        std::cout << "=============================================" << std::endl;
        std::cout << "You are on a tour of the University of Advancing Technology.\n" << std::endl;

        // 2. List the Professors for the prospective student
        std::cout << "Here are some of our esteemed faculty:" << std::endl;
        for (int i = 0; i < 10; ++i) {
            std::cout << i + 1 << ". " << professors[i] << std::endl;
        }

        // 3. Ask the user to guess which professor will come in
        int userGuess;
        std::cout << "\nGuess which professor (1-10) will walk into this room: ";
        while (!(std::cin >> userGuess) || userGuess < 1 || userGuess > 10) {
            std::cout << "Invalid input. Please enter a number between 1 and 10: ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        // 4. Random Number Generator to pick the visiting professor
        int actualProfessorIndex = rand() % 10; // 0-9
        std::string visitingProfessor = professors[actualProfessorIndex];

        std::cout << "\n...The door opens..." << std::endl;
        std::cout << "It is " << visitingProfessor << "!" << std::endl;

        // 5. Evaluate if the user guessed correctly
        if (userGuess - 1 == actualProfessorIndex) {
            std::cout << ">> CONGRATULATIONS! You guessed correctly! <<" << std::endl;
        } else {
            std::cout << ">> Nice try! The professor was " << visitingProfessor << ". <<" << std::endl;
        }

        // 6. Ring the bell
        ringBell();

        // 7. Allow user to end or restart
        std::cout << "\nWould you like to visit another class? (y/n): ";
        std::cin >> playAgain;
    }

    std::cout << "\nThank you for visiting UAT! Hope to see you on campus!" << std::endl;
    return 0;
}