// Saves the record: a tag (0x94ae02ef), a copy of its first value, the number of entries in its byte list,
// then each entry through the byte writer at 0x00478b90.
// c5d-pch: list
#include <list>
#include "FDataStream.h"

// The byte writer at 0x00478b90 under the only name it has.
// src: GUESS (confidence: low)
class Class_0082b510
{
public:
    // src: GUESS (confidence: low) [0x00478b90]
    void CallSlot(void* p);
};

// src: GUESS (confidence: low)
class ByteListRecord_007dbcf0
{
public:
    // src: GUESS (confidence: low) [0x007dbcf0]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    unsigned int m_ui00;
    // src: GUESS (confidence: low)
    std::list<unsigned char> m_kList;  // +0x04
};

void ByteListRecord_007dbcf0::WriteTo(FDataStream& kStream) const
{
    unsigned int uiTag = 0x94ae02ef;
    kStream << uiTag;
    unsigned int uiValue = m_ui00;
    kStream << uiValue;
    uiValue = m_kList.size();
    kStream << uiValue;
    for (std::list<unsigned char>::const_iterator it = m_kList.begin(); it != m_kList.end(); ++it)
        ((Class_0082b510*)&kStream)->CallSlot((void*)&*it);
}
