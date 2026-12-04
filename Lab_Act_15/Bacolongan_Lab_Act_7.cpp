    #include <iostream>
    #include <string>
    #include <sstream>
    #include <cctype>
    #include <algorithm>
    #include <limits>

    using namespace std;



    int countVowels(const string& sentence)
    {
        int count = 0;
        for (size_t i = 0; i < sentence.length(); i++)
        {
            char c = tolower(static_cast<unsigned char>(sentence[i]));
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            {
                count++;
            }
        }
        return count;
    }
    int countConsonants(string text)
    {
        int count = 0;


        for (int i = 0; i < text.length(); i++)
        {

            char c = tolower(static_cast<unsigned char>(text[i]));

            if (isalpha(static_cast<unsigned char>(c)) &&
                    c != 'a' && c != 'e' && c != 'i' &&
                    c != 'o' && c != 'u')
            {
                count++;
            }
        }

        return count;
    }

    int countWords(string sentence)
    {
        string word;


        stringstream ss(sentence);

        int count = 0;


        while (ss >> word)
        {
            count++;
        }

        return count;
    }

    string toUpperCase(string sentence)
    {

        for (int i = 0; i < sentence.length(); i++)
        {

            sentence[i] = toupper(static_cast<unsigned char>(sentence[i]));
        }


        return sentence;
    }

    string toLowerCase(string sentence)
    {

        for (int i = 0; i < sentence.length(); i++)
        {

            sentence[i] = tolower(static_cast<unsigned char>(sentence[i]));
        }


        return sentence;
    }








    int main ()
    {

        string sentence, word, sentence1;
        size_t index;



        cout << "=================== TEXT INFORMATION ===================\n";
        cout << "Entered Sentence: ";
        getline(cin, sentence);

        while (sentence.empty())
        {
            cout << "Sentence cannot be empty. Please enter a sentence: ";
            getline(cin, sentence);
        }
        cout << "Total Characters: "  << sentence.length() << "\n" << "\n";





        while (true)
        {
            cout << "Enter an index Position (0 to " << sentence.length() - 1 << "): ";
            if (cin >> index && index >= 0 && static_cast<size_t>(index) < sentence.length())
            {
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }
            else
            {
                cout << "Invalid index! Please enter a valid number within range.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }

        cout << "Character at Index " << index << ": " << sentence.at(index) << "\n\n";
        cout << "\n";



        cout << "=================== WORD SEARCH ===================\n";

        while (true)
        {
            cout << "Enter word to search: ";
            getline(cin, word);


            if (word.empty())
            {
                cout << "Invalid input! Please enter a word.\n\n";
            }

            else
            {
                break;
            }
        }


        size_t position2 = sentence.find(word);

        if (position2 != string::npos)
        {
            cout << "Word Found: " << word << "\n";
            cout << "Starting Position: " << position2 << "\n";
        }
        else
        {
            cout << "Word not found!\n";
        }












        cout << "\n";
        cout << "=================== CHARACTER COUNTER ===================\n";
        char toco;
        int number = 0;



        cout << "Enter a Character to count: ";
        cin >> toco;

        for (char c : sentence)
        {
            if (c == toco)
            {
                number++;
            }
        }

        cout << "Character: " << toco << "\n";
        cout << "Number of Occurence: " << number << "\n";

        cout << "\n";


        cout << "=================== ANALYSIS SUMMARY ===================\n";
        cout << "Entered Sentence: " << sentence << "\n";
        cout << "Total Character: " << sentence.length() << "\n";
        cout << "Character at Index "  << index << ": " << sentence.at(index) << "\n";

        if (index != string::npos)
        {
            cout << "Word Search: " << word << " - Found"<<"\n";
        }
        else
        {
            cout << word <<" Word not found!\n";
        }

        cout << "Vowels: " << countVowels(sentence) << "\n";
        cout << "Consonants: " << countConsonants(sentence) << "\n";
        cout << "Number of words: " << countWords(sentence) << "\n";

        sentence = toUpperCase(sentence);
        cout << "Uppercase Letters: " << sentence << "\n";

        sentence1 = toLowerCase(sentence);
        cout << "Lowercase Letters: " << sentence1 << "\n";


        cout << "Character Search: " << toco << "\n";
        cout << "Total Occurences: " << number << "\n";

        cout << "\n";
        cout << "Thank you!";




        return 0;
    }






















