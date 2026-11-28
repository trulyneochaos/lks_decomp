// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_80122A28(void* a, void* b, int c);
void fn_80123604(void* dst, void* src);
void fn_80264008(void* p, void* v);
int fn_8026C808(void* a, void* b) {
    char* p = (char*)fn_80122A28(a, b, 4);
    char v[8];
    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    fn_80123604(v, a);
    fn_80264008(p, v);
    return 1;
}
