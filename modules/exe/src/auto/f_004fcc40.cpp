// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct Name_004fcc40 {
    // src: GUESS (confidence: low) [0x008521a0]
    const char* GetText() const;
};
// src: GUESS (confidence: low)
struct Request_004fcc40 {
    int m_i00;  // src: GUESS (confidence: low)
    Name_004fcc40 m_kName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007e1610]
int FindShaderId_004fcc40(const char* szName);
// src: GUESS (confidence: low)
struct Sprite_004fcc40 {
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Batch_004fcc40 {
public:
    Sprite_004fcc40* OnRequest(const Request_004fcc40* pkRequest);
    // src: GUESS (confidence: low) [0x004e2800]
    int RemapCode(int iCode);
    // src: GUESS (confidence: low) [0x008512a0]
    Sprite_004fcc40* Find(int iCode) const;
    // src: GUESS (confidence: low) [0x00851920]
    Sprite_004fcc40* Add(const Sprite_004fcc40& kSprite);
    int m_ai00[4];  // src: GUESS (confidence: low)
    Sprite_004fcc40** m_ppkSprites;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004fcc40]
Sprite_004fcc40* Batch_004fcc40::OnRequest(const Request_004fcc40* pkRequest)
{
    int iCode = FindShaderId_004fcc40(pkRequest->m_kName.GetText());
    if (iCode == -1)
        iCode = 0x2a;
    iCode = RemapCode(iCode);
    Sprite_004fcc40* pkSprite = Find(iCode);
    if (pkSprite == 0)
    {
        if (iCode == 0x57)
        {
            pkSprite = &(*m_ppkSprites)[0];
            pkSprite = Add(*pkSprite);
        }
        else if (iCode == 0x5a)
        {
            pkSprite = &(*m_ppkSprites)[1];
            pkSprite = Add(*pkSprite);
        }
        else if (iCode == 0x58)
        {
            pkSprite = &(*m_ppkSprites)[2];
            pkSprite = Add(*pkSprite);
        }
        else if (iCode == 0x59)
        {
            pkSprite = &(*m_ppkSprites)[3];
            pkSprite = Add(*pkSprite);
        }
        else
        {
            pkSprite = &(*m_ppkSprites)[4];
            pkSprite = Add(*pkSprite);
        }
    }
    return pkSprite;
}
