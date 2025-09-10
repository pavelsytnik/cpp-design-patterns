#ifndef postgres_database_factory_hpp_
#define postgres_database_factory_hpp_

#include "./database_factory.hpp"
#include "./postgres_database.hpp"

class PostgresDatabaseFactory : public DatabaseFactory {
public:
    std::unique_ptr<Connection> createConnection() override {
        return std::make_unique<PostgresConnection>();
    }
    std::unique_ptr<Query> createQuery() override {
        return std::make_unique<PostgresQuery>();
    }
    std::unique_ptr<Transaction> createTransaction() override {
        return std::make_unique<PostgresTransaction>();
    }
};

#endif // postgres_database_factory_hpp_
