// c5d-cflags: -/EHsc -/GL
// Loads the file of a sound, all at once or as a stream, and lets the manager and the background loader know.
class String_00884f70;
struct String_00884c80;
class Player_00884f70;
class Sound_0086f9c0;
struct Object_00871140;

class Owner_0086ca90
{
public:
    // src: GUESS (confidence: low) [0x0086f9c0]
    void AddLoaded(Sound_0086f9c0* pkSound);
};

class Manager_00871140
{
public:
    // src: GUESS (confidence: low) [0x00871140]
    void Add(Object_00871140* pkObject);
};

class Engine_00665d50 : public Owner_0086ca90
{
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;

class Holder_00880820
{
public:
    // src: GUESS (confidence: low) [0x00880820]
    bool Check(int iOwner);
};

class Buffer_00881660
{
public:
    // src: GUESS (confidence: low) [0x00881660]
    void Update();
};

class Owner_00881730 : public Holder_00880820
{
public:
    // src: GUESS (confidence: low) [0x008807f0]
    int GetOwner(Player_00884f70* pkSound);
    // src: GUESS (confidence: low) [0x00880800]
    bool IsBusy() const;
};
// src: GUESS (confidence: low) [0x05efca20]
extern Owner_00881730* g_pBGLoader_05efca20;

class Bank_00884c80
{
public:
    // src: GUESS (confidence: low) [0x00884e00]
    bool Load(const String_00884c80& strFile, int iFlags);
};

class Sound_008849f0
{
public:
    // src: GUESS (confidence: low) [0x008849f0]
    bool Load(int iSound, int iVersion, int iFlags);
};

class Player_00884f70
{
public:
    // src: GUESS (confidence: low) [0x00884e50]
    bool PlayFile(const String_00884f70& strFile, int iUnknown, int iUnknown2, bool bUnknown);

    int GetOwner() const { return m_iOwner; }

    char m_ac00[0x94];
    int m_iKind;  // src: GUESS (confidence: low)
    char m_ac98[0x10];
    int m_iState;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};

bool Player_00884f70::PlayFile(const String_00884f70& strFile, int iUnknown, int iUnknown2, bool bUnknown)
{
    bool bWaits = false;
    if (m_iOwner == 0)
        m_iOwner = g_pBGLoader_05efca20->GetOwner(this);
    m_iState = 1;
    bool bLoaded = false;
    switch (m_iKind)
    {
    case 0:
    case 1:
        bLoaded = reinterpret_cast<Bank_00884c80*>(this)->Load(reinterpret_cast<const String_00884c80&>(strFile),
                                                               iUnknown);
        bWaits = true;
        break;
    case 2:
        bLoaded = reinterpret_cast<Sound_008849f0*>(this)->Load(reinterpret_cast<int>(&strFile), iUnknown, iUnknown2);
        if (!bLoaded)
            break;
    case -1:
        m_iState = 2;
        bLoaded = true;
        break;
    }
    if (!bLoaded)
    {
        m_iState = 3;
        return false;
    }
    if (!bUnknown)
        reinterpret_cast<Manager_00871140*>(g_pkEngine_00665d50)->Add(reinterpret_cast<Object_00871140*>(this));
    if (bWaits)
    {
        if (GetOwner() == g_pBGLoader_05efca20->GetOwner(this) && !bUnknown)
            g_pBGLoader_05efca20->Check(GetOwner());
    }
    else
        g_pkEngine_00665d50->AddLoaded(reinterpret_cast<Sound_0086f9c0*>(this));
    if (!g_pBGLoader_05efca20->IsBusy())
        reinterpret_cast<Buffer_00881660*>(g_pBGLoader_05efca20)->Update();
    return true;
}
