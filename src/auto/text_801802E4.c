// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804DE6B8[];
int fn_8018041C(int);
unsigned long fn_80059AB4(void);
int fn_800E4048(char*, int);
void fn_8018331C(unsigned char*);
int fn_801802E4(int param_1) {
    int v;
    if (*(unsigned char*)(*(int*)(param_1 + 0xc) + 0x160) == 0) return 0;
    v = fn_8018041C(param_1);
    if (fn_800E4048((char*)fn_80059AB4(), 4) == 0)
        fn_8018331C(lbl_804DE6B8);
    return v;
}
