// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void Destroy__Q34nw4r3g3d6G3dObjFv(void* p);
void fn_80084F78(void* p, int v);
void fn_8007351C(void* p, int v);
void fn_80089188(int* arg0, int arg1)
{
    int i;

    if (arg0[2] == 0) {
        return;
    }
    Destroy__Q34nw4r3g3d6G3dObjFv((void*)arg0[2]);
    for (i = 0; i < 4; i++) {
        if (arg0[3] != 0) {
            fn_80084F78((void*)arg0[3], arg1);
            if (arg1 != 0) {
                fn_8007351C((void*)arg0[3], arg1);
            }
        }
        arg0[3] = 0;
        arg0++;
    }
}
