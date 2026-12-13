// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXInitLightAttnK(void*);
void InitLightAttnK__Q34nw4r3g3d8LightObjFfff(unsigned char* p)
{
    GXInitLightAttnK(p + 4);
    *(unsigned int*)p = (*(unsigned int*)p & ~2) | 1;
}
