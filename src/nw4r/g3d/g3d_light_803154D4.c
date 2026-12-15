// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXInitLightSpot(void*);
void InitLightSpot__Q34nw4r3g3d8LightObjFf9_GXSpotFn(unsigned char* p)
{
    GXInitLightSpot(p + 4);
    *(unsigned int*)p = (*(unsigned int*)p & ~2) | 1;
}
