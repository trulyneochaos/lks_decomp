// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXConcat(void *, void *, void *);
extern void PSMTXCopy(void *, void *);
extern void GXLoadPosMtxImm(void *, int);
extern void GXSetCurrentMtx(int);
void LoadMtx__Q34nw4r3lyt7TextBoxFRCQ34nw4r3lyt8DrawInfo(char *self, void *entry)
{
    struct EntryFlags {
        char pad[0x50];
        unsigned char flag : 1;
    };
    float matrix[3][4];
    if (((struct EntryFlags *)entry)->flag) {
        PSMTXConcat((char *)entry + 4, self + 0x84, matrix);
    } else {
        PSMTXCopy(self + 0x84, matrix);
    }
    matrix[0][1] = -matrix[0][1];
    matrix[1][1] = -matrix[1][1];
    matrix[2][1] = -matrix[2][1];
    GXLoadPosMtxImm(matrix, 0);
    GXSetCurrentMtx(0);
}
