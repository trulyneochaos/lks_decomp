// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803C21AC(void*, int, int);
void fn_8006F224(char* p, int a) {
    if (a != 0) {
        fn_803C21AC(p + 0x10, 1, 1);
    } else {
        fn_803C21AC(p + 0x10, 2, 0);
    }
}

char* fn_8006F24C(char* p) { return p + 0x10; }
