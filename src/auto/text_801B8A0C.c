// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S_801B8A0C { float x; char pad[0x138]; char a[0x14]; char b[1]; } S_801B8A0C;
extern float lbl_8055B978;
void fn_801B8308(void *);
void fn_801B7D34(void *);
void fn_801B8A0C(char *p) {
    *(float *)p = lbl_8055B978;
    fn_801B8308(p + 0x13c);
    fn_801B7D34(p + 0x150);
}

