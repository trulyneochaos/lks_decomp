#include "nw4r/ut/ut_LinkList.h"
#include <revolution/types.h>

namespace nw4r {
    namespace ut {
        namespace detail {

            LinkListImpl::~LinkListImpl() {
                Clear();
            }

            LinkListImpl::Iterator LinkListImpl::Erase(Iterator it) {
                Iterator itNext = it;
                (void)++itNext;
                return Erase(it, itNext);
            }

            void LinkListImpl::Clear() {
                Erase(GetBeginIter(), GetEndIter());
            }

            LinkListImpl::Iterator LinkListImpl::Insert(Iterator it, LinkListNode* p) {
                LinkListNode* const pIt = it.mNode;
                LinkListNode* const pItPrev = pIt->mPrev;
                p->mNext = pIt;
                p->mPrev = pItPrev;

                pIt->mPrev = p;
                pItPrev->mNext = p;

                ++mSize;
                return Iterator(p);
            }

            LinkListImpl::Iterator LinkListImpl::Erase(LinkListNode* p) {
                LinkListNode *const pNext = p->mNext, *const pPrev = p->mPrev;
                pNext->mPrev = pPrev;
                pPrev->mNext = pNext;
                --mSize;

                p->mNext = nullptr;
                p->mPrev = nullptr;

                return Iterator(pNext);
            }

            LinkListImpl::Iterator LinkListImpl::Erase(Iterator itFirst, Iterator itLast) {
                LinkListNode *pIt = itFirst.mNode, *const pItLast = itLast.mNode, *pNext;
                for (; pIt != pItLast; pIt = pNext) {
                    pNext = pIt->mNext;
                    Erase(pIt);
                }

                return itLast;
            }
        };  // namespace detail
    };  // namespace ut
};  // namespace nw4r
