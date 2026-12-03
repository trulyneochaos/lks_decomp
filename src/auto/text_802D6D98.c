// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *fn_8029EFF0(unsigned int, void *, int);
extern void OSReport(const char *, ...);
extern const char lbl_80485D2C[];
extern const char lbl_804AD268[];
unsigned char fn_802D6D98(const char *self, unsigned int id)
{
    unsigned int i;
    const char *messages;

    for (i = 0; i < *(const unsigned int *)(self + 0x188); ++i) {
        unsigned char *entry = fn_8029EFF0(i, *(void *const *)(self + 0x16c), 2);
        if (entry[0] == id) {
            return entry[1];
        }
    }

    messages = lbl_80485D2C;
    OSReport(messages + 0x149, messages + 0x50, 0x8f, lbl_804AD268, id);
    return 0xff;
}
