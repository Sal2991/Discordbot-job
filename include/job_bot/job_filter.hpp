#pragma once

#include <string>
#include <vector>

namespace job_bot {

struct JobFilter {
    std::vector<std::string> includeKeywords;
    std::vector<std::string> excludeKeywords;
};

}
