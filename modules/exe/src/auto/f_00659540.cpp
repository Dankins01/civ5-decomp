class Object_00659540;
// src: GUESS (confidence: low)
struct Request_00659540 {
    Request_00659540() : m_iC(0), m_i10(0xfffffff), m_i14(0xfffffff), m_i18(0), m_usLayer(0xffff), m_i24(-1), m_i28(-1) {}
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    Object_00659540* m_pkOwner;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1C;  // src: GUESS (confidence: low)
    unsigned short m_usLayer;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00659540 {
public:
    // src: GUESS (confidence: low) [0x006593c0]
    void Add(const Request_00659540& kRequest);
};
// src: GUESS (confidence: low)
class Object_00659540 {
public:
    // src: GUESS (confidence: low) [0x00659540]
    void Post();
private:
    int m_ai0[5];  // src: GUESS (confidence: low)
    Queue_00659540 m_kQueue;  // src: GUESS (confidence: low)
};

void Object_00659540::Post()
{
    Request_00659540 kRequest;
    kRequest.m_pkOwner = this;
    m_kQueue.Add(kRequest);
}
