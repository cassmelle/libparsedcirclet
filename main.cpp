#include <string>
#include <vector>

void pick_max() {
    int a = 17, b = 42, c = 8;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    (void)m;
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

extern "C" int serene_quartz();
extern "C" void bright_maple();
extern "C" void quiet_summit();
extern "C" void quiet_thorn();

int main() {
    pick_max();
    count_vowels();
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
    return serene_quartz();
}
