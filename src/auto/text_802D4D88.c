// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void OSReport(const char *fmt, ...);
void *fn_8029EFF0(int, void *, int);
void fn_802D49EC(void *, void *, int);
extern const char lbl_80485B38[];
extern const char lbl_804AD200[];
void fn_802D4D88(void *a, char *b, int id)
{
    unsigned int i;

    for (i = 0; i < *(unsigned int *)(b + 0xc); i++) {
        char *p;
        if (*(int *)(b + 4) != 0)
            p = fn_8029EFF0(i, *(void **)(b + 4), 0x90);
        else
            p = 0;
        if (*(int *)(p + 0x80) == id) {
            fn_802D49EC(a, b, i);
            return;
        }
    }
    OSReport(lbl_80485B38 + 0xd1, lbl_80485B38 + 0x66, 0x7a, (const char *)lbl_804AD200, id);
    fn_802D49EC(a, b, 0);
}
