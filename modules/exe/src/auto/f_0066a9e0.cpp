#include <string.h>

// src: GUESS (confidence: low)
struct Handle_0066a9e0;

// src: GUESS (confidence: low)
class Unk_0066a9e0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    // src: GUESS (confidence: low)
    virtual Handle_0066a9e0* GetHandle();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    // src: GUESS (confidence: low)
    virtual void UseHandle(Handle_0066a9e0* pHandle);
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    // src: GUESS (confidence: low)
    virtual void SetMode(int iMode, int iValue);
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    // src: GUESS (confidence: low)
    virtual bool HasPending();
    // src: GUESS (confidence: low)
    virtual void SetPending(int iPending);

    // src: GUESS (confidence: low) [0x0066a9e0]
    void Reset();

private:
    char m_pad04[0xb4];  // src: GUESS (confidence: low)
    int m_iB8;           // src: GUESS (confidence: low)
};

void Unk_0066a9e0::Reset()
{
    Handle_0066a9e0* pHandle = GetHandle();
    if (pHandle)
    {
        SetMode(21, 1);
        memset(&m_iB8, 0, sizeof(m_iB8));
        if (HasPending())
        {
            SetPending(0);
            UseHandle(pHandle);
        }
    }
}
