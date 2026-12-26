// c5d-cflags: -/EHsc -/GL
// Writes the numbers of the packages in use to a stream.
// src: GUESS (confidence: low)
struct Stream_007dbc90;
// src: GUESS (confidence: low)
class NodeList_00495980
{
public:
    // src: GUESS (confidence: low) [0x00495980]
    ~NodeList_00495980();
protected:
    int m_ai0[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class GuidList_00623970 : public NodeList_00495980
{
public:
    // src: GUESS (confidence: low) [0x006237d0]
    GuidList_00623970();
    // src: GUESS (confidence: low) [0x00623830]
    GuidList_00623970& operator=(const GuidList_00623970& kOther);
};
// src: GUESS (confidence: low) [0x00623970]
bool AddMatchingGuids_00623970(GuidList_00623970& kList, unsigned int uiMask, int iValue);
// src: GUESS (confidence: low)
class Host_007dbc90 : public NodeList_00495980
{
public:
    // src: GUESS (confidence: low) [0x007dbf10]
    Host_007dbc90();
    // src: GUESS (confidence: low) [0x007dbc90]
    void Write(Stream_007dbc90& kStream);
};
// src: GUESS (confidence: low)
class Handler_007dbb50
{
public:
    // src: GUESS (confidence: low) [0x007db840]
    void WritePackages(Stream_007dbc90& kStream, int, int);
};

void Handler_007dbb50::WritePackages(Stream_007dbc90& kStream, int, int)
{
    Host_007dbc90 kHost;
    {
        GuidList_00623970 kList;
        AddMatchingGuids_00623970(kList, 1, -1);
        (GuidList_00623970&)kHost = kList;
        kHost.Write(kStream);
    }
}
