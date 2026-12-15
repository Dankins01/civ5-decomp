// c5d-cflags: -/EHsc -/GL
#include <memory>
// Copy assignment of a record of a 260-character wide path and two shared pointers: the path
// is copied, then each pointer is reset to the other's (taking a reference).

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

    Record_004d6980(const Record_004d6980& kOther);
    Record_004d6980& operator=(const Record_004d6980& kOther);
};

// src: GUESS (confidence: low) [0x004d69e0]
Record_004d6980& Record_004d6980::operator=(const Record_004d6980& kOther)
{
    m_kData = kOther.m_kData;
    m_pFirst = kOther.m_pFirst;
    m_pSecond = kOther.m_pSecond;
    return *this;
}
