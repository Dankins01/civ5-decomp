#include <map>

// src: GUESS (confidence: low)
struct Record_00789230
{
    int m_aiData[0x11];
};

// src: GUESS (confidence: low)
struct Entry_00789230
{
    int m_i00;                      // +0x00
    // src: GUESS (confidence: low)
    Record_00789230 m_kRecord;      // +0x04
    // src: GUESS (confidence: low)
    int m_iValue;                   // +0x48
    bool m_b0 : 1;
    bool m_b1 : 1;
    // src: GUESS (confidence: low)
    bool m_bFlag : 1;               // +0x4c bit 2
};

// src: GUESS (confidence: low)
typedef std::map<int, Entry_00789230> EntryMap_00789230;

// src: GUESS (confidence: low)
class Owner_00789230
{
public:
    // Copies out the fields of the iIndex-th entry; false if there are fewer entries.
    // src: GUESS (confidence: low) [0x00789230]
    bool GetEntry(int iIndex, int* piValue, Record_00789230* pRecord, bool* pbFlag);

    char m_pad000[0x904];
    // src: GUESS (confidence: low)
    EntryMap_00789230 m_kEntries;   // +0x904
};

bool Owner_00789230::GetEntry(int iIndex, int* piValue, Record_00789230* pRecord, bool* pbFlag)
{
    for (EntryMap_00789230::iterator it = m_kEntries.begin(); it != m_kEntries.end(); ++it)
    {
        if (iIndex-- <= 0)
        {
            if (piValue)
                *piValue = it->second.m_iValue;
            if (pRecord)
                *pRecord = it->second.m_kRecord;
            if (pbFlag)
                *pbFlag = it->second.m_bFlag;
            return true;
        }
    }
    return false;
}
