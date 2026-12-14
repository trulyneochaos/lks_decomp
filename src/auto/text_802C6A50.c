// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80056614(void *, int);
extern void *fn_8014E500(void *);
extern void *fn_802E455C(void);
extern int fn_802E4594(void *, short);
extern void OSReport(void *, ...);
extern char lbl_80484138[];
extern char lbl_80557568[];
extern short lbl_8055AA38;
extern void fn_802C6BF8(short);
extern void *fn_802C6CA8(void *);
extern void fn_802C6D0C(char *, short, int);
extern void *fn_80059AB4(void);
extern void *fn_800733DC(int, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void fn_8008FBA8(void *, void *);
extern void dtor_802C6B84(void *, int);
void fn_802C6A50(short idx, int arg)
{
    char buf[0xe4];
    int id;

    if (arg == -1) {
        void *p = fn_80056614(lbl_80557568, idx);

        if (p == 0) {
            return;
        }
        id = fn_802E4594(fn_802E455C(), (short)fn_8014E500(*(void **)((char *)p + 0x10)));
        OSReport(lbl_80484138 + 0x1df, id);
        fn_802C6BF8(lbl_8055AA38);
        fn_802C6CA8(buf);
        fn_802C6D0C(buf, idx, id);
        {
            char *r28 = fn_80059AB4();
            void *r29;

            if (r28[0x16b8 - 0x1684] != 0) {
                r29 = fn_800733DC(0xe4, r28 + 0x1694);
                if (r29 != 0) {
                    id = -1;
                } else {
                    fn_8007347C(r29, r28 + 0x1694);
                    fn_803C7660(0, 0, 0);
                }
            } else {
                r29 = 0;
            }
            if (r29 != 0) {
                memcpy(r29, buf, 0xe4);
                fn_8008FBA8(r28 + 0x1684, r29);
            }
        }
    }
    dtor_802C6B84(buf, -1);
}
