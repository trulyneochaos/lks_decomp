// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj_8023318C {
    char pad[0x3828];
    struct {
        int *unk0;
        int unk4;
    } entries[0x32];
} Obj_8023318C;


void fn_80232BEC(void *self, void *a, void *b);
void fn_8023318C(void *self)
{
    int i;

    for (i = 0; i < 0x32; i++) {
        unsigned char *p = (unsigned char *)self + i * 8;
        if (*(void **)(p + 0x3828) != 0) {
            fn_80232BEC(self, *(void **)(p + 0x3828), *(void **)(p + 0x382c));
            *(void **)(p + 0x3828) = 0;
            *(int *)(p + 0x382c) = -1;
        }
    }
}
