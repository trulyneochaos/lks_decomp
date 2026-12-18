// nw4r/snd/text_80286050.cpp: native C++.

namespace nw4r {
namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}
namespace ut {
class LinkListNode {
public:
    LinkListNode() : mNext(0), mPrev(0) {}
    LinkListNode* mNext;
    LinkListNode* mPrev;
};
namespace detail {
class LinkListImpl {
public:
    class Iterator {
    public:
        Iterator() : mNode(0) {}
        explicit Iterator(LinkListNode* pNode) : mNode(pNode) {}
    private:
        LinkListNode* mNode;
    };
    Iterator Erase(LinkListNode* node);
    Iterator Insert(Iterator it, LinkListNode* node);
};
}
}
}

extern "C" {
void OSLockMutex(void*);
void OSUnlockMutex(void*);
extern char lbl_804A97B0[];
extern char lbl_804A978C[];
extern char lbl_804A9780[];
extern char lbl_804A975C[];
}

class MutexLock {
public:
    void* mMutex;
    MutexLock(void* pMutex) : mMutex(pMutex) { OSLockMutex(pMutex); }
    ~MutexLock() { OSUnlockMutex(mMutex); }
};

#pragma use_lmw_stmw on
extern "C" void fn_80286050(char* self)
{
    char* pool;
    char* node;
    int prio;
    char* arg;
    int prio2;

    prio = *(unsigned char*)(self + 0x8c) + *(int*)(self + 0x48);
    if (prio > 0x7f) {
        prio = 0x7f;
    } else {
        prio = prio < 0 ? 0 : prio;
    }
    pool = *(char**)(self + 0x284);
    MutexLock lock(pool + 0x10);
    nw4r::ut::detail::LinkListImpl::Iterator it;
    if (!self) nw4r::db::Panic(lbl_804A97B0, 0x233, lbl_804A978C);
    arg = self + 0xe0;
    ((nw4r::ut::detail::LinkListImpl*)(pool + 4))->Erase((nw4r::ut::LinkListNode*)arg);
    node = *(char**)(pool + 8);
    while (node != (pool + 8)) {
        if (!node) nw4r::db::Panic(lbl_804A9780, 0x23d, lbl_804A975C);
        prio2 = *(unsigned char*)(node - 0x54) + *(int*)(node - 0x98);
        prio2 = prio2 > 0x7f ? 0x7f : (prio2 < 0 ? 0 : prio2);
        if (prio < prio2) break;
        node = *(char**)node;
    }
    if (!self) nw4r::db::Panic(lbl_804A97B0, 0x233, lbl_804A978C);
    it = nw4r::ut::detail::LinkListImpl::Iterator((nw4r::ut::LinkListNode*)node);
    ((nw4r::ut::detail::LinkListImpl*)(pool + 4))->Insert(it, (nw4r::ut::LinkListNode*)arg);
}
