// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_804A2908[];
extern const float lbl_8055AE08;
extern const float lbl_8055AE0C;
extern void *fn_8023C8D0(void *p);
void *fn_8016D454(char *p)
{
    fn_8023C8D0(p);
    *(float *)(p + 0x10) = 0.0f;
    *(void **)p = lbl_804A2908;
    *(float *)(p + 0x14) = 0.0f;
    *(float *)(p + 0x18) = 0.0f;
    *(int *)(p + 0x1c) = -1;
    *(float *)(p + 0x20) = 1764.0f;
    *(int *)(p + 0xc) = -1;
    return p;
}
