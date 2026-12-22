// Passes a copy of the vector inside an object to a function the game picks at run time.
// src: GUESS (confidence: low)
struct Vec3_0090bb80 { float m_fX; float m_fY; float m_fZ; };

// src: GUESS (confidence: low)
struct Source_0090bb80
{
    unsigned char m_pad00[0x14];
    Vec3_0090bb80 m_kVector; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00b42490]
extern void (*g_pfnHandle_00b42490)(const Vec3_0090bb80* pVector, void* pFirst, void* pSecond);

// src: GUESS (confidence: low) [0x0090bb80]
void ForwardVector_0090bb80(int, int, const Source_0090bb80* pSource, int, void* pFirst, void* pSecond)
{
    Vec3_0090bb80 kVector;
    kVector.m_fX = pSource->m_kVector.m_fX;
    kVector.m_fY = pSource->m_kVector.m_fY;
    kVector.m_fZ = pSource->m_kVector.m_fZ;
    g_pfnHandle_00b42490(&kVector, pFirst, pSecond);
}
