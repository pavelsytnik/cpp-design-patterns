#include <memory>

#include "./database_factory.hpp"
#include "./mysql_database_factory.hpp"
#include "./postgres_database_factory.hpp"

static void executeFactory(DatabaseFactory& factory) {
    auto connection = factory.createConnection();
    auto query = factory.createQuery();
    auto transaction = factory.createTransaction();

    connection->connect("1");
    query->execute("2");
    transaction->begin();
    transaction->commit();
    transaction->rollback();
}

int main() {
    std::unique_ptr<DatabaseFactory> factory;

    factory = std::make_unique<MySQLDatabaseFactory>();
    executeFactory(*factory);
    
    factory = std::make_unique<PostgresDatabaseFactory>();
    executeFactory(*factory);

    return 0;
}
