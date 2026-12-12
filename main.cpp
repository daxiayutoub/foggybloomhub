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
extern "C" void swift_summit();
extern "C" void placid_ripple();
extern "C" void cedar_willow();

int main() {
    count_spaces();
    greatest_divisor();
    swift_summit();
    placid_ripple();
    cedar_willow();
    return still_prism();
    return still_prism();
}
