// c5d-cflags: -/EHsc -/GL
// Makes one of the parts of a small window that shows text, and adds it to the window: a label, or a line or box to write in,
// with a size that goes with its style.
// src: GUESS (confidence: low)

// src: EXE [0x009ae228]
extern const char g_szText_009ae228[];
// src: EXE [0x009ae224]
extern const char g_szText_009ae224[];
// src: EXE [0x009ae220]
extern const char g_szText_009ae220[];
// src: EXE [0x009ae1f0]
extern const char g_szText_009ae1f0[];
class Part_007b9f70
{
public:
    virtual void Func000();
    virtual void Create();
    virtual void Func008();
    virtual void SetPosition(int iX, int iY);
    virtual void Func010();
    virtual void Func014();
    virtual void SetSize(int iWidth, int iHeight);
    virtual void Func01c();
    virtual void Func020();
    virtual void Func024();
    virtual void Func028();
    virtual void Func02c();
    virtual void Func030();
    virtual void Func034();
    virtual void Func038();
    virtual void SetTextOffset(int iX, int iY);
    virtual void Func040();
    virtual void Func044();
    virtual void Func048();
    virtual void Func04c();
    virtual void Func050();
    virtual void SetMode(int iMode);
    virtual void Func058();
    virtual void Func05c();
    virtual void SetKind(int iKind);
    virtual void Func064();
    virtual void Func068();
    virtual void Func06c();
    virtual void Func070();
    virtual void Func074();
    virtual void Func078();
    virtual void SetFontFace(const char* szFace);
    virtual void SetPointSize(int iSize);
    virtual void SetFontWeight(int iWeight);
    virtual void Func088();
    virtual void Func08c();
    virtual void SetName(const char* szName);
    virtual void Func094();
    virtual void SetMultiLine(int iOn);
    virtual void Func09c();
    virtual void Func0a0();
    virtual void Func0a4();
    virtual void Func0a8();
    virtual void Func0ac();
    virtual void Func0b0();
    virtual void Func0b4();
    virtual void SetText(int iText);
};
// src: GUESS (confidence: low)
class Item_007bae90 : public Part_007b9f70
{
public:
    // src: GUESS (confidence: low) [0x007bdaf0]
    Item_007bae90();
    int m_ai04[35];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_007bc900 : public Part_007b9f70
{
public:
    // src: GUESS (confidence: low) [0x007bc900]
    Label_007bc900();
    // src: GUESS (confidence: low) [0x007bcb10]
    void SetFont(const char* szFace);
    // src: GUESS (confidence: low) [0x007bcc70]
    void SetLabelText(int iText);
    // src: GUESS (confidence: low) [0x007bc9e0]
    void SetLabelName(const char* szName);
    // src: GUESS (confidence: low) [0x007bcaa0]
    void SetPadding(const char* szPadding);
    // src: GUESS (confidence: low) [0x007bcc80]
    void SetTime(int iTime);
    // src: GUESS (confidence: low) [0x007bcc90]
    void SetRowHeight(int iHeight);
    // src: GUESS (confidence: low) [0x007bcc00]
    void SetFontWeight(long lWeight);
    // src: GUESS (confidence: low) [0x007bbf00]
    void SetIndent(int iIndent);
    // src: GUESS (confidence: low) [0x007bcb90]
    void SetFontSize(int iSize);
    int m_ai04[45];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Target_007b9860
{
public:
    // src: GUESS (confidence: low) [0x007b9f70]
    int HandlePrimary(int iKind, int iStyle, int iText, int iWidth, int iRows);
    // src: GUESS (confidence: low) [0x007bae90]
    bool Add(Part_007b9f70* pkPart);
};

int Target_007b9860::HandlePrimary(int iKind, int iStyle, int iText, int iWidth, int iRows)
{
    Part_007b9f70* pkPart;
    int iHeight = 13;
    int iPointSize = 8;
    int iOffset = -1;
    switch (iKind)
    {
    case 5:
    {
        Item_007bae90* pkItem = new Item_007bae90();
        pkItem->Create();
        pkItem->SetPosition(0, 0);
        pkItem->SetFontFace("Arial");
        pkItem->SetText(iText);
        pkItem->SetMode(1);
        pkItem->SetName(g_szText_009ae228);
        if (iStyle == 1 || iStyle == 0)
        {
            iHeight = 12 * iRows;
            iPointSize = 7;
            iOffset = -3;
        }
        else if (iStyle == 2)
        {
            iHeight = 13 * iRows;
            iPointSize = 8;
            iOffset = -1;
        }
        else if (iStyle == 3)
        {
            pkItem->SetFontWeight(700);
            iHeight = 20 * iRows;
            iPointSize = 12;
            iOffset = -2;
        }
        pkItem->SetSize(iWidth, iHeight);
        pkItem->SetPointSize(iPointSize);
        pkItem->SetTextOffset(0, iOffset);
        pkItem->SetKind(5);
        if (iRows > 1)
            pkItem->SetMultiLine(1);
        pkPart = pkItem;
        break;
    }
    case 1:
    {
        Item_007bae90* pkItem = new Item_007bae90();
        pkItem->Create();
        pkItem->SetPosition(0, 0);
        pkItem->SetFontFace("Microsoft Sans Serif");
        pkItem->SetText(iText);
        pkItem->SetMode(2);
        pkItem->SetName(g_szText_009ae224);
        if (iStyle == 1 || iStyle == 0)
        {
            iHeight = 12 * iRows;
            iPointSize = 7;
            iOffset = -3;
        }
        else if (iStyle == 2)
        {
            iHeight = 13 * iRows;
            iPointSize = 8;
            iOffset = -1;
        }
        else if (iStyle == 3)
        {
            pkItem->SetFontWeight(700);
            iHeight = 20 * iRows;
            iPointSize = 12;
            iOffset = -2;
        }
        pkItem->SetSize(iWidth, iHeight);
        pkItem->SetPointSize(iPointSize);
        pkItem->SetTextOffset(0, iOffset);
        pkItem->SetKind(1);
        if (iRows > 1)
            pkItem->SetMultiLine(1);
        pkPart = pkItem;
        break;
    }
    case 0:
    {
        Label_007bc900* pkLabel = new Label_007bc900();
        pkLabel->Create();
        pkLabel->SetPosition(0, 0);
        pkLabel->SetFont("Microsoft Sans Serif");
        pkLabel->SetLabelText(iText);
        pkLabel->SetLabelName(g_szText_009ae220);
        pkLabel->SetPadding(g_szText_009ae1f0);
        pkLabel->SetTime(1500);
        if (iStyle == 1 || iStyle == 0)
        {
            iHeight = 12;
            iPointSize = 7;
            iOffset = -3;
            pkLabel->SetRowHeight(15);
            pkLabel->SetIndent(10);
        }
        else if (iStyle == 2)
        {
            iPointSize = 8;
            iOffset = -1;
            pkLabel->SetRowHeight(18);
            pkLabel->SetIndent(12);
        }
        else if (iStyle == 3)
        {
            pkLabel->SetFontWeight(700);
            iHeight = 20;
            iPointSize = 12;
            iOffset = -2;
            pkLabel->SetRowHeight(30);
            pkLabel->SetIndent(20);
        }
        pkLabel->SetSize(iWidth, iHeight);
        pkLabel->SetFontSize(iPointSize);
        pkLabel->SetTextOffset(0, iOffset);
        pkLabel->SetKind(0);
        pkPart = pkLabel;
        break;
    }
    default:
        return 0;
    }
    Add(pkPart);
    return (int)pkPart;
}
