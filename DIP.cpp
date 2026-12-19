
#include <iostream>
#include <string>
using namespace std;

// Abstract interface (High-level abstraction)
class Database {
public:
    virtual void save(string data) = 0;
};

// MySQL implementation (Low-level module)
class MySQLDatabase : public Database {
public:
    void save(string data) override {
        cout << "Executing MySQL Function: INSERT INTO users VALUES (" 
             << data << ")" << endl;
    }
};

// MongoDB implementation (Low-level module)
class MongoDBDatabase : public Database {
public:
    void save(string data) override {
        cout << "Executing MongoDB Function: db.users.insert({"
             << data << "})" << endl;
    }
};

// High-level module (Now loosely coupled)
class UserService {
private:
    Database* db;  // Dependency Injection

public:
    UserService(Database* database) {
        db = database;
    }

    void storeUser(string user) {
        db->save(user);
    }
};

int main() {
    MySQLDatabase mysql;
    MongoDBDatabase mongodb;

    UserService mysqlService(&mysql);
    UserService mongoService(&mongodb);

    mysqlService.storeUser("John");
    mongoService.storeUser("Alice");

    return 0;
}
  