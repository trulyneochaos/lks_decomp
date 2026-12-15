// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma local github_placeholder_a_does_nothing 0


extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern unsigned int strlen(const char *);
extern void fn_80457D48(void *, const char *, unsigned int);
extern char lbl_804996AF[];
extern char lbl_8049967C[];
extern char lbl_8049966B[];
extern char lbl_80499639[];
void fn_80347128(void *self, const char *str)
{
    int c0, c1, c2, c3, c4, c5, c6;
    int d0, d1, d2, d3, d4, d5, d6;

    c0 = c1 = c2 = c3 = c4 = c5 = c6 = 1;
    if ((((unsigned int)self & 0xff000000) == 0x80000000) || (((unsigned int)self & 0xff800000) == 0x81000000)) c0 = 0;
    if (!c0 && (((unsigned int)self & 0xf8000000) == 0x90000000)) c1 = 0;
    if (!c1 && (((unsigned int)self & 0xff000000) == 0xc0000000)) c2 = 0;
    if (!c2 && (((unsigned int)self & 0xff800000) == 0xc1000000)) c3 = 0;
    if (!c3 && (((unsigned int)self & 0xf8000000) == 0xd0000000)) c4 = 0;
    if (!c4 && (((unsigned int)self & 0xffffc000) == 0xe0000000)) c5 = 0;
    if (!c5) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804996AF, 0xd4, lbl_8049967C, self);
    }
    d0 = d1 = d2 = d3 = d4 = d5 = d6 = 1;
    if ((((unsigned int)str & 0xff000000) == 0x80000000) || (((unsigned int)str & 0xff800000) == 0x81000000)) d0 = 0;
    if (!d0 && (((unsigned int)str & 0xf8000000) == 0x90000000)) d1 = 0;
    if (!d1 && (((unsigned int)str & 0xff000000) == 0xc0000000)) d2 = 0;
    if (!d2 && (((unsigned int)str & 0xff800000) == 0xc1000000)) d3 = 0;
    if (!d3 && (((unsigned int)str & 0xf8000000) == 0xd0000000)) d4 = 0;
    if (!d4 && (((unsigned int)str & 0xffffc000) == 0xe0000000)) d5 = 0;
    if (!d5) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049966B, 0xd5, lbl_80499639, str);
    }
    fn_80457D48(self, str, strlen(str));
}
