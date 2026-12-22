// c5d-cflags: -/EHsc -/GL
// Looks a key up in the map of f_00560c90.cpp's object (the TreeMap_00426bb0 type, at
// +0x40c44; its find is 0x00669f00) and returns the record its value indexes in the object's
// record array (+0x40c38), or the first record when the key is not there. The names are
// stand-ins.
#include <map>

// Declared the same way in f_00669f00.cpp.
// src: GUESS (confidence: low)
struct TreeVal_00426bb0
{
    int m_v;
};

// src: LIB [0x00426bb0]
typedef std::map<unsigned int, TreeVal_00426bb0> TreeMap_00426bb0;

// A 36-byte record of the object's array.
// src: GUESS (confidence: low)
struct Record_00560c00
{
    // src: GUESS (confidence: low)
    int m_ai[9];
};

// src: GUESS (confidence: low)
class Owner_00560c90
{
public:
    // src: GUESS (confidence: low) [0x00560c00]
    Record_00560c00* GetRecord(unsigned int uiKey) const;

private:
    unsigned char m_pad00000[0x40c38];
    // src: GUESS (confidence: low)
    Record_00560c00* m_pRecords;        // +0x40c38
    unsigned char m_pad40c3c[0x8];
    // src: GUESS (confidence: low)
    TreeMap_00426bb0 m_kMap;            // +0x40c44
};

Record_00560c00* Owner_00560c90::GetRecord(unsigned int uiKey) const
{
    TreeMap_00426bb0::const_iterator it = m_kMap.find(uiKey);
    if (it == m_kMap.end())
        return m_pRecords;
    return &m_pRecords[it->second.m_v];
}
