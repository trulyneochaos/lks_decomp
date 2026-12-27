// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef struct Blk { u32 ptr; u16 w[24]; } Blk;
typedef struct Chan { u8 used; u8 pad1[3]; void* voice; u32 pad8; s32 count; u8 idx[0x28]; } Chan;
typedef struct Strm {
    u8 pad0[0xdc]; s32 fmt; u8 pade0[8]; u32 e8; u8 pade[0x10]; u32 cnt;
    u8 pad100[0x1e]; u8 active; u8 started; u8 pad120[0xc]; s32 v12c; u8 pad130[8];
    u32 v138; u8 pad13c[0x14]; u32 v150; u8 pad154[0x6cc];
    void* v820; u8 pad824[4]; s32 nChan; s32 nBlk; s32 v830;
    Blk blk[16]; Chan chan[1];
} Strm;
extern char lbl_8047E4CC[];
extern void* GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void*);
extern void OSUnlockMutex(void*);
extern u32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(u32);
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern s32 fn_802955C8(Strm*, s32);
extern void fn_802929EC(void*, u32);
extern s32 fn_8029670C(Strm*, u32*, u32*, u32*);
extern void Setup__Q44nw4r3snd6detail5VoiceFRCQ44nw4r3snd6detail8WaveInfoUl(void*, void*, u32);
extern void SetVoiceType__Q44nw4r3snd6detail5VoiceFQ54nw4r3snd6detail7AxVoice9VoiceType(void*, int);
extern void Start__Q44nw4r3snd6detail5VoiceFv(void*);
extern void fn_80296104(Strm*, int);
extern void fn_80296644(Strm*);

s32 fn_80294230(Strm* p) {
    u32 a, b, c;
    u32 irq;
    s32 i, j, len;
    Blk tmp[16];
    struct { s32 fmt; u8 one; s32 w28; u32 e8; u32 z; s32 len; } hdr;
    Chan* ch;
    OSLockMutex((char*)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (p->started == 0) {
        OSUnlockMutex((char*)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return 0;
    }
    if (p->active == 0) {
        if (fn_802955C8(p, p->v830) == 0) {
            for (i = 0; i < p->nBlk; i++) {
                if (p->blk[i].ptr != 0) {
                    fn_802929EC(p->v820, p->blk[i].ptr);
                    p->blk[i].ptr = 0;
                }
            }
            OSUnlockMutex((char*)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return 0;
        }
        a = 0; b = 0; c = 0;
        if (fn_8029670C(p, &a, &b, &c) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x120, lbl_8047E4CC + 0x19d);
            OSUnlockMutex((char*)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return 0;
        }
        len = 0;
        p->v12c += c;
        switch (p->fmt) {
        case 0: {
            u32 n = p->v138 * p->v150;
            len = (n >> 3) * 14;
            if ((n & 7) != 0) len += ((n & 7) - 1) * 2;
            break;
        }
        case 1: len = p->v138 * p->v150; break;
        case 2: len = (p->v138 * p->v150) >> 1; break;
        default:
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x17c, lbl_8047E4CC + 0x1b9);
        }
        ch = p->chan;
        for (i = 0; i < p->nChan; i++, ch++) {
            if (ch->used != 0) {
                hdr.fmt = p->fmt;
                hdr.one = 1;
                hdr.w28 = ((s32*)ch)[3];
                hdr.e8 = p->e8;
                hdr.z = 0;
                hdr.len = len;
                for (j = 0; j < ch->count; j++) {
                    Blk* s;
                    if (j >= 2 || ch->idx[j] >= 16) s = 0;
                    else s = &p->blk[ch->idx[j]];
                    if (s != 0) {
                        tmp[j] = *s;
                        tmp[j].w[17] = *(u8*)s->ptr;
                    }
                }
                irq = OSDisableInterrupts();
                if (ch->voice != 0) {
                    Setup__Q44nw4r3snd6detail5VoiceFRCQ44nw4r3snd6detail8WaveInfoUl(ch->voice, &hdr, b);
                    SetVoiceType__Q44nw4r3snd6detail5VoiceFQ54nw4r3snd6detail7AxVoice9VoiceType(ch->voice, 1);
                    Start__Q44nw4r3snd6detail5VoiceFv(ch->voice);
                }
                OSRestoreInterrupts(irq);
            }
        }
        if (a == p->cnt - 2) fn_80296104(p, 1);
        else if (a == p->cnt - 1) fn_80296104(p, 0);
        fn_80296644(p);
        p->active = 1;
    }
    OSUnlockMutex((char*)GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return 1;
}
