// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557C28;

typedef struct {
    char pad[0xcc];
    int flags;
    char pad2[0xc];
    void* items[1];
} Unk8031FB58_0;

typedef struct {
    int a0;
} Unk8031FB58_1;

void fn_8031FB58(Unk8031FB58_0* self, Unk8031FB58_1* a, Unk8031FB58_1* b)
{
    int i;
    int r = ((int (*)(void*, void*, int, int))(*(void***)b)[3])(b, self,
        (self->pad[0xcc] >> 2) & 1 ? 0 : 1,
        (self->pad[0xcc] >> 1) & 1 ? 0 : 1);
    if (r == 0) {
        for (i = 0; i < *(unsigned int*)((char*)self + 0xe4); i++) {
            ((void (*)(void*, void*, int, void*))(*(void***)self->items[i])[3])(self->items[i], a, 5, b);
        }
    } else if (r == 1) {
        int save = lbl_80557C28;
        lbl_80557C28 = 0;
        for (i = 0; i < *(unsigned int*)((char*)self + 0xe4); i++) {
            ((void (*)(void*, void*, int, void*))(*(void***)self->items[i])[3])(self->items[i], a, 5, b);
        }
        lbl_80557C28 = save;
    }
}
