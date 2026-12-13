// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_802322A0(void);
extern void OSCheckStopwatch(void *p);
extern void fn_802C21AC(int self);
extern void fn_802C1BF4(int self);
extern void fn_802C1EAC(int self);
extern void fn_802C2008(int self);

void fn_802C1474(int self)
{
    unsigned char c;

    if (*(unsigned char *)(self + 0x46) == 0)
        return;
    fn_802322A0();
    OSCheckStopwatch((void *)(self + 0x10));
    c = *(unsigned char *)(self + 0xc);
    if (c == 0) {
        fn_802C21AC(self);
    } else if (c == 1) {
        fn_802C1BF4(self);
    } else if (c == 2) {
        fn_802C1EAC(self);
    } else if (c == 3) {
        fn_802C2008(self);
    }
}
