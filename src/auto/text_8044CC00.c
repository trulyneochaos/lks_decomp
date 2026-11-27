typedef struct TRKNode {
    void *unk_0x0;
    void *unk_0x4;
} TRKNode;
typedef struct TRKNodeList {
    void *unk_0x0;
    void *unk_0x4;
    unsigned short unk_0x8;
    unsigned short unk_0xA;
} TRKNodeList;

extern void (*lbl_805542E8[])(void);

typedef struct LinkNode {
    struct LinkNode *next;
    struct LinkNode *prev;
} LinkNode;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6838[];
extern char lbl_804D684C[];
extern void fn_8044E958(void *obj);
void fn_8044CEA0(void (*callback)(void));
void fn_8044CEA0(void (*callback)(void)) {
    lbl_805542E8[0] = callback;
}

int fn_80450410(int* p) {
    return p[1];
}

void fn_80450418(char *obj)
{
    fn_8044E958(obj + 0x14);
}

void fn_804533FC(void *self, unsigned short value)
{
    *(unsigned short *)((char *)self + 0xa) = value;
    *(unsigned int *)((char *)self + 0x0) = 0;
    *(unsigned int *)((char *)self + 0x4) = 0;
    *(unsigned short *)((char *)self + 0x8) = 0;
}

void fn_80453414(TRKNodeList *list, void *data)
{
    if (list->unk_0x0 == 0) {
        TRKNode *node = (TRKNode *)((char *)data + list->unk_0xA);
        node->unk_0x4 = 0;
        node->unk_0x0 = 0;
        list->unk_0x0 = data;
        list->unk_0x4 = data;
        list->unk_0x8++;
    } else {
        TRKNode *node = (TRKNode *)((char *)data + list->unk_0xA);
        node->unk_0x0 = list->unk_0x4;
        node->unk_0x4 = 0;
        ((TRKNode *)((char *)list->unk_0x4 + list->unk_0xA))->unk_0x4 = data;
        list->unk_0x4 = data;
        list->unk_0x8++;
    }
}

void* fn_80453610(void* self, void* base)
{
    if (base == 0)
        return *(void**)((char*)self + 0x0);
    return *(void**)((char*)base + *(unsigned short*)((char*)self + 0xa) + 0x4);
}

extern void __dl__FPv(void *p);
void *fn_80453698(void *self, int flag)
{
    if (self != 0) {
        void *node = *(void **)((char *)self + 4);
        void *sentinel = (char *)self + 4;
        while (node != sentinel) {
            void *next = *(void **)node;
            void *prev = *(void **)((char *)node + 4);
            *(void **)((char *)next + 4) = prev;
            *(void **)prev = next;
            --*(unsigned long *)self;
            *(void **)node = 0;
            *(void **)((char *)node + 4) = 0;
            node = next;
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

LinkNode *fn_8045371C(int *count, LinkNode **it)
{
    LinkNode *end = (*it)->next;
    LinkNode *node = *it;
    while (node != end) {
        LinkNode *next = node->next;
        LinkNode *prev = node->prev;
        next->prev = prev;
        prev->next = next;
        (*count)--;
        node->next = 0;
        node->prev = 0;
        node = next;
    }
    return end;
}

int fn_80453804(void* p, unsigned long sig, unsigned short version, unsigned short count)
{
    if (*(unsigned long*)((char*)p + 0x0) != sig)
        return 0;
    if (*(unsigned short*)((char*)p + 0x4) != 0xfeff)
        return 0;
    if (*(unsigned short*)((char*)p + 0x6) != version)
        return 0;
    if (*(unsigned long*)((char*)p + 0x8) < count * 8 + 0x10)
        return 0;
    return *(unsigned short*)((char*)p + 0xe) >= count;
}

void fn_80453988(void** p) {
    *p = lbl_804D684C;
}

void fn_80453CF0(void** p) {
    *p = lbl_804D6838;
}

int fn_80454058(void)
{
    return 0x0;
}

int fn_80454060(void)
{
    return 0x0;
}

