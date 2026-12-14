// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void *fn_8007342C(unsigned int, void *);
extern "C" void fn_8007351C(void *, void *) throw();
extern "C" void *__construct_new_array(void *, void (*)(void *), void (*)(void *), unsigned int, unsigned int);
extern "C" void fn_803C7660(void *, void *, void *);
extern "C" void fn_8010F9B4(void *);
extern "C" void fn_8010FE08(void *);

struct CtorEntry {
    char data[0x54];
    static void *operator new[](unsigned long size, void *heap) {
        void *p;
        if (heap != 0) {
            p = fn_8007342C(size, heap);
            if (p != 0)
                __construct_new_array(p, fn_8010F9B4, fn_8010FE08, 0x54, size / 0x54);
        } else {
            p = 0;
        }
        return p;
    }
    static void operator delete[](void *mem, void *heap) { fn_8007351C(mem, heap); }
    ~CtorEntry();
};

struct FCD0Node {
    int unk0;
    char data[0x50];
};

struct FCD0Mgr {
    unsigned int count;
    FCD0Node *array;
    FCD0Node *unk_8;
    FCD0Node *unk_c;
    FCD0Node *head;
    FCD0Node *tail;
};

#pragma use_lmw_stmw on
extern "C" void fn_8010FCD0(FCD0Mgr *self, void *heap, unsigned int count)
{
    FCD0Node *node;
    unsigned int i;

    self->count = count;
    if (heap != 0) {
        self->array = (FCD0Node *)new (heap) CtorEntry[count];
        fn_803C7660(0, 0, 0);
    } else {
        self->array = 0;
    }
    self->unk_c = 0;
    self->unk_8 = 0;
    self->tail = 0;
    self->head = 0;
    node = self->array;
    for (i = 0; i < self->count; i++) {
        if (self->tail == 0) {
            self->tail = node;
            node->unk0 = 0;
            self->tail->unk0 = 0;
            self->head = self->tail;
        } else {
            node->unk0 = 0;
            node->unk0 = 0;
            self->tail->unk0 = 0;
            self->tail = node;
        }
        node++;
    }
    self->unk_c = 0;
    self->unk_8 = 0;
}
