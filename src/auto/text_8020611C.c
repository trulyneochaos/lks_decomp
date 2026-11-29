// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_80122A28(void* a, void* b, int c);
void fn_801167B4(void* p, int a, int b, int c);
int fn_8020611C(void* a, void* b) {
    char* p = (char*)fn_80122A28(a, b, 1);
    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    fn_801167B4(p, 1, 3, 0);
    return 1;
}
