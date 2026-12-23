// c5d-cflags: -/EHsc
#include <vector>
template <class T> class Al_0049b5f0 : public std::allocator<T> {
public:
    template <class U> struct rebind { typedef Al_0049b5f0<U> other; };
    Al_0049b5f0() {}
    Al_0049b5f0(const Al_0049b5f0&) {}
    template <class U> Al_0049b5f0(const Al_0049b5f0<U>&) {}
};
typedef std::vector<char, Al_0049b5f0<char> > Buffer_0049b5f0;
template <> void Buffer_0049b5f0::_Insert_n(const_iterator, size_type, const char&);
// src: GUESS (confidence: low)
struct Record_0049b5f0 {
    Record_0049b5f0(char* pcData) : m_pcData(pcData) {}
    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0049b5f0 {
public:
    Record_0049b5f0 GetEnd();
private:
    static char* GetData(Buffer_0049b5f0& kBuffer)
    {
        if (kBuffer.size() == 0)
        {
            kBuffer.push_back(0);
            kBuffer.pop_back();
            return &kBuffer[0];
        }
        return &kBuffer[0];
    }
    Buffer_0049b5f0 m_akBuffers[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
    int m_ai24[2];  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0049b5f0]
Record_0049b5f0 Queue_0049b5f0::GetEnd()
{
    Buffer_0049b5f0& kBuffer = m_akBuffers[(m_uiCurrent - 1) & 1];
    return Record_0049b5f0(GetData(kBuffer) + m_iSize);
}
