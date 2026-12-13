// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800863DC(int self, int arg)
{
    int p;
    unsigned int v;

    if (arg == 0)
        return;
    while (1) {
        p = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self, 0);
        if (p == 0)
            break;
        List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(self, p);
        if (arg != 0) {
            v = *(unsigned int *)(p + 0x14);
            if (v == *(unsigned int *)(p + 0x1c)) {
                if (v != 0)
                    fn_8007351C(v, arg);
            } else {
                if (v != 0)
                    fn_8007351C(v, arg);
                v = *(unsigned int *)(p + 0x1c);
                if (v != 0)
                    fn_8007351C(v, arg);
            }
        }
        *(int *)(p + 0x14) = 0;
        *(int *)(p + 0x1c) = 0;
        v = *(unsigned int *)(p + 0x18);
        if (v != 0) {
            Destroy__Q34nw4r3g3d6G3dObjFv(v);
            *(int *)(p + 0x18) = 0;
        }
        fn_8007347C(p, arg);
    }
}
