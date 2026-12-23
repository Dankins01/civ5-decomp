// c5d-cflags: -/EHsc -/GL
#include "FStringA.h"
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    __forceinline ~SaveString_007975e0()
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
// src: GUESS (confidence: low)
struct Vector_005870b0 {
    Vector_005870b0()
    {
        m_uiSize = 0;
        m_uiMaximum = 0;
        m_pvData = 0;
    }
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_005870b0 {
public:
    // src: GUESS (confidence: low) [0x0056dbf0]
    Scene_005870b0();
    int m_ai00[324];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_005870b0 {
public:
    // src: GUESS (confidence: low) [0x00566eb0]
    Camera_005870b0();
    int m_ai00[64];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_005870b0 {
public:
    Manager_005870b0();
private:
    Vector_005870b0 m_k00;  // src: GUESS (confidence: low)
    Vector_005870b0 m_k0C;  // src: GUESS (confidence: low)
    int m_ai18[2];  // src: GUESS (confidence: low)
    Scene_005870b0 m_kScene;  // src: GUESS (confidence: low)
    Camera_005870b0 m_kCamera;  // src: GUESS (confidence: low)
    SaveString_007975e0 m_strFirst;  // src: GUESS (confidence: low)
    int m_ai634[130];  // src: GUESS (confidence: low)
    SaveString_007975e0 m_strSecond;  // src: GUESS (confidence: low)
    bool m_b840;  // src: GUESS (confidence: low)
    Vector_005870b0 m_k844;  // src: GUESS (confidence: low)
    int m_i850;  // src: GUESS (confidence: low)
    int m_i854;  // src: GUESS (confidence: low)
    Vector_005870b0 m_k858;  // src: GUESS (confidence: low)
    int m_i864;  // src: GUESS (confidence: low)
    int m_ai868[19];  // src: GUESS (confidence: low)
    int m_i8B4;  // src: GUESS (confidence: low)
    bool m_b8B8;  // src: GUESS (confidence: low)
    int m_ai8BC[66];  // src: GUESS (confidence: low)
    int m_i9C4;  // src: GUESS (confidence: low)
};
Manager_005870b0::Manager_005870b0()
    : m_b840(true), m_i850(0), m_i854(0), m_i864(0), m_i8B4(0), m_b8B8(false), m_i9C4(0)
{
}
