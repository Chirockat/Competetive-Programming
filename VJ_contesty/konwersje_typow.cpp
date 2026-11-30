#include <iostream>
#include <string>
#include <cmath>      // std::llround, std::ceil, std::floor

int main() {
    // 1. CHAR <-> INT (arytmetyka kodów ASCII):
    char znak = '7';
    int cyfra = znak - '0';              // Znak na cyfrę -> 7 (odwrotnie: 7 + '0' -> '7')
    int idx = 'c' - 'a';                 // Litera na indeks 0..25 -> 2 (2 + 'a' -> 'c')

    // 2. CHAR -> STRING (pułapka: std::string(c) nie skompiluje się!):
    char c = 'X';
    std::string s1(1, c);                // Konstruktor (ile_kopii, znak) -> "X"
    std::string s2 = std::string{c};     // Lista inicjalizacyjna (C++11) -> "X"
    s1 += c;                             // Doklejenie znaku w O(1) -> "XX"

    // 3. STRING <-> LICZBY (int, long long, double):
    int x = std::stoi("42");             // String na int -> 42
    // atoi - podobne do stoi ale gorsze - nie uzywac
    long long big = std::stoll("1000000000000"); // String na long long (64-bit)
    double d = std::stod("3.14");        // String na double -> 3.14
    std::string txt = std::to_string(123); // Dowolna liczba na string -> "123"

    // 4. INT <-> FLOAT / DOUBLE I OCHRONA PRZED OVERFLOW:
    int a = 5, b = 2;
    double dziel = static_cast<double>(a) / b; // Dzielenie rzeczywiste -> 2.5
    float f = (float)a / b;              // Krótsze rzutowanie w stylu C -> 2.5f
    long long il = 1LL * 100000 * 100000; // 1LL wymusza 64-bit przed mnożeniem!

    // 5. DOUBLE -> INT (obcinanie vs zaokrąglanie):
    double val = 3.7;
    int obciete = static_cast<int>(val); // Odcina ułamek -> 3 (dla -3.7 daje -3!)
    long long zaokr = std::llround(val); // Najbliższa całkowita -> 4
    long long sufit = std::ceil(val);    // W górę -> 4 (w dół: std::floor -> 3)
    int sufit_int = (a + b - 1) / b;     // Sufit z a/b na intach (dla a,b > 0) -> 3

    return 0;
}