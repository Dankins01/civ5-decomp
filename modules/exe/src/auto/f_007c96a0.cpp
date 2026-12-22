// Saves the record: the base record's values (Record_007dac90::WriteTo, f_00423440.cpp), two enum
// values, its 0x80 bytes at +0x38 one by one, four more enum values and two plain values. A
// longer form of f_007c9890.cpp.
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
struct RecordEnums_007c96a0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c96a0]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e30;
    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;
    // src: GUESS (confidence: low)
    char m_ac38[0x80];
    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_eB8;
    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_eBC;
    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_eC0;
    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_eC4;
    // src: GUESS (confidence: low)
    unsigned int m_uiC8;
    // src: GUESS (confidence: low)
    unsigned int m_uiCC;
};

void RecordEnums_007c96a0::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
    for (unsigned int ui = 0; ui < 0x80; ++ui)
        kStream << m_ac38[ui];
    kStream << m_eB8;
    kStream << m_eBC;
    kStream << m_eC0;
    kStream << m_eC4;
    kStream << m_uiC8;
    kStream << m_uiCC;
}
