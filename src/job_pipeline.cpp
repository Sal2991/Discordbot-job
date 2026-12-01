#include "job_bot/job_pipeline.hpp"
#include "job_bot/job_filter.hpp"

namespace job_bot {

std::vector<JobListing> collectNewJobs(
    JobSource& source,
    JobTracker& tracker,
    const JobFilter& filter
) {
    std::vector<JobListing> newJobs;

    for (const JobListing& job : source.fetchJobs()) {
        if (matchesJob(job, filter) && tracker.addJob(job)) {
            newJobs.push_back(job);
        }
    }

    return newJobs;
}

}
