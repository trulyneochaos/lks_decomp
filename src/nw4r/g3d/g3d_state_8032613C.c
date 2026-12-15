// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804E2814[];
int fn_80323514(void* a, int b);
int SetLightSetting__Q34nw4r3g3d8G3DStateFRCQ34nw4r3g3d12LightSetting(int x) {
    return fn_80323514(lbl_804E2814, x);
}

void* GetLightObj__Q34nw4r3g3d8G3DStateFi(int idx) {
    if (idx >= 0 && idx < 128) {
        return (char*)lbl_804E2814 + 0x2c + idx * 0x44;
    }
    return 0;
}

