// c5d-cflags: -/EHsc -/GL
#include "FCriticalSection.h"
#include <new>
#include <vector>
// src: GUESS (confidence: low)
struct Header_004caeb0 {
    Header_004caeb0(unsigned int uiSize, unsigned int uiType) : m_uiSize(uiSize), m_uiType(uiType), m_i08(0), m_i0C(0) {}
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiType;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Target_004caeb0 {
    Target_004caeb0() : m_i00(-1), m_i04(-1), m_i08(-1), m_i0C(0), m_i10(-1), m_i14(0), m_i18(-1), m_i1C(0), m_i20(-1), m_i24(0), m_i28(0), m_i2C(0), m_i30(0) {}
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
struct Message_004caeb0 {
    // src: GUESS (confidence: low) [0x004c46e0]
    Message_004caeb0();
    long m_lNumber;  // src: GUESS (confidence: low)
    int m_ai04[22];  // src: GUESS (confidence: low)
};
template <class T> class Al_004caeb0 : public std::allocator<T> {
public:
    template <class U> struct rebind { typedef Al_004caeb0<U> other; };
    Al_004caeb0() {}
    Al_004caeb0(const Al_004caeb0&) {}
    template <class U> Al_004caeb0(const Al_004caeb0<U>&) {}
};
typedef std::vector<char, Al_004caeb0<char> > Buffer_004caeb0;
template <> void Buffer_004caeb0::_Insert_n(const_iterator, size_type, const char&);
// src: GUESS (confidence: low)
class Queue_004caeb0 {
public:
    Message_004caeb0* Add();
    Buffer_004caeb0 m_akBuffers[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    volatile long m_lNumber;  // src: GUESS (confidence: low)
    int m_ai2C[2];  // src: GUESS (confidence: low)
    FCriticalSection m_kSection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004caeb0]
Message_004caeb0* Queue_004caeb0::Add()
{
    m_kSection.Enter();
    Buffer_004caeb0& kBuffer = m_akBuffers[m_uiCurrent & 1];
    unsigned int uiOffset = kBuffer.size();
    kBuffer.insert(kBuffer.begin() + uiOffset, 0xa0, char());
    char* pcMessage = &kBuffer[0] + uiOffset;
    new (pcMessage) Header_004caeb0(0xa0, 0x32);
    new (pcMessage + sizeof(Header_004caeb0)) Target_004caeb0;
    Message_004caeb0* pkMessage = new (pcMessage + sizeof(Header_004caeb0) + sizeof(Target_004caeb0)) Message_004caeb0;
    pkMessage->m_lNumber = InterlockedIncrement(&m_lNumber);
    return pkMessage;
}
