// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXInitLightDistAttn(void*);
void InitLightDistAttn__Q34nw4r3g3d8LightObjFff13_GXDistAttnFn(unsigned char* p)
{
    GXInitLightDistAttn(p + 4);
    *(unsigned int*)p = (*(unsigned int*)p & ~2) | 1;
}
