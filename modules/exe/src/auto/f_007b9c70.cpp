// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself: that inserting
// does not change the caller's own copy of the value.
// Makes a new layer, puts it at the end of the list it belongs to and gives back how long that list is now.

#include <vector>

// src: GUESS (confidence: low)
class Object_007ba6a0
{
public:
    // src: GUESS (confidence: low) [0x007ba6a0]
    Object_007ba6a0(int iOwner);

    char m_ac[0x10c];
};
// src: GUESS (confidence: low)
struct Elem_004b9280
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void SetSize(int iWidth, int iHeight);
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void SetIndex(int iIndex);
};
// src: LIB [0x00644cc0]
template <> __declspec(noalias) void std::vector<Elem_004b9280*>::_Insert_n(const_iterator, size_type,
        Elem_004b9280* const&);
// src: GUESS (confidence: low)
struct Selection_007b97d0
{
    // src: GUESS (confidence: low) [0x006a32b0]
    int GetValue() const;
};
// src: GUESS (confidence: low)
class FieldHolder_00712c10
{
public:
    // src: GUESS (confidence: low) [0x00693280]
    int GetValue() const;
};
// src: GUESS (confidence: low)
class Host_007b9920
{
public:
    // src: GUESS (confidence: low) [0x007b9c70]
    int AddLayer();
private:
    // src: GUESS (confidence: low)
    __forceinline bool IsSelected() const { return m_pSelection && m_iValue == m_pSelection->GetValue(); }
    // src: GUESS (confidence: low)
    __forceinline bool IsShown() const { return m_pSelection && m_iValue == ((FieldHolder_00712c10*)m_pSelection)->GetValue(); }

    char m_pad000[0x108];
    Selection_007b97d0* m_pSelection;           // +0x108, src: GUESS (confidence: low)
    int m_i10c;                                 // src: GUESS (confidence: low)
    std::vector<Elem_004b9280*> m_kSelected;    // +0x110, src: GUESS (confidence: low)
    std::vector<Elem_004b9280*> m_kNormal;      // +0x120, src: GUESS (confidence: low)
    char m_pad130[0x198 - 0x130];
    int m_iValue;                               // +0x198, src: GUESS (confidence: low)
};
int Host_007b9920::AddLayer()
{
    Elem_004b9280* pLayer = (Elem_004b9280*)new Object_007ba6a0((int)this);
    pLayer->V01();
    pLayer->SetIndex(-1);
    if (IsShown())
        pLayer->SetSize(320, 240);
    std::vector<Elem_004b9280*>& kLayers = IsSelected() ? m_kSelected : m_kNormal;
    kLayers.push_back(pLayer);
    return kLayers.size();
}
