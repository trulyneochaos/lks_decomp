// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern int OSReceiveMessage(void *, void *, int);
extern int OSSignalSemaphore(void *);
extern void *fn_800611C0(void);
extern void fn_800642F8(void *, int);
extern int fn_8023A444(char *, unsigned int, unsigned int *, unsigned int, unsigned int, char *, int, unsigned int);
extern void fn_802EE2D8(void);
extern void fn_802EE31C(void *);
extern void fn_802EE354(void *);
extern void *fn_80158654(void);
extern void fn_8015DFA0(void *, int);
extern void fn_8015DFB0(void *, int);
extern char *fn_8015DFC0(void *, int);
extern void fn_80080820(char *, unsigned int);
extern void fn_80072A80(void *);
extern int fn_8023A628(char *, int, char *, void *, void *);
extern unsigned char *fn_8006E654(char *, const char *, void *, unsigned char **, int, int *);
extern char lbl_804D9398[];
extern char lbl_804D6FBC[];
typedef struct {
    char m_000[0x328];
    int m_328;
    char m_32c[0xa0];
    int m_3cc;
    char m_3d0[0x3c74];
    int m_4c40;
    int m_4c44;
} Obj;

typedef struct {
    int m_id;
    unsigned char m_res;
    unsigned char m_pad[3];
} Entry2;

typedef struct {
    char pad_000[0x1a8];
    unsigned char **m_1a8;
    unsigned char *m_1ac;
    int *m_1b0;
    char m_1b4[0x150];
    int m_304;
    int m_308;
    int m_30c;
    char pad_310[0x42c];
} Msg;
/* unused */
void fn_8023A028(int *self)
{
    char *sp = (char *)self;
    int *msg;
    int id;
    int res;

    self[0xca] = 0;
    OSReceiveMessage(self + 0xcb, &msg, 1);
    OSLockMutex((char *)self + 0x4aec);
    self[0xf3]--;
    OSUnlockMutex((char *)self + 0x4aec);
    if (msg != 0) {
        id = msg[0];
        self[0xca] = 1;
        switch (id) {
        case 0:
            break;
        case 1:
            fn_800611C0();
            fn_800642F8((char *)fn_800611C0(), 0);
            res = fn_8023A444((char *)self, msg[1], (unsigned int *)(msg + 2),
                              *(unsigned int *)((char *)msg + 0x108), 0, (char *)msg + 0x10c, 0,
                              *(unsigned int *)((char *)msg + 0x14c));
            OSLockMutex((char *)self + 0x4b28);
            *(int *)((char *)self + 0x4b40 + self[0x131] * 8) = id;
            *(unsigned char *)((char *)self + 0x4b44 + self[0x131] * 8) = res;
            self[0x131]++;
            OSUnlockMutex((char *)self + 0x4b28);
            fn_800611C0();
            fn_800642F8((char *)fn_800611C0(), 1);
            break;
        case 2:
            fn_802EE2D8();
            fn_802EE31C(lbl_804D6FBC);
            fn_800611C0();
            fn_800642F8((char *)fn_800611C0(), 0);
            res = fn_8023A444((char *)self, msg[1], (unsigned int *)(msg + 2),
                              *(unsigned int *)((char *)msg + 0x108), 0, (char *)msg + 0x10c, 1,
                              *(unsigned int *)((char *)msg + 0x14c));
            OSLockMutex((char *)self + 0x4b28);
            *(int *)((char *)self + 0x4b40 + self[0x131] * 8) = id;
            *(unsigned char *)((char *)self + 0x4b44 + self[0x131] * 8) = res;
            self[0x131]++;
            OSUnlockMutex((char *)self + 0x4b28);
            fn_800611C0();
            fn_800642F8((char *)fn_800611C0(), 1);
            fn_802EE2D8();
            fn_802EE354(lbl_804D6FBC);
            break;
        case 3:
            fn_800611C0();
            fn_800642F8((char *)fn_800611C0(), 0);
            sp[0x4c44] = 1;
            OSLockMutex((char *)self + 0x4ad4);
            sp[0x4c44] = 0;
            fn_80158654();
            fn_8015DFA0(fn_80158654(), *(int *)((char *)msg + 0x150));
            fn_80080820(lbl_804D9398, *(unsigned char *)((char *)msg + 0x150));
            fn_80072A80((char *)msg + 0x1b4);
            fn_80158654();
            fn_8015DFB0(fn_80158654(), *(int *)((char *)msg + 0x150));
            OSUnlockMutex((char *)self + 0x4ad4);
            OSLockMutex((char *)self + 0x4b28);
            *(int *)((char *)self + 0x4b40 + self[0x131] * 8) = id;
            *(unsigned char *)((char *)self + 0x4b44 + self[0x131] * 8) = 1;
            self[0x131]++;
            OSUnlockMutex((char *)self + 0x4b28);
            fn_800611C0();
            fn_800642F8((char *)fn_800611C0(), 1);
            break;
        case 4: {
            float pos[3];
            fn_800611C0();
            fn_800642F8((char *)fn_800611C0(), 0);
            pos[0] = *(float *)((char *)msg + 0x15c);
            pos[1] = *(float *)((char *)msg + 0x160);
            pos[2] = *(float *)((char *)msg + 0x164);
            res = fn_8023A628((char *)self, *(int *)((char *)msg + 0x154), (char *)msg + 0x158, pos,
                              (char *)msg + 0x1b4);
            OSLockMutex((char *)self + 0x4b28);
            *(int *)((char *)self + 0x4b40 + self[0x131] * 8) = id;
            *(unsigned char *)((char *)self + 0x4b44 + self[0x131] * 8) = res;
            self[0x131]++;
            OSUnlockMutex((char *)self + 0x4b28);
            fn_800611C0();
            fn_800642F8((char *)fn_800611C0(), 1);
            break;
        }
        case 5:
            fn_800611C0();
            fn_800642F8((char *)fn_800611C0(), 0);
            **(unsigned char ***)((char *)msg + 0x1a8) =
                fn_8006E654(lbl_804D6FBC, (char *)msg + 0x168, (char *)msg + 0x1b4, *(unsigned char ***)((char *)msg + 0x1a8),
                            0, 0);
            OSLockMutex((char *)self + 0x4b28);
            *(int *)((char *)self + 0x4b40 + self[0x131] * 8) = id;
            *(unsigned char *)((char *)self + 0x4b44 + self[0x131] * 8) = **(unsigned char ***)((char *)msg + 0x1a8) != 0;
            self[0x131]++;
            OSUnlockMutex((char *)self + 0x4b28);
            fn_800611C0();
            fn_800642F8((char *)fn_800611C0(), 1);
            break;
        case 6:
            OSLockMutex((char *)self + 0x4b28);
            *(int *)((char *)self + 0x4b40 + self[0x131] * 8) = id;
            *(unsigned char *)((char *)self + 0x4b44 + self[0x131] * 8) = 1;
            self[0x131]++;
            OSUnlockMutex((char *)self + 0x4b28);
            break;
        case 7: {
            int **q = *(int ***)((char *)msg + 0x1b0);
            self[2] = 2;
            OSSignalSemaphore((char *)self + 0x4b1c);
            res = 1;
            self[0xca] = 2;
            if (q != 0) {
                if (res != 0)
                    *q = (int *)1;
                else
                    *q = (int *)2;
            }
            break;
        }
        }
        msg[0] = 0;
    }
}

