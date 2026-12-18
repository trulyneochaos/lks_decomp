// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_8029AAB8(void *);
extern char lbl_804AAA7C[];
extern char lbl_804AAA58[];
void fn_8029C544(int *obj) {
    volatile int level;
    int *head = obj + 2;
    int *node;
    int *next;
    level = OSDisableInterrupts();
    node = (int *)*head;
    while (node != head) {
        next = (int *)*node;
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
        }
        fn_8029AAB8((char *)node - 0x114);
        node = next;
    }
    OSRestoreInterrupts(level);
}
} // extern "C"
