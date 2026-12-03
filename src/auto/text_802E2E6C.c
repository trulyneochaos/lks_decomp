// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80166CB8(void* a, int b);
int fn_80165ABC(void* a);
int fn_80166BFC(void* a, int b, int c);
void fn_80164B68(void* a, int b);
void fn_802E2E6C(char* self) {
    void* p;
    unsigned char c;
    int ok;
    void* f;
    f = *(void**)(self + 4);
    if (f == 0) return;
    c = *(unsigned char*)(self + 8);
    ok = 0;
    if (c == 1) ok = 1;
    if (c == 2) ok = 1;
    if (c == 3) ok = 1;
    if (ok) {
        p = (void*)fn_80166CB8(f, 0x3e);
        if (p != 0) {
            if (fn_80165ABC(p) != 0) {
                fn_80166BFC(*(void**)(self + 4), 0x3e, 5);
            } else {
                fn_80164B68(p, 1);
            }
        }
    }
}
