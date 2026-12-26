// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes a city's empty set of buildings.
#include <string.h>

// src: GUESS (confidence: low) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* pcArray, int iSize, int iCount, void(__cdecl* pfnFunction)(void*));
// src: GUESS (confidence: low) [0x00456350]
void Construct_00456350(void* pvPart);

// src: GUESS (confidence: low)
struct Row_004d8c70
{
    // src: GUESS (confidence: low)
    __forceinline Row_004d8c70() { ArrayForEach_0056b480(m_ac00, 12, 6, Construct_00456350); }
    char m_ac00[0x48];  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_004d8c70
{
    // src: GUESS (confidence: low)
    __forceinline Point_004d8c70() : x(0.0f), y(0.0f), z(0.0f) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Buildings_005fcd90
{
public:
    // src: GUESS (confidence: low) [0x004d8c70]
    Buildings_005fcd90();
private:
    Row_004d8c70 m_akRows[10];  // src: GUESS (confidence: low)
    bool m_abOpen[10];  // src: GUESS (confidence: low)
    Point_004d8c70 m_akPoints[20];  // src: GUESS (confidence: low)
    int m_ai3f4[20];  // src: GUESS (confidence: low)
    Point_004d8c70 m_k444;  // src: GUESS (confidence: low)
    Point_004d8c70 m_k450;  // src: GUESS (confidence: low)
    Point_004d8c70 m_k45c;  // src: GUESS (confidence: low)
    Point_004d8c70 m_k468;  // src: GUESS (confidence: low)
    Point_004d8c70 m_k474;  // src: GUESS (confidence: low)
    Point_004d8c70 m_k480;  // src: GUESS (confidence: low)
    int m_ai48c[6];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    bool m_b4a8;  // src: GUESS (confidence: low)
    bool m_b4a9;  // src: GUESS (confidence: low)
    bool m_b4aa;  // src: GUESS (confidence: low)
    bool m_b4ab;  // src: GUESS (confidence: low)
};

Buildings_005fcd90::Buildings_005fcd90()
{
    memset(m_abOpen, 0, sizeof(m_abOpen));
    m_fScale = 1.0f;
    m_b4a8 = false;
    m_b4a9 = false;
    m_b4aa = false;
    m_b4ab = false;
}
