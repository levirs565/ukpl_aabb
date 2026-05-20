#include <iostream>

struct AABB {
    float x;
    float y;
    float w;
    float h;
};

bool intersects(const AABB& a, const AABB& b) {
    return a.x < b.x + b.w &&
           a.x + a.w > b.x &&
           a.y < b.y + b.h &&
           a.y + a.h > b.y;
}

int main() {
    AABB a;
    AABB b;

    std::cout << "Kotak A\n";
    std::cout << "x: ";
    std::cin >> a.x;

    std::cout << "y: ";
    std::cin >> a.y;

    std::cout << "width: ";
    std::cin >> a.w;

    if (a.w <= 0) {
        std::cout << "\nWidth kotak A tidak valid\n";
        return 1;
    }

    std::cout << "height: ";
    std::cin >> a.h;

    if (a.h <= 0) {
        std::cout << "\nHeight kotak A tidak valid\n";
        return 1;
    }

    std::cout << "\nKotak B\n";
    std::cout << "x: ";
    std::cin >> b.x;

    std::cout << "y: ";
    std::cin >> b.y;

    std::cout << "width: ";
    std::cin >> b.w;

    if (b.w <= 0) {
        std::cout << "\nWidth kotak B tidak valid\n";
        return 1;
    }

    std::cout << "height: ";
    std::cin >> b.h;

    if (b.h <= 0) {
        std::cout << "\nHeight kotak B tidak valid\n";
        return 1;
    }

    if (intersects(a, b)) {
        std::cout << "\nKedua kotak berpotongan\n";
    } else {
        std::cout << "\nKedua kotak tidak berpotongan\n";
    }

    return 0;
}
