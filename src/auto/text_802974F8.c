// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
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
    u8 pad00[0x40];
    u32 unk40;
    u8 pad44[0x8c - 0x44];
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
