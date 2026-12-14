// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80485D2C[];
extern char lbl_80485CD8[];
extern char lbl_804AD294[];
extern unsigned char *fn_8029EFF0(unsigned int, void *, int);
extern void OSReport(const char *, ...);
unsigned int fn_802D6F74(char *self, unsigned int id, unsigned int kind)
{
    unsigned int i;
    unsigned char type;
    unsigned char *list;
    const char *messages;

    if (kind >= 0x40) {
        OSReport(lbl_80485D2C + 0x17f, lbl_80485CD8, 0x125, lbl_80485CD8, kind);
        return 0xff;
    }
    type = self[kind + 4];
    if (type >= 0x40) {
        return 0xff;
    }
    list = fn_8029EFF0(type, *(void **)(self + 0x174), 0x21);
    for (i = 0; i < 0x10; i++) {
        if (kind == list[1]) {
            return list[i * 2 + 2];
        }
        list += 2;
    }
    messages = lbl_80485D2C;
    OSReport(messages + 0x26c, messages + 0x50, 0xba, lbl_804AD294, kind, id);
    OSReport(messages + 0x2d1, messages + 0x50, 0xbd, lbl_804AD294, kind, id);
    return 0xff;
}
