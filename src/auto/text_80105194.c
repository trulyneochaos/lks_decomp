// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad[0x24]; } Buf;
extern char lbl_80555810[];
void fn_8012A458(void *);
void fn_8012A7F4(void *, void *);
void fn_802C46D4(void *, void *);

extern char lbl_80555810[];
void fn_8012A458(void *);
void fn_8012A7F4(void *, void *);
void fn_802C46D4(void *, void *);
extern char lbl_80555810[0x40];
void fn_80105194(int a, unsigned int idx, int b, int c)
{
    char buf[0x18];
    if (idx >= 8) return;
    if (b == 0) {
        *(int *)(a + idx * 0xc4 + 0x37c) = 0;
    } else if (b == 1) {
        fn_8012A458((char *)a + idx * 0xc4 + 0x364);
    }
    if (*(int *)(a + 0x90) != 0) {
        fn_8012A7F4((char *)a + idx * 0xc4 + 0x364, buf);
        if (c != 0) {
            fn_802C46D4(*(void **)((char *)lbl_80555810 + b * 4), buf);
        }
    }
}
