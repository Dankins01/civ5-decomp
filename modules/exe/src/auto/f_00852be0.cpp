// src: GUESS (confidence: low)
class Owner_00852be0 {
public:
    // src: GUESS (confidence: low) [0x00852be0]
    void ForEach(int iMode);
};
// src: GUESS (confidence: low)
class Visitor_00852be0 {
public:
    Visitor_00852be0(Owner_00852be0* pkOwner) : m_pkOwner(pkOwner) {}
    virtual void Visit();
private:
    Owner_00852be0* m_pkOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00849bd0]
void VisitAll_00852be0(int iMode, Visitor_00852be0* pkVisitor);

void Owner_00852be0::ForEach(int iMode)
{
    Visitor_00852be0 kVisitor(this);
    VisitAll_00852be0(iMode, &kVisitor);
}
