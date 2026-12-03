// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049BD4C[];
extern char *lbl_80557A30;
extern int fn_8020A550(const void *, const void *);
extern void *fn_803C9838(const void *, const void *, unsigned, unsigned, int (*)(const void *, const void *));
extern unsigned fn_8012EDDC(void);
void fn_802319DC(void **self, unsigned short id)
{
    unsigned short key;
    unsigned short *entry;
    self[0] = lbl_8049BD4C;
    self[2] = 0;
    key = id;
    entry = fn_803C9838(&key, *(void **)(lbl_80557A30 + 0xfc),
                        *(unsigned short *)(lbl_80557A30 + 0x11a), 8, fn_8020A550);
    if (entry != 0) {
        unsigned random = fn_8012EDDC();
        unsigned count = entry[2];
        unsigned quotient = random / count;
        unsigned start = entry[1];
        void **table = *(void ***)(lbl_80557A30 + 0xf4);
        random -= quotient * count;
        self[2] = table[start + random];
    }
}
