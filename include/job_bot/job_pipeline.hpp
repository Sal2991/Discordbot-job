#pragma once

#include "job_bot/job_filter.hpp"
#include "job_bot/job_listing.hpp"
#include "job_bot/job_source.hpp"
#include "job_bot/job_tracker.hpp"

#include <vector>

namespace job_bot {

std::vector<JobListing> collectNewJobs(
    JobSource& source,
    JobTracker& tracker,
    const JobFilter& filter = {}
);

}
