// c5d-cflags: -/EHsc -/GL
// Sets up a screen with the main view in it: nothing selected and nothing listed.
class Unk_00422120
{
public:
    // src: GUESS (confidence: low) [0x00422120]
    Unk_00422120();
    virtual void Vfunc0();

private:
    int m_ai04[5];
};

class View_00653810
{
public:
    // src: GUESS (confidence: low) [0x00653810]
    View_00653810();

private:
    int m_ai00000[0x556d];
};

class PartC_0079e350
{
public:
    // src: GUESS (confidence: low) [0x0079c3e0]
    PartC_0079e350();

private:
    int m_ai000[0x5f];
};

struct Array_007a9cd0
{
    // src: GUESS (confidence: low)
    Array_007a9cd0() { m_iCount = 0; m_iMax = 0; m_pData = 0; }

    void* m_pData;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iMax;  // src: GUESS (confidence: low)
};

struct Vec3_007a9cd0
{
    // src: GUESS (confidence: low)
    Vec3_007a9cd0() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};

struct Pair_007a9cd0
{
    // src: GUESS (confidence: low)
    Pair_007a9cd0() { m_iFirst = m_iSecond = 0; }

    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};

struct Ids_007a9cd0
{
    Ids_007a9cd0() : m_iA(-1), m_iB(-1), m_iC(-1), m_iD(2) {}
    int m_iA;
    int m_iB;
    int m_iC;
    int m_iD;
};

class Screen_007a9cd0 : public Unk_00422120
{
public:
    // src: GUESS (confidence: low) [0x007a9cd0]
    Screen_007a9cd0();
    virtual void Vfunc0();

private:
    View_00653810 m_kView;  // src: GUESS (confidence: low)
    Array_007a9cd0 m_k155cc;  // src: GUESS (confidence: low)
    Array_007a9cd0 m_k155d8;  // src: GUESS (confidence: low)
    bool m_b155e4;  // src: GUESS (confidence: low)
    bool m_b155e5;  // src: GUESS (confidence: low)
    Array_007a9cd0 m_k155e8;  // src: GUESS (confidence: low)
    Ids_007a9cd0 m_kIds;
    bool m_b15604;  // src: GUESS (confidence: low)
    bool m_b15605;  // src: GUESS (confidence: low)
    bool m_b15606;  // src: GUESS (confidence: low)
    PartC_0079e350 m_k15608;  // src: GUESS (confidence: low)
    Vec3_007a9cd0 m_k15784;  // src: GUESS (confidence: low)
    Vec3_007a9cd0 m_k15790;  // src: GUESS (confidence: low)
    int m_i1579c;  // src: GUESS (confidence: low)
    int m_i157a0;
    Pair_007a9cd0 m_k157a4;  // src: GUESS (confidence: low)
    Pair_007a9cd0 m_k157ac;  // src: GUESS (confidence: low)
    Pair_007a9cd0 m_k157b4;  // src: GUESS (confidence: low)
    int m_i157bc;  // src: GUESS (confidence: low)
};

Screen_007a9cd0::Screen_007a9cd0()
    : m_b155e4(false), m_b155e5(false),  m_b15604(false),
      m_b15605(false), m_b15606(false), m_i1579c(-1), m_i157bc(0)
{
}
