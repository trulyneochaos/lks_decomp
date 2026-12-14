// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
#define NULL 0
#define NW4R_DEBUG
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#define NW4R_ASSERTMSG_AT(line, exp, ...) ((void)((exp) || (Panic__Q24nw4r2dbFPCciPCce(__FILE__, line, __VA_ARGS__), 0)))
#define NW4R_NULL_ASSERT_AT(line, exp) NW4R_ASSERTMSG_AT(line, (exp) != NULL, "NW4R:Pointer must not be NULL (" #exp ")")
#pragma cplusplus on
namespace nw4r {
    namespace ut {
        class LinkListNode {
        public:
            LinkListNode* mNext;
            LinkListNode* mPrev;
        };

        namespace detail {
            class LinkListImpl {
            public:
                class Iterator {
                public:
                    Iterator() : mPointer(0) {}
                    explicit Iterator(LinkListNode* p) : mPointer(p) {}
                    LinkListNode* operator->() const { return mPointer; }
                    Iterator& operator++() {
                        mPointer = mPointer->mNext;
                        return *this;
                    }
                    friend bool operator!=(Iterator a, Iterator b) { return a.mPointer != b.mPointer; }

                    LinkListNode* mPointer;
                };

                Iterator Erase(LinkListNode* p);
                Iterator Insert(Iterator it, LinkListNode* p);
                Iterator GetBeginIter() { return Iterator(mNode.mNext); }
                Iterator GetEndIter() { return Iterator(&mNode); }

                unsigned long mSize;
                LinkListNode mNode;
            };
        } // namespace detail
    } // namespace ut
} // namespace nw4r

typedef struct {
    u8 pad00[0x48];
    u8 pad44[0x44 - 0x48 + 0x48 - 0x44];
    u32 unk40;
    u8 pad41[0x8c - 0x44];
    u8 unk8c;
    u8 pad8d[0xe0 - 0x8d];
    nw4r::ut::LinkListNode node;
    u8 padf8[0xe38 - 0xf8];
    u8 list[0xe44 - 0xe38];
} Obj;

typedef struct {
    u8 pad0[0x54];
    u8 unk54;
    u8 pad55[0x98 - 0x55];
    u32 unk98;
    u8 pad9c[0x40];
} Entry;
#pragma cplusplus reset

extern u32 OSLockMutex(void *);
extern u32 OSUnlockMutex(void *);
#pragma cplusplus on
extern "C" void fn_802974F8(Obj *self) {
    int max;
    int prio;
    nw4r::ut::detail::LinkListImpl *list;
    nw4r::ut::detail::LinkListImpl::Iterator it;
    nw4r::ut::detail::LinkListImpl::Iterator end;
    Entry *entry;
    void *mutex;

    prio = self->unk8c + self->unk40;
    if (prio > 0x7f)
        max = 0x7f;
    else if (prio < 0)
        max = 0;
    else
        max = prio;

    list = (nw4r::ut::detail::LinkListImpl *)self->list;
    mutex = (u8 *)list + 0x10;
    OSLockMutex(mutex);

    NW4R_NULL_ASSERT_AT(0x233, self);
    list->Erase(&self->node);

    end = list->GetEndIter();
    for (it = list->GetBeginIter(); it != end; ++it) {
        int p;
        NW4R_NULL_ASSERT_AT(0x23d, it.mPointer);
        entry = (Entry *)((u8 *)it.mPointer - 0x40);
        p = entry->unk54 + entry->unk98;
        if (p > 0x7f)
            p = 0x7f;
        else if (p < 0)
            p = 0;
        if (max < p)
            break;
    }
    NW4R_NULL_ASSERT_AT(0x233, self);
    list->Insert(it, &self->node);
    OSUnlockMutex(mutex);
}
#pragma cplusplus reset
