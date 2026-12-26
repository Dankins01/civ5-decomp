// c5d-cflags: -/EHsc -/GL
// Works off the sound player's waiting orders, then lets both of its tracks go on.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
// src: GUESS (confidence: low)
struct Order_007bb480
{
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Track_007bb540
{
public:
    virtual void Func00();
    virtual void Func04();
    virtual void Func08();
    virtual void Func0c();
    virtual void Func10();
    virtual void Func14();
    virtual void Func18();
    virtual void Func1c();
    virtual void Func20();
    virtual void Func24();
    virtual void Func28();
    virtual void Func2c();
    virtual void Func30();
    virtual void Func34();
    virtual void Func38();
    virtual void Func3c();
    virtual void Func40();
    virtual void Func44();
    virtual void Func48();
    virtual void Func4c();
    virtual void Func50();
    virtual void Func54();
    virtual void Func58();
    virtual void Func5c();
    virtual void Func60();
    virtual void Func64();
    virtual void Func68();
    virtual void Func6c();
    virtual void Func70();
    virtual void SetTime(unsigned int uiTime);
    virtual void Advance();
    // src: GUESS (confidence: low) [0x007bbf90]
    int HasIndex4c() const;
    // src: GUESS (confidence: low) [0x007bc080]
    int HasField68() const;
    // src: GUESS (confidence: low) [0x007bc130]
    int Get();
};
// src: GUESS (confidence: low)
class Player_007bb540
{
public:
    virtual void Func00();
    virtual void Func04();
    virtual void Func08();
    virtual void Func0c();
    virtual void Func10();
    virtual void Func14();
    virtual void Func18();
    virtual void Func1c();
    virtual void Func20();
    virtual void Func24();
    virtual void Func28();
    virtual void Play(int iFirst, int iSecond);
    virtual void Stop();
    virtual void Queue(int iFirst, int iSecond);
    virtual void Func38();
    virtual void Start();
    // src: GUESS (confidence: low) [0x007bb540]
    void Update();
    // src: GUESS (confidence: low) [0x007bb480]
    int GetOrder(Order_007bb480* pkOrder);
    int m_i04;  // src: GUESS (confidence: low)
    Track_007bb540* m_pkSecond;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    Track_007bb540* m_pkFirst;  // src: GUESS (confidence: low)
};

void Player_007bb540::Update()
{
    if (m_i04 == -1)
        Start();
    Order_007bb480 kOrder;
    while (GetOrder(&kOrder))
    {
        switch (kOrder.m_iKind)
        {
        case 0:
            Queue(kOrder.m_iFirst, kOrder.m_iSecond);
            break;
        case 1:
            Stop();
            break;
        case 2:
            Play(kOrder.m_iFirst, kOrder.m_iSecond);
            break;
        }
    }
    for (int i = 0; i < 2; ++i)
    {
        Track_007bb540** ppkTrack = i == 0 ? &m_pkFirst : &m_pkSecond;
        if (*ppkTrack)
        {
            if ((*ppkTrack)->HasIndex4c())
            {
                (*ppkTrack)->SetTime(GetTickCount());
                (*ppkTrack)->Advance();
            }
            if (!(*ppkTrack)->HasIndex4c() && (*ppkTrack)->HasField68())
                (*ppkTrack)->Get();
        }
    }
}
