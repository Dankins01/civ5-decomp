// c5d-cflags: -/EHsc -/GL
// Adds a light to a set of them; answers its number among all the scene's lights.
#include <new>

// src: GUESS (confidence: low)
struct Light_0056e240
{
    int m_iId;       // src: GUESS (confidence: low)
    int m_ai04[19];
};
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID> class FStaticVector
{
public:
    // src: SDK [0x0056ce80]
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline T& back() { return *(m_pData + m_uiCurrSize - 1); }
    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(element);
        return m_uiCurrSize++;
    }
    T* m_pData;                          // src: SDK
    unsigned int m_uiCurrSize;           // src: SDK
    unsigned int m_uiCurrMaxSize;        // src: SDK
    unsigned char m_aData[L * sizeof(T)];  // src: SDK
    bool m_bIsResized;                   // src: SDK
};
// src: GUESS (confidence: low)
struct Lights_0056e240 : public FStaticVector<Light_0056e240, 4, true, 0x2e, 0>
{
};
// src: GUESS (confidence: low)
class Scene_0056e240
{
public:
    // src: GUESS (confidence: low) [0x0056def0]
    int AddLight(Lights_0056e240* pLights, const Light_0056e240& kLight);
    char m_ac000[0xe4];
    int m_iFirst;    // +0xe4, src: GUESS (confidence: low)
    char m_ac0e8[0x1ac];
    int m_iSecond;   // +0x294, src: GUESS (confidence: low)
    char m_ac298[0xec];
    int m_iThird;    // +0x384, src: GUESS (confidence: low)
};

int Scene_0056e240::AddLight(Lights_0056e240* pLights, const Light_0056e240& kLight)
{
    pLights->push_back(kLight);
    Light_0056e240& kAdded = pLights->back();
    kAdded.m_iId = m_iThird + m_iSecond + m_iFirst - 1;
    return kAdded.m_iId;
}
