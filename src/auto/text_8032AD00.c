// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXIdentity(void *);
extern const float lbl_8055E548;

void fn_8032AD00(void *obj)
{
    unsigned char *data = obj;

    *(float *)(data + 4) = lbl_8055E548;
    *(float *)(data + 8) = lbl_8055E548;
    *(float *)(data + 0xc) = lbl_8055E548;
    PSMTXIdentity(data + 0x1c);
}
