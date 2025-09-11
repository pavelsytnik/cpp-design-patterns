#include <utility>
#include "./locale.hpp"

const std::string& Locale::getLanguage() const {
    return m_language;
}

const std::string& Locale::getRegion() const {
    return m_region;
}

const std::string& Locale::getScript() const {
    return m_script;
}

Locale::Builder& Locale::Builder::language(const std::string& lang) {
    m_locale.m_language = lang;
    return *this;
}

Locale::Builder& Locale::Builder::region(const std::string& reg) {
    m_locale.m_region = reg;
    return *this;
}

Locale::Builder& Locale::Builder::script(const std::string& scr) {
    m_locale.m_script = scr;
    return *this;
}

Locale Locale::Builder::build() const {
    return std::move(m_locale);
}
