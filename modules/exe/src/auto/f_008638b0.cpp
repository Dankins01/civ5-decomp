// src: GUESS (confidence: low)
class Table_008638b0 {
public:
    // src: GUESS (confidence: low) [0x004f1d70]
    int Find(int iKey);
};
// src: GUESS (confidence: low)
class Data_008638b0 {
public:
    // src: GUESS (confidence: low) [0x00842a60]
    Table_008638b0* GetTable();
};
// src: GUESS (confidence: low)
class Source_008638b0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual Data_008638b0* GetData();
};
// src: GUESS (confidence: low) [0x05de5df0]
extern Source_008638b0* g_pkSource_008638b0;

// src: GUESS (confidence: low)
class Object_008638b0 {
public:
    // src: GUESS (confidence: low) [0x008638b0]
    void SetSecond(int iKey);
private:
    int m_ai0[133];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};

void Object_008638b0::SetSecond(int iKey)
{
    if (iKey)
        m_iSecond = g_pkSource_008638b0->GetData()->GetTable()->Find(iKey);
    else
        m_iSecond = 0;
}
