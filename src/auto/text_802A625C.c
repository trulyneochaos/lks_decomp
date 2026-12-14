// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern "C" int fn_800733DC(int size, int arg);
extern int lbl_80557B28;
extern char lbl_804AB408[];

struct Unk {
    char *field_0;
    int field_4;
    int field_8;
    void *field_c;
};

extern "C" void *__alloca(unsigned int size);
extern "C" void fn_802A625C(int a)
{
    void *frame = __alloca(4);

    if (lbl_80557B28 == 0) {
        struct Unk *p = (struct Unk *)fn_800733DC(0xc, a);
        if (p != 0) {
            *(void **)frame = p;
            p->field_0 = lbl_804AB408;
            p->field_4 = 0;
            p->field_8 = 0;
        }
        lbl_80557B28 = (int)p;
    }
}
