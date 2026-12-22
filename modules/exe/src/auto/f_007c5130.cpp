// Saves the record: the base record's values (Record_007dac90::WriteTo, f_00423440.cpp), the
// byte at +0x30, its 0x104 bytes (a MAX_PATH-sized buffer) at +0x31 one by one, then the enum
// value at +0x138.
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
struct RecordFile_007c5130 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c5130]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    char m_c30;
    // src: GUESS (confidence: low)
    char m_ac31[0x104];
    char m_pad135[3];
    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e138;
};

void RecordFile_007c5130::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    kStream << m_c30;
    for (unsigned int ui = 0; ui < 0x104; ++ui)
        kStream << m_ac31[ui];
    kStream << m_e138;
}
