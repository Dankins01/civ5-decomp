// c5d-cflags: -/EHsc -/GL
// Finds the first run of consecutive list entries whose record has the given A and B values:
// hands back where the run starts and how long it is, and whether there was one.
#include <vector>

// src: GUESS (confidence: low)
class Table_004e3b80
{
public:
    // src: GUESS (confidence: low) [0x004e3b80]
    void GetValues(unsigned int uiIndex, int& iA, int& iB) const;
    // src: GUESS (confidence: low) [0x004e4810]
    bool FindRecordRun(int iA, int iB, unsigned int* puiFirst, unsigned int* puiCount);

    char m_pad0000[0x1600];
    // src: GUESS (confidence: low)
    std::vector<unsigned int>* m_pRecordList;     // +0x1600
};

bool Table_004e3b80::FindRecordRun(int iA, int iB, unsigned int* puiFirst, unsigned int* puiCount)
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
            GetValues((*m_pRecordList)[i], iRecordA, iRecordB);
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
