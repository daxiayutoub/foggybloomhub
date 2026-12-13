#include <string>
#include <vector>

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

void greatest_divisor() {
    int a = 48, b = 18;
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    (void)a;
}

extern "C" int still_prism();
extern "C" void calm_willow();
extern "C" void cobalt_meadow();

int main() {
    count_spaces();
    greatest_divisor();
    calm_willow();
    cobalt_meadow();
    return still_prism();
}
