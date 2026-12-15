// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void GXInitLightDir(void*);
void InitSpecularDir__Q34nw4r3g3d8LightObjFfff(unsigned int* p) {
    GXInitLightDir(p + 1);
    *p = (*p & 0xfffffffe) | 10;
}
