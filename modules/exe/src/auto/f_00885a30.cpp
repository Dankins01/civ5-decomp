// Closes the object's Miles filter if it has one and forgets it.

// src: LIB [0x00888a10]
int MSS_AIL_close_filter(void* hFilter);

// src: GUESS (confidence: low)
class FilterOwner_00885a30
{
public:
    // src: GUESS (confidence: low) [0x00885a30]
    void CloseFilter();

    // src: GUESS (confidence: low)
    char m_pad[0x64];
    // src: GUESS (confidence: low)
    void* m_hFilter;    // +0x64
};

void FilterOwner_00885a30::CloseFilter()
{
    if (m_hFilter)
        MSS_AIL_close_filter(m_hFilter);
    m_hFilter = 0;
}
