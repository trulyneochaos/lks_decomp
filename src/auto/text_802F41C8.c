// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int lbl_80488208[][10][8], lbl_80487E48[][10][8];
extern char saaTexRegion_804E1368[6][8][16];
extern void* sfpDefaultTexRegionCallback_80557C20;
void TexRegionCallback__FPC9_GXTexObj11_GXTexMapID_802F40CC(void);
void GXSetTexRegionCallback(void*);
void GXInitTexCacheRegion(void*, int, int, int, int, int);
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_802F41C8(int mode)
{
    int* sizes;
    int* addr;
    char* r0;
    char* r1;
    char* r2;
    char* r3;
    char* r4;
    char* r5;
    int i;
    if (!mode) {
        GXSetTexRegionCallback(sfpDefaultTexRegionCallback_80557C20);
        return;
    }
    sizes = lbl_80488208[mode - 1][0];
    addr = lbl_80487E48[mode - 1][0];
    r0 = saaTexRegion_804E1368[0][0];
    r1 = saaTexRegion_804E1368[1][0];
    r2 = saaTexRegion_804E1368[2][0];
    r3 = saaTexRegion_804E1368[3][0];
    r4 = saaTexRegion_804E1368[4][0];
    r5 = saaTexRegion_804E1368[5][0];
    for (i = 0; i < 8; i++) {
        GXInitTexCacheRegion(r0, 0, addr[0], sizes[0], 0, 3);
        GXInitTexCacheRegion(r1, 0, addr[8], sizes[8], addr[16], sizes[16]);
        GXInitTexCacheRegion(r2, 0, addr[24], sizes[24], 0, 3);
        GXInitTexCacheRegion(r3, 0, addr[32], sizes[32], addr[40], sizes[40]);
        GXInitTexCacheRegion(r4, 0, addr[48], sizes[48], addr[56], sizes[56]);
        GXInitTexCacheRegion(r5, 0, addr[64], sizes[64], addr[72], sizes[72]);
        sizes++;
        addr++;
        r0 += 16;
        r1 += 16;
        r2 += 16;
        r3 += 16;
        r4 += 16;
        r5 += 16;
    }
    GXSetTexRegionCallback((void*)TexRegionCallback__FPC9_GXTexObj11_GXTexMapID_802F40CC);
}
