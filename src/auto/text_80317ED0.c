// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80337C4C(int*, int);
extern int fn_803361E8(int*);
int fn_80317ED0(char* p)
{
    int value;
    int key;
    if (*(int*)p != 0) {
        if (*(volatile int*)(p + 0x30) != 0) {
            return *(volatile int*)(p + 0x30);
        }
        key = *(int*)(*(int*)p + 0xec);
        value = fn_80337C4C(&key, *(int*)(p + 4));
        return fn_803361E8(&value);
    }
    return 0;
}
