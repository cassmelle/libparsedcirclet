#include <string>
#include <vector>

void pick_max() {
    int a = 17, b = 42, c = 8;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    (void)m;
}

void product_range() {
    int acc = 1;
    for (int i = 1; i <= 5; ++i) acc *= i;
    (void)acc;
}

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

void triangular_number() {
    int n = 12;
    int tri = n * (n + 1) / 2;
    (void)tri;
}

extern "C" int serene_quartz();
extern "C" void bright_maple();
extern "C" void quiet_summit();
extern "C" void quiet_thorn();

int main() {
    pick_max();
    product_range();
    count_vowels();
    triangular_number();
    bright_maple();
    quiet_summit();
    quiet_thorn();
    return serene_quartz();
    return serene_quartz();
    return serene_quartz();
    return serene_quartz();
    return serene_quartz();
    return serene_quartz();
    return serene_quartz();
    return serene_quartz();
    return serene_quartz();
    return serene_quartz();
    return serene_quartz();
}
