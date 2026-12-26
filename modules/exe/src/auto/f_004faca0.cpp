// c5d-cflags: -/EHsc -/GL
// Loads the highlight styles and adds a highlight for each request they came with, by the request's kind.
#include <list>
struct Request_004f5010;
struct Request_004f50a0;
struct Request_004f9330;
struct Request_004faca0
{
    int m_i00;
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai08[8];
};
// A request with a number of its own.
// src: GUESS (confidence: low)
struct Numbered_004faca0
{
    int m_iNumber;  // src: GUESS (confidence: low)
    Request_004faca0 m_kRequest;  // src: GUESS (confidence: low)
};
class Styles_005ccc70
{
public:
    // src: GUESS (confidence: low) [0x004f2430]
    bool Load(const char* szFile);

    int m_i00;
    std::list<Numbered_004faca0> m_kRequests;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b75ff8]
extern Styles_005ccc70 g_kStyles_005ccc70;
class HighlightSystem_004f50a0
{
public:
    // src: GUESS (confidence: low) [0x004f8b10]
    void Add_004f8b10(const Request_004faca0& kRequest);
    // src: GUESS (confidence: low) [0x004f9330]
    void Add(const Request_004f9330& kRequest);
    // src: GUESS (confidence: low) [0x004faa20]
    void Add_004faa20(const Request_004faca0& kRequest);
    // src: GUESS (confidence: low) [0x004f5010]
    void Add(const Request_004f5010& kRequest);
    // src: GUESS (confidence: low) [0x004f50a0]
    void Add(const Request_004f50a0& kRequest);
};
class System_004fad20
{
private:
    // src: GUESS (confidence: low) [0x004faca0]
    void Bind();
};

void System_004fad20::Bind()
{
    if (g_kStyles_005ccc70.Load("Highlights.xml"))
    {
        std::list<Numbered_004faca0>& kRequests = g_kStyles_005ccc70.m_kRequests;
        for (std::list<Numbered_004faca0>::iterator it = kRequests.begin(), itEnd = kRequests.end(); it != itEnd; ++it)
        {
            const Request_004faca0& kRequest = it->m_kRequest;
            HighlightSystem_004f50a0* pkSystem = (HighlightSystem_004f50a0*)this;
            if (kRequest.m_iKind == 0)
                pkSystem->Add_004f8b10(kRequest);
            else if (kRequest.m_iKind == 1)
                pkSystem->Add((const Request_004f9330&)kRequest);
            else if (kRequest.m_iKind == 2)
                pkSystem->Add_004faa20(kRequest);
            else if (kRequest.m_iKind == 3)
                pkSystem->Add((const Request_004f5010&)kRequest);
            else if (kRequest.m_iKind == 4)
                pkSystem->Add((const Request_004f50a0&)kRequest);
        }
    }
}
