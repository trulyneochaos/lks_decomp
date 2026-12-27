// text_80381D88.cpp: native C++ (link list erase helper).
typedef struct Node Node;
struct Node {
    Node* next;
    Node* prev;
    unsigned int id;
    unsigned short unk_0xc;
    unsigned char unk_0xe;
    char pad[1];
};

typedef struct {
    char pad[4];
    Node* head;
} List;

extern "C" {
extern const char lbl_80492304[];
extern const char lbl_804B126C[];
extern const char lbl_804B1248[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg, ...);
extern Node* Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(int* count, Node** it);
}

#pragma use_lmw_stmw on
namespace nw4r {
namespace ut {
template <typename T, int Ofs> class LinkList;
} // namespace ut
namespace lyt {
class AnimationLink;
class AnimTransform;
class AnimResource;
namespace detail {
AnimationLink* FindAnimationLink(ut::LinkList<AnimationLink, 0>* pAnimList, AnimTransform* pAnimTrans);
AnimationLink* FindAnimationLink(ut::LinkList<AnimationLink, 0>* pAnimList, const AnimResource& animRes);
void UnbindAnimationLink(ut::LinkList<AnimationLink, 0>* pAnimList, AnimTransform* pAnimTrans);
} // namespace detail
} // namespace lyt
} // namespace nw4r

void nw4r::lyt::detail::UnbindAnimationLink(ut::LinkList<AnimationLink, 0>* pAnimList, AnimTransform* pAnimTrans) {
    List* list = reinterpret_cast<List*>(pAnimList);
    unsigned int id = reinterpret_cast<unsigned int>(pAnimTrans);
    Node* cur;
    Node* next;
    Node* node;
    Node* removed;

    if (list == 0) {
        Panic__Q24nw4r2dbFPCciPCce((const char*)0x80492304, 0x415, (const char*)0x80492347);
    }
    next = list->head;
    cur = (Node*)&list->head;
    while (next != cur) {
        node = next;
        next = node->next;
        if (id != 0) {
            if (node == 0) {
                Panic__Q24nw4r2dbFPCciPCce((const char*)0x804B126C, 0x23d, (const char*)0x804B1248);
            }
            if (node->id != id)
                continue;
        }
        removed = node;
        Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator((int*)list, &removed);
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce((const char*)0x804B126C, 0x23d, (const char*)0x804B1248);
        }
        node->id = 0;
        node->unk_0xc = 0;
        node->unk_0xe = 0;
    }
}
