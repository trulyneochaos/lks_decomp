// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
struct S801B8320 { char pad[8]; float x; float y; int k; };
extern void fn_801B7D4C(void*, void*, void*, float);

void fn_801B8320(char* self, char* a, char* b, float t) {
    float t2 = t;
    int v = *(int*)(a + 0x10);
    *(int*)(self + 0x10) = v;
    fn_801B7D4C(self, a, b, t2);
    *(float*)(self + 8) = t2 * (*(float*)(a + 8) - *(float*)(b + 8)) + *(float*)(b + 8);
    *(float*)(self + 0xc) = t2 * (*(float*)(a + 0xc) - *(float*)(b + 0xc)) + *(float*)(b + 0xc);
}
