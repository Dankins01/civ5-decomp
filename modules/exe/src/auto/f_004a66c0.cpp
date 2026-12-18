// c5d-cflags: -/EHsc -/GL
// std::vector<Record_004d6980>::_Ufill: copy-constructs n copies of a record (copy
// constructor in f_004d6980.cpp) into raw memory and returns the end.
#include <memory>
#include <vector>

// src: GUESS (confidence: low)
struct Object_00665f00
{
    // src: GUESS (confidence: low)
    int m_iUnknown;
};

// src: GUESS (confidence: low)
struct Data_004d6980
{
    // src: GUESS (confidence: low)
    wchar_t m_szPath[260];
};

// src: GUESS (confidence: low)
struct Record_004d6980
{
    // src: GUESS (confidence: low)
    Data_004d6980 m_kData;                                  // +0x000
    // src: GUESS (confidence: low)
    std::tr1::shared_ptr<Object_00665f00> m_pFirst;         // +0x208
    // src: GUESS (confidence: low)
    std::tr1::shared_ptr<Object_00665f00> m_pSecond;        // +0x210

    // src: GUESS (confidence: low) [0x004d6980]
    Record_004d6980(const Record_004d6980& kOther);
};

template Record_004d6980* std::vector<Record_004d6980>::_Ufill(Record_004d6980*, size_type, const Record_004d6980&);
