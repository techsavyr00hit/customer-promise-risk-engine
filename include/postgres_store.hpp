#pragma once
#include "promise.hpp"
#include <string>
#include <memory>

class PostgresStore {
public:
    explicit PostgresStore(const std::string& connectionUri);
    ~PostgresStore();
    void save(const Promise&, const RiskResult&);

private:
    class Impl;
    std::unique_ptr<Impl> impl;
};
