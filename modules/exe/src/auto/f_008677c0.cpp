// Gets the object's current part (slot 0x20) and the result of its slot 0x24 for it, then sets the
// part's three values (its slots 0x18, 0x24 and 0x28) and returns that result.

// src: GUESS (confidence: low)
class Part_008677c0
{
public:
    virtual void V00(); virtual void V04();
    virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14();
    // src: GUESS (confidence: low)
    virtual void SetFirst(int iValue);   // +0x18
    virtual void V1c(); virtual void V20();
    // src: GUESS (confidence: low)
    virtual void SetSecond(int iValue);  // +0x24
    // src: GUESS (confidence: low)
    virtual void SetThird(int iValue);   // +0x28
};

// src: GUESS (confidence: low)
class Owner_008677c0
{
public:
    virtual void V00(); virtual void V04();
    virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14();
    virtual void V18(); virtual void V1c();
    // src: GUESS (confidence: low)
    virtual Part_008677c0* GetPart();             // +0x20
    // src: GUESS (confidence: low)
    virtual void* Attach(Part_008677c0* pPart);   // +0x24

    // src: GUESS (confidence: low) [0x008677c0]
    void* SetPart(int iFirst, int iSecond, int iThird);
};

void* Owner_008677c0::SetPart(int iFirst, int iSecond, int iThird)
{
    Part_008677c0* pPart = GetPart();
    void* pResult = Attach(pPart);
    pPart->SetFirst(iFirst);
    pPart->SetSecond(iSecond);
    pPart->SetThird(iThird);
    return pResult;
}
