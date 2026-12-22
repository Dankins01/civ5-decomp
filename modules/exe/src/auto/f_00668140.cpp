// src: GUESS (confidence: low)
class Request_00668140
{
public:
    // src: GUESS (confidence: low) [0x00668140]
    void Send();

private:
    // src: GUESS (confidence: low) [0x00667f10]
    void SendWith(int iMode, int iFlag);
};

// Sends the request with fixed settings.
void Request_00668140::Send()
{
    SendWith(0, 1);
}
