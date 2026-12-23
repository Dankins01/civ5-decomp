// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Gives every enabled light of the three lists a weight: its share of the total luminance.
#include "LightLuminance_0056bd30.h"

// src: LIB [0x0056bd30]
extern template SumLuminance_0056bd30 std::for_each<LightElem_0056bd30*, SumLuminance_0056bd30>(LightElem_0056bd30*, LightElem_0056bd30*, SumLuminance_0056bd30);
// src: LIB [0x0056bdb0]
extern template SumLuminance_0056bd30 std::for_each<LightElem38_0056bdb0*, SumLuminance_0056bd30>(LightElem38_0056bdb0*, LightElem38_0056bdb0*, SumLuminance_0056bd30);
// src: LIB [0x0056be30]
extern template SumLuminance_0056bd30 std::for_each<LightElem50_0056be30*, SumLuminance_0056bd30>(LightElem50_0056be30*, LightElem50_0056be30*, SumLuminance_0056bd30);
// src: LIB [0x0056beb0]
extern template WeighLuminance_0056beb0 std::for_each<LightElem_0056bd30*, WeighLuminance_0056beb0>(LightElem_0056bd30*, LightElem_0056bd30*, WeighLuminance_0056beb0);
// src: LIB [0x0056bf40]
extern template WeighLuminance_0056beb0 std::for_each<LightElem38_0056bdb0*, WeighLuminance_0056beb0>(LightElem38_0056bdb0*, LightElem38_0056bdb0*, WeighLuminance_0056beb0);
// src: LIB [0x0056bfd0]
extern template WeighLuminance_0056beb0 std::for_each<LightElem50_0056be30*, WeighLuminance_0056beb0>(LightElem50_0056be30*, LightElem50_0056be30*, WeighLuminance_0056beb0);

// src: GUESS (confidence: low)
template <class T>
struct List_0056ca10
{
    // src: GUESS (confidence: low)
    __forceinline T* begin() { return m_pItems; }
    // src: GUESS (confidence: low)
    __forceinline T* end() { return m_pItems + m_uiSize; }

    T* m_pItems;
    unsigned int m_uiSize;
};

// src: GUESS (confidence: low)
class LightSet_0056ca10
{
public:
    // src: GUESS (confidence: low) [0x0056ca10]
    void WeighLights();

    char m_ac0000[0xe0];
    List_0056ca10<LightElem_0056bd30> m_kLights;       // +0x0e0
    char m_ac00e8[0x290 - 0xe8];
    List_0056ca10<LightElem38_0056bdb0> m_kLights38;   // +0x290
    char m_ac0298[0x380 - 0x298];
    List_0056ca10<LightElem50_0056be30> m_kLights50;   // +0x380
};

void LightSet_0056ca10::WeighLights()
{
    float fTotal = 0.0f;
    std::for_each(m_kLights.begin(), m_kLights.end(), SumLuminance_0056bd30(&fTotal));
    std::for_each(m_kLights38.begin(), m_kLights38.end(), SumLuminance_0056bd30(&fTotal));
    std::for_each(m_kLights50.begin(), m_kLights50.end(), SumLuminance_0056bd30(&fTotal));

    WeighLuminance_0056beb0 kWeigh(1.0f / (fTotal + 1e-7f));
    std::for_each(m_kLights.begin(), m_kLights.end(), kWeigh);
    std::for_each(m_kLights38.begin(), m_kLights38.end(), kWeigh);
    std::for_each(m_kLights50.begin(), m_kLights50.end(), kWeigh);
}
