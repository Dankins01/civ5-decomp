// When this has a group (+0x84): resets the level first if asked, then gives every
// child of it the value as parameter 4.

// src: GUESS (confidence: low)
class LevelChild_0056e380
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot08();
    // src: GUESS (confidence: low)
    virtual void Slot0C();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot14();
    // src: GUESS (confidence: low)
    virtual void Slot18();
    // src: GUESS (confidence: low)
    virtual void Slot1C();
    // src: GUESS (confidence: low)
    virtual void Slot20();
    // src: GUESS (confidence: low)
    virtual void Slot24();
    // src: GUESS (confidence: low)
    virtual void Slot28();
    // src: GUESS (confidence: low)
    virtual void Slot2C();
    // src: GUESS (confidence: low)
    virtual void Slot30();
    // src: GUESS (confidence: low)
    virtual void Slot34();
    // src: GUESS (confidence: low)
    virtual void Slot38();
    // src: GUESS (confidence: low)
    virtual void Slot3C();
    // src: GUESS (confidence: low)
    virtual void SetParam(int iParam, float fValue);
};

// src: GUESS (confidence: low)
struct LevelGroup_0056e380
{
    // src: GUESS (confidence: low)
    char m_pad00[0x50];
    // src: GUESS (confidence: low)
    LevelChild_0056e380** m_ppBegin;
    // src: GUESS (confidence: low)
    LevelChild_0056e380** m_ppEnd;
};

// src: GUESS (confidence: low) [0x0075dc60]
class Owner_0075dc60
{
public:
    // src: GUESS (confidence: low) [0x0056dd20]
    void ResetLevel();
    // src: GUESS (confidence: low) [0x0056e380]
    void SetLevel_0056e380(float fValue, bool bReset);

    // src: GUESS (confidence: low)
    char m_pad00[0x84];
    // src: GUESS (confidence: low)
    LevelGroup_0056e380* m_pGroup;
};

void Owner_0075dc60::SetLevel_0056e380(float fValue, bool bReset)
{
    LevelGroup_0056e380* pGroup = m_pGroup;
    if (!pGroup)
        return;
    if (bReset)
        ResetLevel();
    for (LevelChild_0056e380** pp = pGroup->m_ppBegin; pp != pGroup->m_ppEnd; ++pp)
        (*pp)->SetParam(4, fValue);
}
