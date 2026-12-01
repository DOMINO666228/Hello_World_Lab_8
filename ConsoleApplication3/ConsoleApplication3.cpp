#include <iostream>
#include <stdexcept> // Для исключений (std::invalid_argument)

struct Kinematics {
    // 1. Расчет скорости: v = S / t
    static double velocity(double distance, double time) {
        if (time <= 0) {
            throw std::invalid_argument("Время должно быть больше нуля");
        }
        if (distance < 0) {
            throw std::invalid_argument("Расстояние не может быть отрицательным");
        }
        return distance / time;
    }

    // 2. Расчет расстояния: S = v * t
    static double distance(double velocity, double time) {
        if (velocity < 0 || time < 0) {
            throw std::invalid_argument("Скорость и время не могут быть отрицательными");
        }
        return velocity * time;
    }

    // 3. Расчет времени: t = S / v
    static double time(double distance, double velocity) {
        if (velocity <= 0) {
            throw std::invalid_argument("Скорость должна быть больше нуля");
        }
        if (distance < 0) {
            throw std::invalid_argument("Расстояние не может быть отрицательным");
        }
        return distance / velocity;
    }

    // 4. Расчет ускорения: a = (v_end - v_start) / t
    static double acceleration(double startVelocity, double endVelocity, double time) {
        if (time <= 0) {
            throw std::invalid_argument("Время должно быть больше нуля");
        }
        return (endVelocity - startVelocity) / time;
    }
};

// Основная программа для проверки вручную
int main() {
    setlocale(LC_ALL, "Russian");

    std::cout << "Скорость (100 км за 2 ч): " << Kinematics::velocity(100.0, 2.0) << std::endl;
    std::cout << "Расстояние (60 км/ч за 3 ч): " << Kinematics::distance(60.0, 3.0) << std::endl;
    std::cout << "Время (150 км со скоростью 50 км/ч): " << Kinematics::time(150.0, 50.0) << std::endl;
    std::cout << "Ускорение (с 10 до 30 м/с за 4 с): " << Kinematics::acceleration(10.0, 30.0, 4.0) << std::endl;

    return 0;
}