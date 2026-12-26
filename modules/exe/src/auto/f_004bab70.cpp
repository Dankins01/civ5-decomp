// c5d-cflags: -/EHsc -/GL
// Sets up a screen that has a line of text and a clock.
#include <windows.h>

// A field that is given its value by a constructor of its own.
template <class T>
// src: GUESS (confidence: low)
struct Field_004bab70
{
    Field_004bab70(T kValue) : m_kValue(kValue) {}
    T m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004bad70
{
public:
    Base_004bad70(int iKind, int iPriority) : m_iKind(iKind), m_i08(0), m_iPriority(iPriority) {}
    virtual void Unk00();
private:
    Field_004bab70<int> m_iKind;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_iPriority;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_004be540
{
public:
    Second_004be540() {}
    virtual void Unk04();
};
// src: GUESS (confidence: low)
class Label_00507420
{
public:
    // src: GUESS (confidence: low) [0x006bcc60]
    Label_00507420();
    char m_ac000[0x174];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    __forceinline SaveString_007975e0() { m_pcData = (char*)GetInitData() + 12; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Clock_004bab70
{
    __forceinline Clock_004bab70()
    {
        QueryPerformanceCounter(&m_kStart);
        m_fTime = 0.0f;
    }
    LARGE_INTEGER m_kStart;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_004bab70
{
    List_004bab70() : m_pkData(0), m_uiSize(0), m_uiMax(0) {}
    void* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ZeroStruct_0062b0c0
{
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    ZeroStruct_0062b0c0();
    int m_ai000[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_004bab70 : public Base_004bad70, public Second_004be540
{
public:
    // src: GUESS (confidence: low) [0x004bab70]
    Screen_004bab70();
    virtual void Unk00();
    virtual void Unk04();
private:
    int m_i014;  // src: GUESS (confidence: low)
    Label_00507420 m_kLabel;  // src: GUESS (confidence: low)
    SaveString_007975e0 m_strText;  // src: GUESS (confidence: low)
    Clock_004bab70 m_kClock;  // src: GUESS (confidence: low)
    int m_i1a0;  // src: GUESS (confidence: low)
    int m_ai1a4[4];  // src: GUESS (confidence: low)
    List_004bab70 m_kList;  // src: GUESS (confidence: low)
    ZeroStruct_0062b0c0 m_kPath;  // src: GUESS (confidence: low)
    int m_i3d8;  // src: GUESS (confidence: low)
    int m_i3dc;  // src: GUESS (confidence: low)
    int m_i3e0;  // src: GUESS (confidence: low)
    int m_i3e4;  // src: GUESS (confidence: low)
    int m_i3e8;  // src: GUESS (confidence: low)
};

Screen_004bab70::Screen_004bab70()
    : Base_004bad70(2, 11), m_i014(0), m_i3d8(0), m_i3dc(0), m_i3e0(0), m_i3e4(0), m_i3e8(0)
{
}
