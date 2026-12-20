// c5d-cflags: -/EHsc
// Finds the first run of consecutive list entries whose record has the given A and B values:
// hands back where the run starts and how long it is, and whether there was one.
#include <vector>

// src: GUESS (confidence: low)
class RecordTable_005a7df0
{
public:
    // src: GUESS (confidence: low) [0x005a7df0]
    void GetRecordAB(unsigned int uiIndex, int* piA, int* piB);
    // src: GUESS (confidence: low) [0x005a8230]
    bool FindRecordRun(int iA, int iB, unsigned int* puiFirst, unsigned int* puiCount);

    char m_pad0000[0x15c4];
    // src: GUESS (confidence: low)
    std::vector<unsigned int>* m_pRecordList;     // +0x15c4
};

bool RecordTable_005a7df0::FindRecordRun(int iA, int iB, unsigned int* puiFirst, unsigned int* puiCount)
{
    *puiFirst = 0;
    *puiCount = 0;
    if (m_pRecordList)
    {
        unsigned int uiSize = m_pRecordList->size();
        for (unsigned int i = 0; i < uiSize; ++i)
        {
            int iRecordA = 0;
            int iRecordB = 0;
            GetRecordAB((*m_pRecordList)[i], &iRecordA, &iRecordB);
            if (iRecordA == iA && iRecordB == iB)
            {
                if (*puiCount == 0)
                    *puiFirst = i;
                ++*puiCount;
            }
            else if (*puiCount > 0)
                return true;
        }
    }
    return *puiCount > 0;
}
