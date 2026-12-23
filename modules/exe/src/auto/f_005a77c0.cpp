// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct Name_005a77c0 {
    const char* GetText() const;
};
// src: GUESS (confidence: low)
struct Request_005a77c0 {
    int m_i00;  // src: GUESS (confidence: low)
    Name_005a77c0 m_kName;  // src: GUESS (confidence: low)
};
int FindShaderId_005a77c0(const char* szName);
// src: GUESS (confidence: low)
struct Sprite_005a77c0 {
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Batch_005a77c0 {
public:
    Sprite_005a77c0* OnRequest(const Request_005a77c0* pkRequest);
    int RemapCode(int iCode);
    Sprite_005a77c0* Find(int iCode) const;
    Sprite_005a77c0* Add(const Sprite_005a77c0& kSprite);
    int m_ai00[4];  // src: GUESS (confidence: low)
    Sprite_005a77c0** m_ppkSprites;  // src: GUESS (confidence: low)
};
Sprite_005a77c0* Batch_005a77c0::OnRequest(const Request_005a77c0* pkRequest)
{
    int iCode = FindShaderId_005a77c0(pkRequest->m_kName.GetText());
    if (iCode == -1)
        iCode = 0x2a;
    iCode = RemapCode(iCode);
    Sprite_005a77c0* pkSprite = Find(iCode);
    if (pkSprite == 0)
    {
        if (iCode == 0x38)
        {
            pkSprite = &(*m_ppkSprites)[0];
            pkSprite = Add(*pkSprite);
        }
        else if (iCode == 0x39)
        {
            pkSprite = &(*m_ppkSprites)[1];
            pkSprite = Add(*pkSprite);
        }
        else if (iCode == 0x47)
        {
            pkSprite = &(*m_ppkSprites)[2];
            pkSprite = Add(*pkSprite);
        }
        else if (iCode == 0x48)
        {
            pkSprite = &(*m_ppkSprites)[3];
            pkSprite = Add(*pkSprite);
        }
        else if (iCode == 0x57)
        {
            pkSprite = &(*m_ppkSprites)[4];
            pkSprite = Add(*pkSprite);
        }
        else if (iCode == 0x5a)
        {
            pkSprite = &(*m_ppkSprites)[5];
            pkSprite = Add(*pkSprite);
        }
        else if (iCode == 0x3)
        {
            pkSprite = &(*m_ppkSprites)[6];
            pkSprite = Add(*pkSprite);
        }
        else if (iCode == 0x6)
        {
            pkSprite = &(*m_ppkSprites)[7];
            pkSprite = Add(*pkSprite);
        }
        else
        {
            pkSprite = &(*m_ppkSprites)[8];
            pkSprite = Add(*pkSprite);
        }
    }
    return pkSprite;
}
