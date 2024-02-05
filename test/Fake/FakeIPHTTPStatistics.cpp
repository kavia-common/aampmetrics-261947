#include "IPHTTPStatistics.h"

void CSessionSummary::IncrementCount(std::string response)
{
}

void CSessionSummary::UpdateSummary(int response, bool connectivity)
{
}

void CLatencyReport::RecordLatency(long timeMs)
{
}

void ManifestGenericStats::UpdateManifestData(ManifestData *manifestData)
{
}

size_t CSessionSummary::totalErrorCount;

cJSON * CLatencyReport::ToJson() const
{
    return nullptr;
}

cJSON * ManifestGenericStats::ToJson() const
{
    return nullptr;
}

cJSON * CSessionSummary::ToJson() const
{
    return nullptr;
}



