// c5d-cflags: -/EHsc -/GL
// Reads the tracks of all sound events from an XML file into a table: for every event the names of its tracks, by the
// number of the track.
#include <hash_map>

// "id"; the game holds this text twice.
// src: EXE [0x009cb9f4]
extern const char g_szId_00862910[];

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00862910();
// src: EXE [0x00a16e20]
extern const char g_szFile_00862910[];
// src: EXE [0x009cba00]
extern const char g_szTrackId_009cba00[];
// src: EXE [0x009cba04]
extern const char g_szTrackName_009cba04[];
// src: GUESS (confidence: low) [0x05df8108]
extern bool g_bEnabled_00862910;

// FireWorks' STL allocator, for the pool of the sound events.
// src: GUESS (confidence: low)
template <typename T> class A862910
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;
    // src: GUESS (confidence: low)
    template <typename U> struct rebind
    {
        typedef A862910<U> other;
    };
    A862910() {}
    A862910(const A862910&) {}
    template <typename U> A862910(const A862910<U>&) {}
    pointer allocate(size_type nCount)
    {
        const unsigned int uiAlign = __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uiAlign, g_szFile_00862910, 411, 34, 0);
    }
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    void destroy(pointer pObject) { pObject->~T(); }
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};
template <typename T, typename U> inline bool operator==(const A862910<T>&, const A862910<U>&)
{
    return true;
}

// src: GUESS (confidence: low)
class String_00862910
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_00862910() { m_pszData = (char*)GetInitData_00862910() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline String_00862910(const String_00862910& strOther)
    {
        m_pszData = (char*)GetInitData_00862910() + 0x0c;
        Assign(strOther.GetLength(), strOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_00862910()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00862910() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00862910() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* pcData, int iFlags);

    char* m_pszData;
};

// The name of a track.
// src: GUESS (confidence: low)
struct N862910
{
    // src: GUESS (confidence: low)
    __forceinline N862910(const int& iKey, const String_00862910& kValue) : m_iKey(iKey), m_strName(kValue) {}

    int m_iKey;
    String_00862910 m_strName;
};
// src: GUESS (confidence: low)
class NTraits_00862910 : public stdext::hash_compare<int, std::less<int> >
{
public:
    typedef int key_type;
    typedef N862910 value_type;
    typedef stdext::hash_compare<int, std::less<int> > key_compare;
    typedef A862910<N862910> allocator_type;
    enum { _Multi = 0 };
    NTraits_00862910() {}
    NTraits_00862910(const key_compare& kCompare) : key_compare(kCompare) {}
    // src: GUESS (confidence: low)
    class value_compare
    {
    };
    static const int& _Kfn(const N862910& kEntry) { return kEntry.m_iKey; }
    key_compare comp;
};
// src: GUESS (confidence: low)
typedef stdext::_Hash<NTraits_00862910> NamesBase_00862910;
// src: GUESS (confidence: low)
typedef std::list<N862910, A862910<N862910> > NameList_00862910;
// src: GUESS (confidence: low)
typedef std::vector<NameList_00862910::iterator, A862910<NameList_00862910::iterator> > NameBuckets_00862910;
// src: LIB [0x004da4f0]
template <> void NameBuckets_00862910::_Xlen();
// src: LIB [0x00861ef0]
template <> void NameBuckets_00862910::_Assign_n(unsigned int, const NameList_00862910::iterator&);
// src: LIB [0x00862200]
template <> NamesBase_00862910::_Pairib NamesBase_00862910::_Insert(const N862910&, NamesBase_00862910::iterator);
// src: LIB [0x0083f8b0]
template <> void NameList_00862910::clear();
// The names of the tracks of an event, by their numbers.
// src: GUESS (confidence: low)
class Names_00862910 : public NamesBase_00862910
{
public:
    // src: GUESS (confidence: low)
    __forceinline Names_00862910() : NamesBase_00862910(key_compare(), allocator_type()) {}
    // src: GUESS (confidence: low) [0x008621a0]
    Names_00862910(const Names_00862910& kOther);
};
// The tracks of an event.
// src: GUESS (confidence: low)
struct E862910
{
    // src: GUESS (confidence: low)
    __forceinline E862910(const int& iKey, const Names_00862910& kValue) : m_iKey(iKey), m_kNames(kValue) {}

    int m_iKey;
    Names_00862910 m_kNames;
};
// src: GUESS (confidence: low)
class ETraits_00862910 : public stdext::hash_compare<int, std::less<int> >
{
public:
    typedef int key_type;
    typedef E862910 value_type;
    typedef stdext::hash_compare<int, std::less<int> > key_compare;
    typedef A862910<E862910> allocator_type;
    enum { _Multi = 0 };
    ETraits_00862910() {}
    ETraits_00862910(const key_compare& kCompare) : key_compare(kCompare) {}
    // src: GUESS (confidence: low)
    class value_compare
    {
    };
    static const int& _Kfn(const E862910& kEntry) { return kEntry.m_iKey; }
    key_compare comp;
};
// src: GUESS (confidence: low)
typedef stdext::_Hash<ETraits_00862910> Events_00862910;
// src: GUESS (confidence: low)
typedef std::list<E862910, A862910<E862910> > EventList_00862910;
// src: GUESS (confidence: low)
typedef std::vector<EventList_00862910::iterator, A862910<EventList_00862910::iterator> > EventBuckets_00862910;
// src: LIB [0x00862440]
template <> void EventList_00862910::clear();
// src: LIB [0x00861ef0]
template <> void EventBuckets_00862910::_Assign_n(unsigned int, const EventList_00862910::iterator&);
// src: LIB [0x0087f570]
template <> Events_00862910::iterator Events_00862910::lower_bound(const int&);
// src: LIB [0x00862730]
template <> Events_00862910::_Pairib Events_00862910::_Insert(const E862910&, Events_00862910::iterator);

// src: GUESS (confidence: low)
class XmlAttribute_00862910
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlAttribute_00862910();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlAttribute_00862910();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00862910& strText) const;
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue) const;

    void* m_pvDocument;
    void* m_pvAttribute;
};
// src: GUESS (confidence: low)
class XmlNode_00862910
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_00862910();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_00862910(const XmlNode_00862910& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00862910();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_00862910* pResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool NextSibling(XmlNode_00862910* pResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlAttribute_00862910* pResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low)
    __forceinline bool GetInt(int* piValue, const char* szName, unsigned int uiLength) const
    {
        XmlAttribute_00862910 kAttribute;
        if (FirstAttribute(&kAttribute, szName, uiLength) && kAttribute.GetInt(piValue))
            return true;
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool GetText(String_00862910& strText, const char* szName, unsigned int uiLength) const
    {
        XmlAttribute_00862910 kAttribute;
        if (FirstAttribute(&kAttribute, szName, uiLength) && kAttribute.GetText(strText))
            return true;
        return false;
    }

    void* m_pvDocument;
    void* m_pvNode;
};
// Goes through the children of a node that have a certain name.
// src: GUESS (confidence: low)
class XmlChildren_00862910
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlChildren_00862910(const XmlNode_00862910& kParent) : m_bFirst(true), m_kParent(kParent) {}
    // src: GUESS (confidence: low)
    __forceinline XmlNode_00862910* First(const char* szName, unsigned int uiLength)
    {
        m_bFirst = false;
        if (m_kParent.FirstChild(&m_kChild, szName, uiLength))
            return &m_kChild;
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline XmlNode_00862910* Next(const char* szName, unsigned int uiLength)
    {
        if (m_bFirst)
            return First(szName, uiLength);
        if (m_kChild.NextSibling(&m_kChild, szName, uiLength))
            return &m_kChild;
        return 0;
    }

    bool m_bFirst;
    XmlNode_00862910 m_kParent;
    XmlNode_00862910 m_kChild;
};

// src: GUESS (confidence: low)
class EventTracks_00862910
{
public:
    // src: GUESS (confidence: low) [0x00862910]
    void Load(const XmlNode_00862910& kFile);

    int m_i00;
    Events_00862910 m_kEvents;  // +0x04
};

void EventTracks_00862910::Load(const XmlNode_00862910& kFile)
{
    if (!g_bEnabled_00862910)
        return;
    XmlNode_00862910 kRoot;
    if (!kFile.FirstChild(&kRoot, "event_tracks", 12))
        return;
    m_kEvents.clear();
    XmlChildren_00862910 kEvents(kRoot);
    while (XmlNode_00862910* pkEvent = kEvents.Next("event_track", 11))
    {
        int iEvent;
        pkEvent->GetInt(&iEvent, g_szId_00862910, 2);
        Events_00862910::iterator it = m_kEvents.find(iEvent);
        if (it == m_kEvents.end())
        {
            {
                Names_00862910 kEmpty;
                m_kEvents.insert(E862910(iEvent, kEmpty));
            }
            it = m_kEvents.find(iEvent);
        }
        Names_00862910& kNames = it->m_kNames;
        XmlChildren_00862910 kTracks(*pkEvent);
        while (XmlNode_00862910* pkTrack = kTracks.Next("track", 5))
        {
            int iTrack = 0;
            if (!pkTrack->GetInt(&iTrack, g_szTrackId_009cba00, 2))
                continue;
            String_00862910 strName;
            pkTrack->GetText(strName, g_szTrackName_009cba04, 4);
            kNames.insert(N862910(iTrack, strName));
        }
    }
}
