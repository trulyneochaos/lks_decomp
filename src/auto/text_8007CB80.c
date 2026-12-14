// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *lbl_805575F4;

typedef struct {
    char pad[4];
    int unk_4;
    unsigned short unk_8;
} UnkStruct;
void fn_8007CB80(void *src)
{
    unsigned char *p = lbl_805575F4;

    p[0] = 2;
    memcpy(p + 8, src, 8);
    lbl_805575F4 = p + 16;
}
