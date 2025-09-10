#ifndef postgres_database_hpp_
#define postgres_database_hpp_

#include <iostream>
#include "./database.hpp"

class PostgresConnection : public Connection {
public:
    void connect(std::string_view connStr) override {
        std::cout << "[PostgreSQL] Connecting with: " << connStr << "\n";
    }
};

class PostgresQuery : public Query {
public:
    void execute(std::string_view sql) override {
        std::cout << "[PostgreSQL] Executing: " << sql << "\n";
    }
};

class PostgresTransaction : public Transaction {
public:
    void begin() override {
        std::cout << "[PostgreSQL] Begin\n";
    }
    void commit() override {
        std::cout << "[PostgreSQL] Commit\n";
    }
    void rollback() override {
        std::cout << "[PostgreSQL] Rollback\n";
    }
};

#endif // postgres_database_hpp_
