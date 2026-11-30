#pragma once
#include "promise.hpp"
#include <vector>
#include <algorithm>

class PromiseRepository {
public:

    void add(const Promise& p) { items.push_back(p); }
    const std::vector<Promise>& all() const { return items; }

    std::vector<Promise> overdue(const std::string& today) const {
        std::vector<Promise> r;
        for (const auto& p : items)
            if (p.dueDate < today && p.status != "COMPLETED") r.push_back(p);
        return r;
    }
    std::vector<Promise> forCustomer(const std::string& name) const {
        std::vector<Promise> r;
        for (const auto& p : items)
            if (p.customer == name) r.push_back(p);
        return r;
    }

private:
    std::vector<Promise> items;
};