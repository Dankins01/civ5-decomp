// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct Name_005c0c10 {
    // src: GUESS (confidence: low) [0x008521a0]
    const char* GetText() const;
};
// src: GUESS (confidence: low)
struct Request_005c0c10 {
    int m_i00;  // src: GUESS (confidence: low)
    Name_005c0c10 m_kName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007e1610]
int FindShaderId_005c0c10(const char* szName);
// src: GUESS (confidence: low)
struct Sprite_005c0c10 {
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Batch_005c0c10 {
public:
    Sprite_005c0c10* OnRequest(const Request_005c0c10* pkRequest);
    // src: GUESS (confidence: low) [0x004e2800]
    int RemapCode(int iCode);
    // src: GUESS (confidence: low) [0x008512a0]
    Sprite_005c0c10* Find(int iCode) const;
    // src: GUESS (confidence: low) [0x00851920]
    Sprite_005c0c10* Add(const Sprite_005c0c10& kSprite);
    int m_ai00[4];  // src: GUESS (confidence: low)
    Sprite_005c0c10** m_ppkSprites;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005c0c10]
Sprite_005c0c10* Batch_005c0c10::OnRequest(const Request_005c0c10* pkRequest)
{
    int iCode = FindShaderId_005c0c10(pkRequest->m_kName.GetText());
    if (iCode == -1)
        iCode = 0x2a;
    iCode = RemapCode(iCode);
    Sprite_005c0c10* pkSprite = Find(iCode);
    if (pkSprite == 0)
    {
        if (iCode == 0x51)
        {
            pkSprite = &(*m_ppkSprites)[0];
            pkSprite = Add(*pkSprite);
        }
        else if (iCode == 0x52)
        {
            pkSprite = &(*m_ppkSprites)[1];
            pkSprite = Add(*pkSprite);
        }
        else if (iCode == 0x38)
        {
            pkSprite = &(*m_ppkSprites)[2];
            pkSprite = Add(*pkSprite);
        }
        else if (iCode == 0x39)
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
