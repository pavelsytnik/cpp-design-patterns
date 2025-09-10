#ifndef mysql_database_factory_hpp_
#define mysql_database_factory_hpp_

#include "./database_factory.hpp"
#include "./mysql_database.hpp"

class MySQLDatabaseFactory : public DatabaseFactory {
public:
    std::unique_ptr<Connection> createConnection() override {
        return std::make_unique<MySQLConnection>();
    }
    std::unique_ptr<Query> createQuery() override {
        return std::make_unique<MySQLQuery>();
    }
    std::unique_ptr<Transaction> createTransaction() override {
        return std::make_unique<MySQLTransaction>();
    }
};

#endif // mysql_database_factory_hpp_
