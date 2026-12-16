// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern int OSReceiveMessage(void *, void *, int);
extern int OSSignalSemaphore(void *);
extern void *fn_800611C0(void);
extern void fn_800642F8(char *, int);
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
    char pad_3d0[0x4aec - 0x3d0];
    char m_4aec[0x4c40 - 0x4aec];
    int m_4c40;
    unsigned char m_4c44;
} Obj;

typedef struct {
    int m_id;
    unsigned char m_res;
    unsigned char m_pad[3];
} Entry2;

typedef struct {
    int m_0;
    int m_4;
    unsigned char m_8[0x100];
    int m_108;
    unsigned char m_10c[0x40];
    int m_14c;
    unsigned char m_150[4];
    int m_154;
    int m_158;
    float m_15c;
    float m_160;
    float m_164;
    unsigned char m_168[0x40];
    unsigned char **m_1a8;
    int *m_1ac;
    int *m_1b0;
    unsigned char m_1b4[0x40];
    int m_cnt;
} Msg2;

typedef struct {
    char pad_000[0x1a8];
    unsigned char **m_1a8;
    unsigned char *m_1ac;
    int *m_1b0;
    char m_1b4[0x7d4];
} Msg;
/* unused */
void fn_8023A028(Obj *self)
{
    Msg2 *msg;
    int id;
    int res;

    self->m_328 = 0;
    OSReceiveMessage(self->m_32c, &msg, 1);
    OSLockMutex(&self->m_4aec[0]);
    self->m_3cc--;
    OSUnlockMutex(&self->m_4aec[0]);
    if (msg != 0) {
        id = msg->m_0;
        self->m_328 = 1;
        switch (id) {
        case 0:
            break;
        case 1:
            fn_800642F8(fn_800611C0(), 0);
            res = fn_8023A444((char *)self, msg->m_4, (unsigned int *)msg->m_8,
                              msg->m_108, 0, (char *)&msg->m_10c[0], 0, msg->m_14c);
            OSLockMutex(&self->m_4aec[0x3c]);
            *(int *)((char *)self + 0x4b40 + self->m_4c40 * 8) = id;
            *(unsigned char *)((char *)self + 0x4b44 + self->m_4c40 * 8) = res;
            self->m_4c40 += 1;
            OSUnlockMutex(&self->m_4aec[0x3c]);
            fn_800642F8(fn_800611C0(), 1);
            break;
        case 2:
            fn_802EE2D8();
            fn_802EE31C(lbl_804D6FBC);
            fn_800642F8(fn_800611C0(), 0);
            res = fn_8023A444((char *)self, msg->m_4, (unsigned int *)msg->m_8,
                              msg->m_108, 0, (char *)&msg->m_10c[0], 1, msg->m_14c);
            OSLockMutex(&self->m_4aec[0x3c]);
            *(int *)((char *)self + 0x4b40 + self->m_4c40 * 8) = id;
            *(unsigned char *)((char *)self + 0x4b44 + self->m_4c40 * 8) = res;
            self->m_4c40 += 1;
            OSUnlockMutex(&self->m_4aec[0x3c]);
            fn_800642F8(fn_800611C0(), 1);
            fn_802EE2D8();
            fn_802EE354(lbl_804D6FBC);
            break;
        case 3:
            fn_800642F8(fn_800611C0(), 0);
            self->m_4c44 = 1;
            OSLockMutex(&self->m_4aec[-0x18]);
            self->m_4c44 = 0;
            fn_80158654();
            fn_8015DFA0(fn_80158654(), *(int *)msg->m_150);
            fn_80080820(lbl_804D9398, msg->m_150[0]);
            fn_80072A80(msg->m_1b4);
            fn_80158654();
            fn_8015DFB0(fn_80158654(), *(int *)msg->m_150);
            OSUnlockMutex(&self->m_4aec[-0x18]);
            OSLockMutex(&self->m_4aec[0x3c]);
            *(int *)((char *)self + 0x4b40 + self->m_4c40 * 8) = id;
            *(unsigned char *)((char *)self + 0x4b44 + self->m_4c40 * 8) = 1;
            self->m_4c40 += 1;
            OSUnlockMutex(&self->m_4aec[0x3c]);
            fn_800642F8(fn_800611C0(), 1);
            break;
        case 4: {
            float pos[3];
            fn_800642F8(fn_800611C0(), 0);
            pos[0] = msg->m_15c;
            pos[1] = msg->m_160;
            pos[2] = msg->m_164;
            res = fn_8023A628((char *)self, msg->m_154, (char *)&msg->m_158, pos, msg->m_1b4);
            OSLockMutex(&self->m_4aec[0x3c]);
            *(int *)((char *)self + 0x4b40 + self->m_4c40 * 8) = id;
            *(unsigned char *)((char *)self + 0x4b44 + self->m_4c40 * 8) = res;
            self->m_4c40 += 1;
            OSUnlockMutex(&self->m_4aec[0x3c]);
            fn_800642F8(fn_800611C0(), 1);
            break;
        }
        case 5:
            fn_800642F8(fn_800611C0(), 0);
            *msg->m_1a8 = fn_8006E654(lbl_804D6FBC, (char *)msg->m_168, msg->m_1b4,
                                      msg->m_1a8, 0, 0);
            OSLockMutex(&self->m_4aec[0x3c]);
            *(int *)((char *)self + 0x4b40 + self->m_4c40 * 8) = id;
            *(unsigned char *)((char *)self + 0x4b44 + self->m_4c40 * 8) = *msg->m_1a8 != 0;
            self->m_4c40 += 1;
            OSUnlockMutex(&self->m_4aec[0x3c]);
            fn_800642F8(fn_800611C0(), 1);
            break;
        case 6:
            OSLockMutex(&self->m_4aec[0x3c]);
            *(int *)((char *)self + 0x4b40 + self->m_4c40 * 8) = id;
            *(unsigned char *)((char *)self + 0x4b44 + self->m_4c40 * 8) = 1;
            self->m_4c40 += 1;
            OSUnlockMutex(&self->m_4aec[0x3c]);
            break;
        case 7: {
            self->m_000[8] = 2;
            OSSignalSemaphore(&self->m_4aec[0x30]);
            res = 1;
            self->m_328 = 2;
            if (msg->m_1b0 != 0) {
                if (res != 0)
                    *msg->m_1b0 = 1;
                else
                    *msg->m_1b0 = 2;
            }
            break;
        }
        }
        msg->m_0 = 0;
    }
}

