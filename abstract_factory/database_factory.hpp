#ifndef database_factory_hpp_
#define database_factory_hpp_

#include <memory>
#include "./database.hpp"

class DatabaseFactory {
public:
    virtual ~DatabaseFactory() = default;

    virtual std::unique_ptr<Connection> createConnection() = 0;
    virtual std::unique_ptr<Query> createQuery() = 0;
    virtual std::unique_ptr<Transaction> createTransaction() = 0;
};

#endif // database_factory_hpp_
