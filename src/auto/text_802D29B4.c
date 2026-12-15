// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char pad[6];
    short unk_06;
} Entry;

typedef struct {
    Entry entries[8];
    unsigned char pad[4];
    unsigned short count;
} Group;

extern int fn_8005FE94(int);
void fn_802D29B4(unsigned char *self, short dec)
{
    Group *g;
    short *e;
    unsigned short i;
    unsigned long j;

    fn_8005FE94(0);
    for (i = 0; i < 400; i++) {
        g = (Group *)(self + i * 0x124);
        for (j = 0; j < *(unsigned short *)((unsigned char *)g + 0x124); j++) {
            e = (short *)((unsigned char *)g + j * 0x24);
            if (e[3] != 0) {
                e[3] -= dec;
                if (e[3] <= 0)
                    e[3] = 0;
            }
        }
    }
}
