// Saves the record: the base record's values (Record_007dac90::WriteTo, f_00423440.cpp), then the
// 0x3f enum values of each of its five tables, table by table.
#include "FDataStream.h"

// Only what is used here (the record of f_00423440.cpp).
// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;

    char m_pad00[0x30];
};

// The save-header enum of f_007978b0.cpp.
// src: GUESS (confidence: low)
enum SaveHeaderEnum_0078bd50
{
};

// src: GUESS (confidence: low) [0x004a4d90]
FDataStream& operator<<(FDataStream& kStream, const SaveHeaderEnum_0078bd50& eValue);

// src: GUESS (confidence: low)
struct RecordTables_007c5bd0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c5bd0]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    const SaveHeaderEnum_0078bd50* m_pe30;
    // src: GUESS (confidence: low)
    const SaveHeaderEnum_0078bd50* m_pe34;
    // src: GUESS (confidence: low)
    const SaveHeaderEnum_0078bd50* m_pe38;
    // src: GUESS (confidence: low)
    const SaveHeaderEnum_0078bd50* m_pe3c;
    // src: GUESS (confidence: low)
    const SaveHeaderEnum_0078bd50* m_pe40;
};

void RecordTables_007c5bd0::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    const SaveHeaderEnum_0078bd50* pe30 = m_pe30;
    for (int i = 0; i < 0x3f; ++i)
        kStream << *pe30++;
    const SaveHeaderEnum_0078bd50* pe34 = m_pe34;
    for (int i = 0; i < 0x3f; ++i)
        kStream << *pe34++;
    const SaveHeaderEnum_0078bd50* pe38 = m_pe38;
    for (int i = 0; i < 0x3f; ++i)
        kStream << *pe38++;
    const SaveHeaderEnum_0078bd50* pe3c = m_pe3c;
    for (int i = 0; i < 0x3f; ++i)
        kStream << *pe3c++;
    const SaveHeaderEnum_0078bd50* pe40 = m_pe40;
    for (int i = 0; i < 0x3f; ++i)
        kStream << *pe40++;
}
