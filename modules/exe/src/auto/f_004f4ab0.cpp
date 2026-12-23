// c5d-cflags: -/EHsc -/GL
#include "FStringA.h"
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_004f4ab0 : public FStringA
{
public:
    ~SaveString_004f4ab0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
class Mesh_004f4ab0
{
public:
    // src: GUESS (confidence: low) [0x00850da0]
    ~Mesh_004f4ab0();
    int m_ai00[0x1c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_004f4ab0
{
public:
    // src: GUESS (confidence: low) [0x00851010]
    ~Part_004f4ab0();
    int m_ai00[0x20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004f4ab0
{
public:
    ~Owner_004f4ab0();
    int m_ai00[2];  // src: GUESS (confidence: low)
    SaveString_004f4ab0 m_strFirst;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    SaveString_004f4ab0 m_strSecond;  // src: GUESS (confidence: low)
    int m_ai14[3];  // src: GUESS (confidence: low)
    Part_004f4ab0 m_kPart;  // src: GUESS (confidence: low)
    Mesh_004f4ab0 m_akMeshes[8];  // src: GUESS (confidence: low)
    int m_ai420[0x2a];  // src: GUESS (confidence: low)
    void* m_pBuffer;  // src: GUESS (confidence: low)
};
Owner_004f4ab0::~Owner_004f4ab0()
{
    FireFreeAligned(m_pBuffer);
}
