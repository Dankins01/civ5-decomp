// Saves the record: the base record's values (Record_007dac90::WriteTo, f_00423440.cpp), the
// number of entries in its list, then each entry's string and value.
#include <vector>
#include "FDataStream.h"

// Only what is used here (the record of f_00423440.cpp).
// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;

    char m_pad00[0x30];
};

// src: GUESS (confidence: low)
struct NamedValue_007ca240
{
    // src: GUESS (confidence: low)
    FStringA m_strName;
    // src: GUESS (confidence: low)
    unsigned int m_uiValue;
};

// src: GUESS (confidence: low)
struct RecordList_007ca240 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x007ca240]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    std::vector<NamedValue_007ca240> m_kEntries;
};

void RecordList_007ca240::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    unsigned int uiCount = m_kEntries.size();
    kStream << uiCount;
    for (std::vector<NamedValue_007ca240>::const_iterator it = m_kEntries.begin();
         it != m_kEntries.end(); ++it)
    {
        kStream << it->m_strName;
        kStream << it->m_uiValue;
    }
}
