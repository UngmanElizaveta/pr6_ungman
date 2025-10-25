// dop-zadanie_sistemnoe.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <vector>
#include <string>
//доп задание

struct EventSystem {
    void (*handlers[100])(const std::string& message);
    int count = 0;
};

void registerHandler(EventSystem& system, void(*handler)(const std::string& message))
{
    if (system.count > 100)
    {
        std::cout << "Нельзя ввести больше 100-та обработчииков!";
    }
    else
    {
        system.handlers[system.count] = handler;
        system.count++;
        std::cout << "Обработчик добавлен. Кол-во обработчиков: " << system.count << "\n";
    }
};



void triggerEvent(const EventSystem& system, const std::string& message)
{
    for (int i = 0;i < system.count;i++)
    {
        system.handlers[i](message);
    }
}
;

void onUserLogin(const std::string &message)
{
  
    std::cout<<" Пользователь вошел в систему" <<message<<std::endl;
}
void onUserLogout(const std::string& message)
{
  
    std::cout<< " Пользователь вышел из системы" << message << std::endl;
}
void onError(const std::string& message)
{
  
    std::cout << " Произошла ошибка!" << message << std::endl;
}

int main()
{
    setlocale(0, "rus");
    EventSystem system;
    std::cout << "Выберите действие" << std::endl;
    std::cout << "1-добавить обработчик входа\n 2-добавить обраточик выхода\n 3 - добавить обработчик ошибки\n 4 - Вызвать обработчики\n 5 - Выход" << std::endl;
    int deistv;
    std::string str = "";
    std::cin >> deistv;
    do {
        if (deistv == 1)
        {
            registerHandler(system, onUserLogin);
            std::cin >> deistv;

        }
        else if (deistv == 2)
        {
            registerHandler(system, onUserLogout);
            std::cin >> deistv;
        }
        else if (deistv == 3)
        {
            registerHandler(system, onError);
            std::cin >> deistv;
        }
        else if (deistv == 4)
        {
            std::cout << " Введите сообщение message:\n";
            std::cin >> str;
            triggerEvent(system, str);
            std::cin >> deistv;
        }
        else if (deistv == 5)
        {
            std::cout << "Выход\n";
        }
        else {
            std::cout << "Ошибка\n";
        }
    } while (deistv != 5);
    std::cout << "ВЫход" << std::endl;
}

