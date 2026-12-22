// c5d-cflags: -/EHsc -/GL
// Creates the city graphics' set of lists, after dropping the old one.

// The engine's tagged operator new.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);

// src: GUESS (confidence: low)
struct Vector_004d9c60
{
    // src: GUESS (confidence: low)
    __forceinline Vector_004d9c60() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    int m_00;
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;   // src: GUESS (confidence: low)
    void* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_004d9c60
{
    // src: GUESS (confidence: low)
    __forceinline Pool_004d9c60()
    {
        m_i4 = 0;
        m_i8 = 0;
        m_i0 = 0;
    }
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_004d9c60
{
    // src: GUESS (confidence: low)
    __forceinline Range_004d9c60() : m_i4(0), m_i0(0xfffffff) {}
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_004d9c60
{
    // src: GUESS (confidence: low)
    __forceinline List_004d9c60() : m_i4(0xfffffff), m_i8(0xfffffff), m_i0(0) {}
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lists_004d9c60
{
    // src: GUESS (confidence: low)
    __forceinline Lists_004d9c60() {}
    Vector_004d9c60 m_k00;  // src: GUESS (confidence: low)
    Pool_004d9c60 m_k10;    // src: GUESS (confidence: low)
    Vector_004d9c60 m_k1c;  // src: GUESS (confidence: low)
    Range_004d9c60 m_k2c;   // src: GUESS (confidence: low)
    Pool_004d9c60 m_k34;    // src: GUESS (confidence: low)
    List_004d9c60 m_k40;    // src: GUESS (confidence: low)
    Vector_004d9c60 m_k4c;  // src: GUESS (confidence: low)
    int m_i5c;
};
// src: GUESS (confidence: low)
class CityVis_004d9c60
{
public:
    // src: GUESS (confidence: low) [0x004d9c60]
    bool Create();
    // src: GUESS (confidence: low) [0x004d9b50]
    void Destroy();
    char m_pad000[0x4bc];
    Lists_004d9c60* m_pLists;  // +0x4bc, src: GUESS (confidence: low)
};

bool CityVis_004d9c60::Create()
{
    Destroy();
    m_pLists = new (1, ".\\App\\Graphics\\cvCityVis.cpp", 0x1f, 0x37, 0) Lists_004d9c60;
    return m_pLists != 0;
}
