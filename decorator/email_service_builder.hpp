#ifndef email_service_builder_hpp_
#define email_service_builder_hpp_

#include "email_service.hpp"
#include "email_service_cache_decorator.hpp"
#include "email_service_logging_decorator.hpp"
#include "email_service_retry_decorator.hpp"
#include "email_service_thread_safety_decorator.hpp"

#include <memory>
#include <utility>

class EmailServiceBuilder {

public:
    template <typename T>
    static EmailServiceBuilder of();

    std::unique_ptr<EmailService> build();

    EmailServiceBuilder& cache();
    EmailServiceBuilder& log();
    EmailServiceBuilder& retry(int maxRetries = 3);
    EmailServiceBuilder& synchronize();

private:
    explicit EmailServiceBuilder(std::unique_ptr<EmailService> service);

    std::unique_ptr<EmailService> m_service;
};

template <typename T>
EmailServiceBuilder EmailServiceBuilder::of() {
    return EmailServiceBuilder{std::make_unique<T>()};
}

inline EmailServiceBuilder::EmailServiceBuilder(
    std::unique_ptr<EmailService> service
) :
    m_service{std::move(service)}
{}

inline std::unique_ptr<EmailService> EmailServiceBuilder::build() {
    return std::move(m_service);
}

inline EmailServiceBuilder& EmailServiceBuilder::cache() {
    m_service = std::make_unique<EmailServiceCacheDecorator>(
        std::move(m_service)
    );
    return *this;
}

inline EmailServiceBuilder& EmailServiceBuilder::log() {
    m_service = std::make_unique<EmailServiceLoggingDecorator>(
        std::move(m_service)
    );
    return *this;
}

inline EmailServiceBuilder& EmailServiceBuilder::retry(int maxRetries) {
    m_service = std::make_unique<EmailServiceRetryDecorator>(
        std::move(m_service), maxRetries
    );
    return *this;
}

inline EmailServiceBuilder& EmailServiceBuilder::synchronize() {
    m_service = std::make_unique<EmailServiceThreadSafetyDecorator>(
        std::move(m_service)
    );
    return *this;
}

#endif // email_service_builder_hpp_
