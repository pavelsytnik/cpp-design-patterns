#ifndef mysql_database_hpp_
#define mysql_database_hpp_

#include <iostream>
#include "./database.hpp"

class MySQLConnection : public Connection {
public:
    void connect(std::string_view connStr) override {
        std::cout << "[MySQL] Connecting with: " << connStr << "\n";
    }
};

class MySQLQuery : public Query {
public:
    void execute(std::string_view sql) override {
        std::cout << "[MySQL] Executing: " << sql << "\n";
    }
};

class MySQLTransaction : public Transaction {
public:
    void begin() override {
        std::cout << "[MySQL] Begin\n";
    }
    void commit() override {
        std::cout << "[MySQL] Commit\n";
    }
    void rollback() override {
        std::cout << "[MySQL] Rollback\n";
    }
};

#endif // mysql_database_hpp_
