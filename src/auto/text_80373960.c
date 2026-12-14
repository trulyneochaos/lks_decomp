// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r2ef15ParticleManager[];
void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *, int);
char *__ct__Q34nw4r2ef15ParticleManagerFv(char *self)
{
    *(void **)(self + 0x1c) = __vt__Q34nw4r2ef15ParticleManager;
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(self + 0x38, 0x14);
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(self + 0x44, 0x14);
    *(unsigned short *)(self + 0x50) = 0;
    return self;
}
