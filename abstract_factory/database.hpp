#ifndef database_hpp_
#define database_hpp_

#include <string_view>

class Connection {
public:
    virtual ~Connection() = default;
    virtual void connect(std::string_view connStr) = 0;
};

class Query {
public:
    virtual ~Query() = default;
    virtual void execute(std::string_view sql) = 0;
};

class Transaction {
public:
    virtual ~Transaction() = default;
    virtual void begin() = 0;
    virtual void commit() = 0;
    virtual void rollback() = 0;
};

#endif // database_hpp_
