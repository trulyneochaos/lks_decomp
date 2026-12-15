// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int pad[0x828 / 4]; int count; } Hdr802956D4;

extern int DVDGetDriveStatus(void);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char typeInfo__Q34nw4r2ut13DvdFileStream[];
extern void fn_80296644(char *);
extern void fn_802958BC(char *, char *);
extern char lbl_8047E4CC[];
void fn_802956D4(char *self)
{
    char *track;
    int i;

    if (*(unsigned char *)(self + 0x11d) != 0) {
        if (*(unsigned char *)(self + 0x120) != 0 && *(unsigned char *)(self + 0x121) == 0) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x440, lbl_8047E4CC + 0x3fb);
            (*(void (**)(void *))(*(void ***)self + 0x10 / 4))(self);
        } else if (*(unsigned char *)(self + 0x11e) != 0) {
            int n = *(int *)(self + 0x828);
            char *p = self + 0xb74;
            int j;

            for (j = 0; j < n; j++, p += 0x38) {
                if (*(unsigned char *)p != 0 && *(int *)(p + 4) == 0) {
                    (*(void (**)(void *))(*(void ***)self + 0x10 / 4))(self);
                    goto end1;
                }
            }
        }
    }
end1:
    if (*(unsigned char *)(self + 0x125) != 0 && *(int *)(self + 0x190) == 0) {
        void *stream = *(void **)(self + 0x824);
        int isStream = 0;

        if (stream != 0) {
            void **vt = *(void ***)stream;
            if (((void *(*)(void *))vt[2])(stream) == typeInfo__Q34nw4r2ut13DvdFileStream)
                isStream = 1;
        }
        if (isStream == 0 || DVDGetDriveStatus() != 0) {
            *(unsigned char *)(self + 0x125) = 0;
            fn_80296644(self);
        }
    }

    if (*(unsigned char *)(self + 0x122) != 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x461, lbl_8047E4CC + 0x412);
        *(unsigned char *)(self + 0x122) = 0;
    }
    track = self + 0xb74;
    for (i = 0; i < *(int *)(self + 0x828); i++) {
        fn_802958BC(self, track);
        track += 0x38;
    }
}
