// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __ct__9CPackInfoFv(void *);
extern void __dt__9CPackInfoFv(void *, int);
extern void __ct__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern int SetPackFile__9CPackInfoFPc(void *, char *, int);
extern int SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *, int);
extern char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
extern char *strstr(char *, const char *);
extern int strcmp(char *, const char *);
extern int strlen(char *);
extern double fn_803CFDB4(char *);
extern const char lbl_804680E8[];
extern const float lbl_8055AA80;
void fn_8015E858_TMP(char *self)
{
    char pack[0xc];
    char header[4];
    char header2[4];
    char *fn;
    char *p;
    char **parts;
    char *cur;
    char *base;
    int len;
    int i;
    char *q;
    int n;

    __ct__9CPackInfoFv(pack);
    SetPackFile__9CPackInfoFPc(pack, *(char **)(self + 0x3f4c), *(int *)(self + 0x3f54));
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(header, pack, (int)self);
    fn = 0;
    base = (char *)self + 0x3f58;
    for (;;) {
        fn = GetFileName__Q29CPackInfo16PackHeaderAccessFv(header);
        if (fn == 0)
            break;
        p = strstr(fn, lbl_804680E8 + 0x38);
        *p = 0;
        parts = (char **)(header + 8);
        for (i = 0; i < 0x40; i++)
            parts[i] = 0;
        len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(header);
        n = 0;
        q = fn;
        while (len != 0) {
            cur = q;
            if (*q != 0 && *q != '\n') {
                if (*q == '\r')
                    *q = 0;
                q++;
            } else {
                if (*q != 0) {
                    *q = 0;
                    if (strlen(cur) != 0)
                        parts[n++] = cur;
                }
                q++;
            }
            len--;
        }
        if (strcmp(fn, lbl_804680E8 + 0x84) == 0) {
            char *dst = base;
            char **pp = parts;
            char *v;
            for (i = 0; i < n && i < 0x12; i++) {
                v = pp[0];
                p = strstr(v, lbl_804680E8 + 0x40);
                if (p != 0) {
                    *p = 0;
                    p++;
                }
                *(char **)(dst + 0) = v;
                for (i = 0; i < 0x18; i++) {
                    if (p != 0) {
                        q = p;
                        p = strstr(p, lbl_804680E8 + 0x40);
                        if (p != 0) {
                            *p = 0;
                            p++;
                        }
                        *(float *)(dst + 0x10 + i * 4) = (float)fn_803CFDB4(q);
                    } else {
                        *(float *)(dst + 0x10 + i * 4) = lbl_8055AA80;
                    }
                }
                if (p != 0) {
                    q = p;
                    p = strstr(p, lbl_804680E8 + 0x40);
                    if (p != 0) {
                        *p = 0;
                        p++;
                    }
                    *(float *)(dst + 4) = (float)fn_803CFDB4(q);
                }
                if (p != 0) {
                    q = p;
                    p = strstr(p, lbl_804680E8 + 0x40);
                    if (p != 0) {
                        *p = 0;
                        p++;
                    }
                    *(float *)(dst + 8) = (float)fn_803CFDB4(q);
                }
                if (p != 0) {
                    q = p;
                    p = strstr(p, lbl_804680E8 + 0x40);
                    if (p != 0) {
                        *p = 0;
                    }
                    *(float *)(dst + 0xc) = (float)fn_803CFDB4(q);
                }
                pp++;
                dst += 0x70;
            }
        } else if (strcmp(fn, lbl_804680E8 + 0x90) == 0) {
            *(int *)(self + 0x4858) = n;
            for (i = 0; i < n && i < 0x40; i++)
                *(int *)(self + 0x4758 + i * 4) = (int)parts[i];
        } else if (strcmp(fn, lbl_804680E8 + 0x9c) == 0) {
            char *dst = (char *)self + 0x4738;
            char **pp = parts;
            for (i = 0; i < n && i < 2; i++) {
                char *v = pp[0];
                p = strstr(v, lbl_804680E8 + 0x40);
                if (p != 0) {
                    *p = 0;
                    p++;
                }
                *(char **)(dst + 0) = v;
                if (p != 0) {
                    q = p;
                    p = strstr(p, lbl_804680E8 + 0x40);
                    if (p != 0) {
                        *p = 0;
                        p++;
                    }
                    *(float *)(dst + 4) = (float)fn_803CFDB4(q);
                }
                if (p != 0) {
                    q = p;
                    p = strstr(p, lbl_804680E8 + 0x40);
                    if (p != 0) {
                        *p = 0;
                        p++;
                    }
                    *(float *)(dst + 8) = (float)fn_803CFDB4(q);
                }
                if (p != 0) {
                    q = p;
                    p = strstr(p, lbl_804680E8 + 0x40);
                    if (p != 0) {
                        *p = 0;
                    }
                    *(float *)(dst + 0xc) = (float)fn_803CFDB4(q);
                }
                pp++;
                dst += 0x10;
            }
        }
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(header);
    }
}
