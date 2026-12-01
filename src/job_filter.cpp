#include "job_bot/job_filter.hpp"
#include "job_bot/job_listing.hpp"

#include <algorithm>
#include <cctype>
#include <string>

namespace job_bot {
namespace {

std::string lowercase(std::string value) {
    std::transform(value.begin(), value.end(), value.begin(),
        [](unsigned char ch) {
            return static_cast<char>(std::tolower(ch));
        });
    return value;
}

bool containsKeyword(const std::string& text, const std::vector<std::string>& keywords) {
    for (const std::string& keyword : keywords) {
        if (!keyword.empty() && text.find(lowercase(keyword)) != std::string::npos) {
            return true;
        }
    }

    return false;
}

}

bool matchesJob(const JobListing& job, const JobFilter& filter) {
    const std::string text = lowercase(job.title + " " + job.company);

    if (!filter.includeKeywords.empty() &&
        !containsKeyword(text, filter.includeKeywords)) {
        return false;
    }

    return !containsKeyword(text, filter.excludeKeywords);
}

}
