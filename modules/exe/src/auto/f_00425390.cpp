// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class SettingsBase_00425390
{
public:
    SettingsBase_00425390() : m_b04(true), m_i08(1), m_i0c(0), m_i10(0) {}
    virtual void v00();

protected:
    bool m_b04;  // src: GUESS (confidence: low)
    int m_i08;   // src: GUESS (confidence: low)
    int m_i0c;   // src: GUESS (confidence: low)
    int m_i10;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Settings_00425390 : public SettingsBase_00425390
{
public:
    Settings_00425390()
        : m_i14(0), m_i18(0), m_i1c(0), m_i20(0), m_b24(true), m_b25(false), m_i28(2), m_i2c(0)
    {
    }
    virtual void v00();

private:
    int m_i14;   // src: GUESS (confidence: low)
    int m_i18;   // src: GUESS (confidence: low)
    int m_i1c;   // src: GUESS (confidence: low)
    int m_i20;   // src: GUESS (confidence: low)
    bool m_b24;  // src: GUESS (confidence: low)
    bool m_b25;  // src: GUESS (confidence: low)
    int m_i28;   // src: GUESS (confidence: low)
    int m_i2c;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class SocketBase_00425390
{
public:
    SocketBase_00425390(int iType)
    {
        m_iType = iType;
        m_b05 = false;
        m_i08 = 0;
        m_i0c = 0;
        m_i20 = 0;
        m_i24 = 0;
        m_b2c = false;
    }
    virtual void v00();

protected:
    bool m_b04;   // src: GUESS (confidence: low)
    bool m_b05;   // src: GUESS (confidence: low)
    int m_i08;    // src: GUESS (confidence: low)
    int m_i0c;    // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_i14;    // src: GUESS (confidence: low)
    int m_i18;    // src: GUESS (confidence: low)
    int m_i1c;    // src: GUESS (confidence: low)
    int m_i20;    // src: GUESS (confidence: low)
    int m_i24;    // src: GUESS (confidence: low)
    int m_i28;    // src: GUESS (confidence: low)
    bool m_b2c;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Socket_00425390 : public SocketBase_00425390
{
public:
    Socket_00425390(int iType) : SocketBase_00425390(iType)
    {
        m_i18 = -1;
        m_i14 = -1;
        m_i1c = -1;
        m_i28 = 1;
        m_b04 = true;
    }
    virtual void v00();
};

// src: GUESS (confidence: low)
class Connection_00425390 : public Socket_00425390
{
public:
    // src: GUESS (confidence: low) [0x00425390]
    Connection_00425390();
    virtual void v00();

private:
    int m_i30;                       // src: GUESS (confidence: low)
    Settings_00425390 m_kSettings;   // src: GUESS (confidence: low)
};

Connection_00425390::Connection_00425390()
    : Socket_00425390(1011)
{
    m_i30 = 0;
}
