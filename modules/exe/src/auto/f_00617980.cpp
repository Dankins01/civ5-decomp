// c5d-cflags: -/EHsc
// Finds the record with a given key in the queue's buffer that isn't being filled; returns what it holds.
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
struct Record_00617980
{
    int m_iSize;          // src: GUESS (confidence: low)
    int m_ai04[3];
    int m_ai10[13];       // src: GUESS (confidence: low)
    int m_iKey;           // +0x44, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Record_0049b590;
// src: GUESS (confidence: low)
class Records_0049b590
{
public:
    // src: GUESS (confidence: low) [0x0049b440]
    Record_0049b590* Begin();
};

// src: GUESS (confidence: low)
class Queue_00617980
{
public:
    // src: GUESS (confidence: low) [0x00617980]
    int* Find(int iKey);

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
    static Record_00617980* GetEnd(Buffer_0049b5f0& kBuffer)
    {
        return reinterpret_cast<Record_00617980*>(GetData(kBuffer) + kBuffer.size());
    }

    Buffer_0049b5f0 m_akBuffers[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;        // src: GUESS (confidence: low)
};

int* Queue_00617980::Find(int iKey)
{
    Buffer_0049b5f0& kBuffer = m_akBuffers[(m_uiCurrent - 1) & 1];
    if (kBuffer.size() != 0)
    {
        for (Record_00617980* pRecord = reinterpret_cast<Record_00617980*>(reinterpret_cast<Records_0049b590&>(kBuffer).Begin());
             pRecord != GetEnd(kBuffer);
             pRecord = reinterpret_cast<Record_00617980*>(reinterpret_cast<char*>(pRecord) + pRecord->m_iSize))
        {
            if (pRecord->m_iKey == iKey)
                return pRecord->m_ai10;
        }
    }
    return 0;
}
