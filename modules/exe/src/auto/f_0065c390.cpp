// c5d-cflags: -/EHsc
// Puts a scene's drawing back to the start: clears its parts, its two lists of commands and what they wait for.
#include <vector>

// src: GUESS (confidence: low)
class Object_0065f2c0
{
public:
    // src: GUESS (confidence: low) [0x0065f400]
    void Restart();
};
// src: GUESS (confidence: low)
class Atlas_0065a3f0
{
public:
    // src: GUESS (confidence: low) [0x0065a3f0]
    void Clear();
};
// src: GUESS (confidence: low)
class Part_00655c50
{
public:
    // src: GUESS (confidence: low) [0x00655c50]
    void Clear_00655c50();
};
// src: GUESS (confidence: low)
class CmdList_0062c580
{
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
    std::vector<unsigned char> m_kData;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Commands_00654a60
{
public:
    // src: GUESS (confidence: low) [0x0065ad40]
    void ResetBase();
    char m_ac00[0x24];                // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_0065c390
{
    // src: GUESS (confidence: low)
    __forceinline ~Elem_0065c390() {}
    int m_i00;  // src: GUESS (confidence: low)
};
// A list whose parts need no work to destroy.
// src: GUESS (confidence: low)
struct Vector_0065c390
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        for (unsigned int i = 0; i < m_uiSize; ++i)
            m_pData[i].~Elem_0065c390();
        m_uiSize = 0;
    }
    Elem_0065c390* m_pData;     // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_0065c390 : public Commands_00654a60
{
public:
    // src: GUESS (confidence: low) [0x0065c390]
    void Reset();
    // src: GUESS (confidence: low) [0x0065c1c0]
    void UnregisterHandlers();

    char m_acAtlas[0x207c4];          // src: GUESS (confidence: low)
    char m_acPart[0xf0];              // +0x207e8, src: GUESS (confidence: low)
    char m_acObject[0x402f0];         // +0x208d8, src: GUESS (confidence: low)
    int m_i60bc8;                     // src: GUESS (confidence: low)
    CmdList_0062c580 m_kFirst;        // +0x60bcc, src: GUESS (confidence: low)
    CmdList_0062c580 m_kSecond;       // +0x60be0, src: GUESS (confidence: low)
    char m_ac60bf4[0x88];             // src: GUESS (confidence: low)
    Vector_0065c390 m_kFirstUses;     // +0x60c7c, src: GUESS (confidence: low)
    Vector_0065c390 m_kSecondUses;    // src: GUESS (confidence: low)
};

void Scene_0065c390::Reset()
{
    reinterpret_cast<Object_0065f2c0*>(m_acObject)->Restart();
    reinterpret_cast<Atlas_0065a3f0*>(m_acAtlas)->Clear();
    reinterpret_cast<Part_00655c50*>(m_acPart)->Clear_00655c50();
    m_kSecond.Clear();
    m_kFirst.Clear();
    m_kFirstUses.Clear();
    m_kSecondUses.Clear();
    m_i60bc8 = 0;
    UnregisterHandlers();
    ResetBase();
    m_kFirst.m_kData.clear();
    m_kSecond.m_kData.clear();
}
