// c5d-cflags: -/EHsc -/GL
#include "FCriticalSection.h"
#include <new>
#include <vector>
// src: GUESS (confidence: low)
struct Header_004ca540 {
    Header_004ca540(unsigned int uiSize, unsigned int uiType) : m_uiSize(uiSize), m_uiType(uiType), m_i08(0), m_i0C(0) {}
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiType;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Target_004ca540 {
    Target_004ca540() : m_i00(-1), m_i04(-1), m_i08(-1), m_i0C(0), m_i10(-1), m_i14(0), m_i18(-1), m_i1C(0), m_i20(-1), m_i24(0), m_i28(0), m_i2C(0), m_i30(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1C;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    int m_i2C;  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_004ca540 {
    // src: GUESS (confidence: low) [0x004c0930]
    Message_004ca540();
    long m_lNumber;  // src: GUESS (confidence: low)
    int m_ai04[22];  // src: GUESS (confidence: low)
};
template <class T> class Al_004ca540 : public std::allocator<T> {
public:
    template <class U> struct rebind { typedef Al_004ca540<U> other; };
    Al_004ca540() {}
    Al_004ca540(const Al_004ca540&) {}
    template <class U> Al_004ca540(const Al_004ca540<U>&) {}
};
typedef std::vector<char, Al_004ca540<char> > Buffer_004ca540;
template <> void Buffer_004ca540::_Insert_n(const_iterator, size_type, const char&);
// src: GUESS (confidence: low)
class Queue_004ca540 {
public:
    Message_004ca540* Add();
    Buffer_004ca540 m_akBuffers[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    volatile long m_lNumber;  // src: GUESS (confidence: low)
    int m_ai2C[2];  // src: GUESS (confidence: low)
    FCriticalSection m_kSection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004ca540]
Message_004ca540* Queue_004ca540::Add()
{
    m_kSection.Enter();
    Buffer_004ca540& kBuffer = m_akBuffers[m_uiCurrent & 1];
    unsigned int uiOffset = kBuffer.size();
    kBuffer.insert(kBuffer.begin() + uiOffset, 0xb0, char());
    char* pcMessage = &kBuffer[0] + uiOffset;
    new (pcMessage) Header_004ca540(0xb0, 0x45);
    new (pcMessage + sizeof(Header_004ca540)) Target_004ca540;
    Message_004ca540* pkMessage = new (pcMessage + sizeof(Header_004ca540) + sizeof(Target_004ca540)) Message_004ca540;
    pkMessage->m_lNumber = InterlockedIncrement(&m_lNumber);
    return pkMessage;
}
