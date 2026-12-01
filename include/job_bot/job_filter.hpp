#pragma once

#include "job_bot/job_listing.hpp"

#include <string>
#include <vector>

namespace job_bot {

struct JobFilter {
    std::vector<std::string> includeKeywords;
    std::vector<std::string> excludeKeywords;
};

bool matchesJob(const JobListing& job, const JobFilter& filter);

}
