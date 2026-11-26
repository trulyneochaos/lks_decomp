// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_80122A28(void* a, void* b, int c);
void fn_80115CB0(void* p);
int fn_801E5048(void* a, void* b) {
    char* p = (char*)fn_80122A28(a, b, 1);
    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    fn_80115CB0(p);
    return 1;
}
