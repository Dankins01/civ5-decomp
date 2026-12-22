// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_007cd9a0 {
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Base_007cd9a0(int iKind);
    virtual ~Base_007cd9a0();
protected:
    bool m_bActive;  // src: GUESS (confidence: low)
    int m_ai8[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Middle_007cd9a0 : public Base_007cd9a0 {
public:
    Middle_007cd9a0(int iKind) : Base_007cd9a0(iKind) { m_bActive = true; }
    virtual ~Middle_007cd9a0();
};
// src: GUESS (confidence: low)
class List_007cd9a0 {
public:
    List_007cd9a0() : m_iFirst(0), m_iLast(0), m_iEnd(0) {}
    // src: GUESS (confidence: low) [0x007cc0b0]
    void Assign(int iItem);
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
    int m_iEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007cd9a0 : public Middle_007cd9a0 {
public:
    // src: GUESS (confidence: low) [0x007cd9a0]
    Object_007cd9a0(int iItem);
    virtual ~Object_007cd9a0();
private:
    List_007cd9a0 m_kList;  // src: GUESS (confidence: low)
};

Object_007cd9a0::Object_007cd9a0(int iItem) : Middle_007cd9a0(0x82)
{
    m_kList.Assign(iItem);
}
