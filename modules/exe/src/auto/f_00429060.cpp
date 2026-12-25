// c5d-cflags: -/EHsc
// Tells a player's item about a change and sends the player the message for it (type 0x484).
// src: GUESS (confidence: low)
class Message_00429060
{
public:
    Message_00429060(int iType) : m_bUnk04(false), m_bUnk05(false), m_iType(iType)
    {
        m_iUnk08 = 0;
        m_iUnk0c = 0;
        m_iUnk18 = -1;
        m_iUnk14 = -1;
        m_iUnk1c = -1;
        m_iUnk20 = 0;
        m_iUnk24 = 0;
        m_iUnk28 = 1;
        m_bUnk2c = false;
    }
    // src: GUESS (confidence: low)
    virtual void v00();

    bool m_bUnk04;  // src: GUESS (confidence: low)
    bool m_bUnk05;  // src: GUESS (confidence: low)
    int m_iUnk08;   // src: GUESS (confidence: low)
    int m_iUnk0c;   // src: GUESS (confidence: low)
    int m_iType;    // src: GUESS (confidence: low)
    int m_iUnk14;   // src: GUESS (confidence: low)
    int m_iUnk18;   // src: GUESS (confidence: low)
    int m_iUnk1c;   // src: GUESS (confidence: low)
    int m_iUnk20;   // src: GUESS (confidence: low)
    int m_iUnk24;   // src: GUESS (confidence: low)
    int m_iUnk28;   // src: GUESS (confidence: low)
    bool m_bUnk2c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ChangeMessage_00429060 : public Message_00429060
{
public:
    // src: GUESS (confidence: low) [0x00425250]
    ChangeMessage_00429060(int iId, bool bFlag) : Message_00429060(0x484)
    {
        m_bUnk04 = true;
        m_bUnk05 = true;
        m_iId = iId;
        m_bFlag = bFlag;
    }
    // src: GUESS (confidence: low)
    virtual void v00();

    int m_iId;     // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};


// Something that belongs to an item of the host's.
// src: GUESS (confidence: low)
class Owned_00439100
{
public:
    // src: GUESS (confidence: low) [0x00439100]
    void NotifyItem(int iFirst, int iSecond);

    int m_ai00[0x22];  // src: GUESS (confidence: low)
    int m_iItemId;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Player_00429060
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual bool Send(const ChangeMessage_00429060& kMessage, int iChannel, int iFlags);  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    virtual void v28();  // src: GUESS (confidence: low)
    virtual void v29();  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void v31();  // src: GUESS (confidence: low)
    virtual void v32();  // src: GUESS (confidence: low)
    virtual void v33();  // src: GUESS (confidence: low)
    virtual void v34();  // src: GUESS (confidence: low)
    virtual void v35();  // src: GUESS (confidence: low)
    virtual void v36();  // src: GUESS (confidence: low)
    virtual void v37();  // src: GUESS (confidence: low)
    virtual void v38();  // src: GUESS (confidence: low)
    virtual void v39();  // src: GUESS (confidence: low)
    virtual void v40();  // src: GUESS (confidence: low)
    virtual void v41();  // src: GUESS (confidence: low)
    virtual void v42();  // src: GUESS (confidence: low)
    virtual void v43();  // src: GUESS (confidence: low)
    virtual void v44();  // src: GUESS (confidence: low)
    virtual void v45();  // src: GUESS (confidence: low)
    virtual void v46();  // src: GUESS (confidence: low)
    virtual void v47();  // src: GUESS (confidence: low)
    virtual void v48();  // src: GUESS (confidence: low)
    virtual void v49();  // src: GUESS (confidence: low)
    virtual void v50();  // src: GUESS (confidence: low)
    virtual void v51();  // src: GUESS (confidence: low)
    virtual void v52();  // src: GUESS (confidence: low)
    virtual void v53();  // src: GUESS (confidence: low)
    virtual void v54();  // src: GUESS (confidence: low)
    virtual void v55();  // src: GUESS (confidence: low)
    virtual void v56();  // src: GUESS (confidence: low)
    virtual void v57();  // src: GUESS (confidence: low)
    virtual void v58();  // src: GUESS (confidence: low)
    virtual void v59();  // src: GUESS (confidence: low)
    virtual void v60();  // src: GUESS (confidence: low)
    virtual void v61();  // src: GUESS (confidence: low)
    virtual void v62();  // src: GUESS (confidence: low)
    virtual void v63();  // src: GUESS (confidence: low)
    virtual void v64();  // src: GUESS (confidence: low)
    virtual void v65();  // src: GUESS (confidence: low)
    virtual void v66();  // src: GUESS (confidence: low)
    virtual void v67();  // src: GUESS (confidence: low)
    virtual void v68();  // src: GUESS (confidence: low)
    virtual void v69();  // src: GUESS (confidence: low)
    virtual void v70();  // src: GUESS (confidence: low)
    virtual void v71();  // src: GUESS (confidence: low)
    virtual void v72();  // src: GUESS (confidence: low)
    virtual void v73();  // src: GUESS (confidence: low)
    virtual Owned_00439100* GetOwned();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Change_00429060
{
public:
    // src: GUESS (confidence: low) [0x00429060]
    void Apply(Player_00429060* pPlayer);

    int m_i00;        // src: GUESS (confidence: low)
    int m_i04;        // src: GUESS (confidence: low)
    int m_iChannel;   // src: GUESS (confidence: low)
    int m_ai0c[4];    // src: GUESS (confidence: low)
    int m_iSecond;    // src: GUESS (confidence: low)
    int m_ai20[4];    // src: GUESS (confidence: low)
    int m_iFirst;     // src: GUESS (confidence: low)
};

void Change_00429060::Apply(Player_00429060* pPlayer)
{
    if (pPlayer != 0)
    {
        int iSecond = m_iSecond;
        int iFirst = m_iFirst;
        pPlayer->GetOwned()->NotifyItem(iFirst, iSecond);
        ChangeMessage_00429060 kMessage(m_iFirst, false);
        pPlayer->Send(kMessage, m_iChannel, 1);
    }
}
