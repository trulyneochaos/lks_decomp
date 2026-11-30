// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_8029AAB8(void *);
extern char lbl_804AAA7C[];
extern char lbl_804AAA58[];
void fn_8029C544(int *obj) {
    int *head = obj + 2;
    int *node;
    int *next;
    int level = OSDisableInterrupts();
    node = (int *)*head;
    while (node != head) {
        next = (int *)*node;
        if (node == 0) {
            fn_8045BE3C(lbl_804AAA7C, 0x23d, lbl_804AAA58);
        }
        fn_8029AAB8((char *)node - 0x114);
        node = next;
    }
    OSRestoreInterrupts(level);
}
#pragma use_lmw_stmw on
