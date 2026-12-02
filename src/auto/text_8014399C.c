// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { short v; short pad[13]; } Buf8014399C;
extern short lbl_8055AA38;
extern void* lbl_80557800;
int fn_801336B4(void* self, void* key);
int fn_80133804(void* self, void* key);
void fn_8014EE98(void* g, int a, void* buf, int n);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8014399C(void* self, int key)
{
    Buf8014399C buf;
    short a;
    short idx;
    int* e;
    short v;
    void* g;
    a = fn_801336B4(self, &key);
    idx = fn_80133804(self, &key);
    v = lbl_8055AA38;
    g = lbl_80557800;
    buf.v = v;
    fn_8014EE98(g, a, &buf, 0x10);
    e = (int*)(*(char**)((char*)self + 8) + idx * 8);
    e[1] = buf.v;
    e[0] = 2;
    return 0;
}
#pragma pop
