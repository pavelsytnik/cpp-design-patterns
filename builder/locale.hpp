#ifndef locale_hpp_
#define locale_hpp_

#include <string>

class Locale {
public:
    class Builder;

    const std::string& getLanguage() const;
    const std::string& getRegion() const;
    const std::string& getScript() const;

private:
    std::string m_language;
    std::string m_region;
    std::string m_script;
};

class Locale::Builder {
public:
    Locale::Builder& language(const std::string& lang);
    Locale::Builder& region(const std::string& reg);
    Locale::Builder& script(const std::string& scr);
    Locale build() const;

private:
    Locale m_locale;
};

#endif // locale_hpp_
