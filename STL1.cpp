// STL1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <map>
#include <set>

void CountIf() {

    std::cout << "\n\n -Count if- demonstration:\n";

    // Создаем и заполняем map
    std::unordered_map<int, std::string> lvlLocationsMap; 
    lvlLocationsMap[1] = "Castle";
    lvlLocationsMap[7] = "Elf forest";
    lvlLocationsMap[48] = "Evil gate";
    lvlLocationsMap[34] = "Dust";
    lvlLocationsMap[17] = "Bridge";
    lvlLocationsMap[25] = "Mountains";

    //Выводим содержимое map
    for (auto i = lvlLocationsMap.begin(); i != lvlLocationsMap.end(); i++)
        std::cout << i->first << "\t" << i->second << std::endl;

    // Считаем все локации, где значение меньше 25 не включительно
    int count = std::count_if(lvlLocationsMap.begin(), lvlLocationsMap.end(), [](const auto& pair) {
        return pair.first < 25;
        });

    std::cout << "Number of Low level locations - " << count;
}

void Find() {

    std::cout << "\n\n -Find- demonstration:\n";

    // Создаем и заполняем map
    std::map<std::string, unsigned> products;
    products["bread"] = 30;
    products["milk"] = 80;
    products["apple"] = 60;

    // Выводим содержимое map
    for (auto iter = products.begin(); iter != products.end(); iter++)
    {
        std::cout << iter->first << "\t" << iter->second << std::endl;
    }

    // Получаем от пользователя слово для поиска в map
    std::cout << "Enter word to find " << std::endl;
    std::string findWord = "Hi";
    std::cin >> findWord;

    // Делаем find искомого слова 
    std::map<std::string, unsigned>::iterator iter = products.find(findWord);
    if (iter != products.end()) {
        std::cout << "contains - " << findWord << std::endl;
    }
    else {
        std::cout << "does not contain - " << findWord << std::endl;
    }
}

void ForEach() {

    std::cout << "\n\n -For each for set- demonstration:\n";

    // Создаем и заполняем set
    std::set<std::string> currentWeapons{ "sword", "rocketLauncher", "bow", "shotgun" };

    std::cout << "Start game, Player have : \n";

    // Выводим содержимое set
    std::for_each(currentWeapons.begin(), currentWeapons.end(), [](const std::string& str) {
        std::cout << str << std::endl;
        });

    std::cout << "\n\nPlayer is killed \n\n";
 
    std::for_each(currentWeapons.begin(), currentWeapons.end(), [](const std::string& str) {
        std::cout << "Player lose -> " << str << std::endl;
        });

    // Чистим set и добавляем новый элемент
    currentWeapons.erase(currentWeapons.begin(), currentWeapons.end());
    currentWeapons.insert("start training sword");

    // Выводим новое содержимое set
    std::for_each(currentWeapons.begin(), currentWeapons.end(), [](const std::string& str) {
        std::cout << "\n\nNow player have : " << str << std::endl;
        });
}

int main()
{
    std::string input = "";
    while (true) {
        std::cout << "\n\nEnter 1-3 or e to Exit:\n1\tcount if\n2\tfind\n3\tfor each" << std::endl;
        std::cin >> input;
        if (input == "1") {
            CountIf();
        }
        else if (input == "2") {
            Find();
        }
        else if (input == "3") {
            ForEach();
        }
        else if (input == "e" || input == "E" || input == "е" || input == "Е") {
            return 0;
        }
    }
}
