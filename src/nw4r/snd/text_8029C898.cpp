// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char lbl_804AAA7C[];
extern char lbl_804AAA58[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
#pragma use_lmw_stmw on
void fn_8029C898(char *self, unsigned char value) {
    char *node;
    char *next;
    char *head;
    int saved;

    saved = OSDisableInterrupts();
    head = self + 8;
    node = *(char **)(self + 8);
    while (node != head) {
        next = *(char **)node;
        if (node == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
        if (*(unsigned char *)(node - 0x78) != 0) {
            if (node == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
            *(unsigned char *)(node - 0x72) |= value;
        }
        node = next;
    }
    OSRestoreInterrupts(saved);
}
} // extern "C"
