// c5d-cflags: -/EHsc
#include <stdlib.h>
// src: GUESS (confidence: low)
struct Header_00476420
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sField08;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060274cc]
extern Header_00476420 g_kInitData_00476420;
// src: GUESS (confidence: low) [0x060274d8]
extern double g_kEmpty_00476420;
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_00476420(void* pBlock);
// src: GUESS (confidence: low)
class Text_00476420
{
public:
    __forceinline ~Text_00476420()
    {
        Header_00476420* pBlock = (Header_00476420*)m_pszData - 1;
        if (pBlock != 0 && pBlock != &g_kInitData_00476420 && pBlock->m_sNoFree == 0)
        {
            if (!TryFreeSmallObject_00476420(pBlock))
                free(pBlock);
        }
        m_pszData = &g_kEmpty_00476420;
    }
    void* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_00476420
{
public:
    // src: GUESS (confidence: low) [0x0046abd0]
    ~Part_00476420();
    int m_ai00[14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00476420
{
public:
    ~Base_00476420() {}
    virtual void Slot0();
};
// src: GUESS (confidence: low)
class Object_00476420 : public Base_00476420
{
public:
    ~Object_00476420();
    virtual void Slot0();
    bool m_b04;  // src: GUESS (confidence: low)
    bool m_b05;  // src: GUESS (confidence: low)
    bool m_b06;  // src: GUESS (confidence: low)
    Part_00476420 m_kPart;  // src: GUESS (confidence: low)
    Text_00476420 m_kText;  // src: GUESS (confidence: low)
};
Object_00476420::~Object_00476420()
{
}
