// c5d-cflags: -/EHsc
struct Type_008592c0;
// src: GUESS (confidence: low) [0x0064cc70]
Type_008592c0& GetType_008592c0();
// src: GUESS (confidence: low)
struct Range_008592c0 {
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_008592c0 {
public:
    // src: GUESS (confidence: low) [0x00861800]
    Range_008592c0 GetRange(int iKey) const;
};
// src: GUESS (confidence: low)
class Source_008592c0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual List_008592c0* Find(Type_008592c0& kType);
};
// src: GUESS (confidence: low)
class Base_008592c0 {
public:
    // src: GUESS (confidence: low) [0x0048b7b0]
    Base_008592c0(Source_008592c0* pkSource, float fTime);
    virtual ~Base_008592c0();
private:
    int m_ai4[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_008592c0 : public Base_008592c0 {
public:
    // src: GUESS (confidence: low) [0x008592c0]
    Object_008592c0(Source_008592c0* pkSource, int iKey);
    virtual ~Object_008592c0();
private:
    Range_008592c0 m_kRange;  // src: GUESS (confidence: low)
};

Object_008592c0::Object_008592c0(Source_008592c0* pkSource, int iKey) : Base_008592c0(pkSource, 0.0f)
{
    if (pkSource)
    {
        List_008592c0* pkList = pkSource->Find(GetType_008592c0());
        if (pkList)
        {
            Range_008592c0 kRange = pkList->GetRange(iKey);
            m_kRange = kRange;
        }
    }
}
