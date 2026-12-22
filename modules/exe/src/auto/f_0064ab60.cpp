// src: GUESS (confidence: low)
class List_0064ab60 {
public:
    // src: GUESS (confidence: low) [0x005a60e0]
    int Has(int iItem);
};
// src: GUESS (confidence: low)
class Owner_0064ab60 {
public:
    // src: GUESS (confidence: low) [0x0059ca40]
    List_0064ab60* GetList();
    int m_ai0[50];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_0064ab60 {
public:
    // src: GUESS (confidence: low) [0x0064ab60]
    bool Has(int iItem);
private:
    int m_ai0[39];  // src: GUESS (confidence: low)
    Owner_0064ab60* m_pkOwner;  // src: GUESS (confidence: low)
};

bool View_0064ab60::Has(int iItem)
{
    if (m_pkOwner->m_iCount)
        return !!m_pkOwner->GetList()->Has(iItem);
    return false;
}
