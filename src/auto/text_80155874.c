// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct unk80155874c_s {
    void* unk0;
    char pad4[0x400];
    void* unk404;
} unk80155874c;

typedef struct unk80155874_s {
    char pad0[0x404];
    void* unk404;
} unk80155874;

typedef struct unk80155874b_s {
    char pad0[0xe4];
    void* unkE4;
} unk80155874b;

void GXSetColorUpdate(int);
void fn_803215DC();
void fn_80321174();
void fn_80321480();
void fn_803215B0();
void fn_803214E0();
void fn_80321548();

int fn_80155874(unk80155874* self, char** list)
{
    char* node;
    int count = 0;

    if (self->unk404 == 0) {
        return 0;
    }
    node = *list;
    {
        char* arg = *(char**)(node + 0xe4);
        fn_803215DC(node);
        if (arg != 0) {
            ((void (*)(char*, char*))(*(void***)node)[14])(node, arg - 1);
        }
    }
    while (1) {
        char* arg = *(char**)(node + 0xe4);

        if (arg != 0) {
            ((void (*)(char*, char*, void*))(*(void***)node)[13])(node, arg, *(void**)self->unk404);
        }
        fn_80321174(*list);
        fn_80321480(*list);
        GXSetColorUpdate(0);
        fn_803215B0(node, 1, 8);
        fn_803214E0(node);
        fn_80321548(node);
        GXSetColorUpdate(1);
        fn_803215B0(*list, 1, 2);
        fn_803214E0(node);
        fn_80321548(node);
        count++;
        node = *(char**)(node + 4);
        if (node == 0) {
            break;
        }
    }
    return count;
}
