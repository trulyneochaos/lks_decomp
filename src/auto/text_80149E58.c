// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void* fn_8010EB68(void);
extern void fn_8010F52C(void*, void*);
extern void fn_802CCA84(void*);
extern void fn_802BE5A0(void*);

void fn_80149E58(unsigned char *p) {
    if (*(int *)(p + 0x360) == 2) {
        fn_8010F52C(fn_8010EB68(), p + 0x308);
        fn_802CCA84(p + 0x308);
        *(int *)(p + 0x360) = 0;
        fn_802BE5A0(p + 0x364);
    }
}
