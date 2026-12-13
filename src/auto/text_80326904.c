// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXIdentity(void*);
void Reset__Q44nw4r3g3d8G3DState11IndMtxOpStdFv(char* p)
{
    PSMTXIdentity(p + 8);
    PSMTXIdentity(p + 0x38);
    PSMTXIdentity(p + 0x68);
    p[4] = p[5] = p[6] = 0;
}
