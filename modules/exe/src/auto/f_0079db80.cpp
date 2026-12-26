// c5d-cflags: -/EHsc -/GL
// Sets up an object with nothing in it yet and a running clock.
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* pllCount);

// src: GUESS (confidence: low) [0x00b48818]
extern int g_iNone_0079ecf0;

class Unk_00422120
{
public:
    // src: GUESS (confidence: low) [0x00422120]
    Unk_00422120();
    virtual void Vfunc0();

private:
    int m_ai04[5];
};

class Pending_0064c470
{
public:
    // src: GUESS (confidence: low) [0x0064c470]
    Pending_0064c470();

private:
    int m_ai000[0x44];
};

class PartB_0079e350
{
public:
    // src: GUESS (confidence: low) [0x0059df50]
    PartB_0079e350();

private:
    int m_ai000[0x4f];
};

class PartC_0079e350
{
public:
    // src: GUESS (confidence: low) [0x0079c3e0]
    PartC_0079e350();

private:
    int m_ai000[0x5f];
};

struct Vec3_0079db80
{
    // src: GUESS (confidence: low)
    Vec3_0079db80(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};

struct Timer_0079db80
{
    // src: GUESS (confidence: low)
    Timer_0079db80() { QueryPerformanceCounter(&m_llStart); m_fTime = 0.0f; }

    __int64 m_llStart;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};

class Object_0079e350 : public Unk_00422120
{
public:
    // src: GUESS (confidence: low) [0x0079db80]
    Object_0079e350();
    virtual void Vfunc0();

private:
    int m_i018;  // src: GUESS (confidence: low)
    int m_iWindow;  // src: GUESS (confidence: low)
    int m_i020;  // src: GUESS (confidence: low)
    int m_ai024[3];
    Pending_0064c470 m_kA;  // src: GUESS (confidence: low)
    PartB_0079e350 m_kB;  // src: GUESS (confidence: low)
    PartC_0079e350 m_kC;  // src: GUESS (confidence: low)
    Vec3_0079db80 m_k3f8;  // src: GUESS (confidence: low)
    Timer_0079db80 m_kTimer;  // src: GUESS (confidence: low)
    float m_f418;  // src: GUESS (confidence: low)
    float m_f41c;  // src: GUESS (confidence: low)
    float m_f420;  // src: GUESS (confidence: low)
    int m_i424;  // src: GUESS (confidence: low)
    bool m_b428;  // src: GUESS (confidence: low)
    bool m_b429;  // src: GUESS (confidence: low)
};

Object_0079e350::Object_0079e350()
    : m_i018(0), m_iWindow(g_iNone_0079ecf0), m_i020(0), m_k3f8(0.5f, 0.5f, 0.5f), m_f418(0.0f), m_f41c(0.0f),
        m_f420(1.0f),
      m_i424(0), m_b428(false), m_b429(false)
{
}
