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

extern "C" int still_prism();
extern "C" void hidden_spruce();
extern "C" void noble_delta();

int main() {
    count_spaces();
    hidden_spruce();
    noble_delta();
    return still_prism();
}
