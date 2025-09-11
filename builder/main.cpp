#include <iostream>
#include <string_view>
#include "./locale.hpp"

int main() {
    auto uaLocale = Locale::Builder()
        .language("ua")
        .script("cyr")
        .region("UA")
        .build();

    auto print = [](std::string_view left, std::string_view right) {
        std::cout << left << ": " << right << "\n";
    };

    print("Language", uaLocale.getLanguage());
    print("Region", uaLocale.getRegion());
    print("Script", uaLocale.getScript());

    return 0;
}
