// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXGetLightPos(unsigned char* src, float* a, float* b, float* c);
void GetLightPos__Q34nw4r3g3d8LightObjCFPQ34nw4r4math4VEC3(unsigned char* arg0, float* arg1) {
    if (arg1 == 0) {
        return;
    }
    GXGetLightPos(arg0 + 4, arg1, arg1 + 1, arg1 + 2);
}

extern void GXGetLightDir(unsigned char* src, float* a, float* b, float* c);
void GetLightDir__Q34nw4r3g3d8LightObjCFPQ34nw4r4math4VEC3(unsigned char* arg0, float* arg1) {
    if (arg1 == 0) {
        return;
    }
    GXGetLightDir(arg0 + 4, arg1, arg1 + 1, arg1 + 2);
}

