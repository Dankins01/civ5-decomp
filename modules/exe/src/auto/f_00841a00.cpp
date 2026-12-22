// Looks up an entry through the engine, but only while the global switch is on and this object
// is enabled; otherwise null.

// src: GUESS (confidence: low) [0x05de5df4]
extern int g_unk_05f54f34;

// src: GUESS (confidence: low)
struct Elem_0086cb30;

// src: GUESS (confidence: low)
struct Owner_0086cb30
{
    // src: GUESS (confidence: low) [0x0086cb30]
    Elem_0086cb30* GetEntry(int iIndex);
};

// src: GUESS (confidence: low)
struct Engine_00885610;

// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00885610* g_pEngine_00885610;

// src: GUESS (confidence: low)
class Client_00841a00
{
public:
    // src: GUESS (confidence: low) [0x00841a00]
    Elem_0086cb30* GetEntry(int iIndex);

    char m_ac00[0x34];
    // src: GUESS (confidence: low)
    bool m_bEnabled;    // +0x34
};

Elem_0086cb30* Client_00841a00::GetEntry(int iIndex)
{
    if (g_unk_05f54f34 != 0 && m_bEnabled)
        return reinterpret_cast<Owner_0086cb30*>(g_pEngine_00885610)->GetEntry(iIndex);
    return 0;
}
