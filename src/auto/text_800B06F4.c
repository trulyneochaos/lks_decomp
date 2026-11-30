// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800EBDBC(int* object);
void fn_800ECBBC(void*, int);
void fn_800B06F4(char* p) {
    if (*(int*)(p + 0x77e8) != 0) {
        fn_800EBDBC((int*)*(int*)(p + 0x77e8));
        *(unsigned int*)(*(int*)(p + 0x77e8) + 0x214) &= ~0x10006u;
        fn_800ECBBC((void*)*(int*)(p + 0x77e8), 1);
    }
}
