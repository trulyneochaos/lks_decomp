// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F5F5C(void *);
void fn_800FB914(int);
void fn_800FBEB4(void *, int);
void fn_800FBF94(void *);
void fn_80104DFC(char *p) { fn_800F5F5C(p + 0x9b8); }

void fn_80104E04(char *p) {
    int v = *(int *)(p + 0x90);
    if (v == 0) return;
    fn_800FB914(v);
}

void fn_80104E18(char *p) {
    if (*(int *)(p + 0x90) == 0) return;
    fn_800FBEB4(p + 0x34c, 0);
}

void fn_80104E34(char *p) {
    if (*(int *)(p + 0x90) == 0) return;
    fn_800FBF94(p + 0x34c);
}

