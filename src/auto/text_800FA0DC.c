// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
extern u8 lbl_804DB6E0[];
extern u32 lbl_80557748;
extern u32 lbl_80557738;
extern u32 lbl_80557740;
extern u32 lbl_80557744;
extern s32 lbl_8055773C;
extern void AIInitDMA(u32, u32);
extern void DCFlushRange(void *, u32);
extern void DCInvalidateRange(void *, u32);
extern void fn_800FA244(void *, u32, u32);
extern s32 OSEnableInterrupts(void);
extern s32 OSRestoreInterrupts(s32);
extern s32 AIGetDMAStartAddr(void);
void fn_800FA0DC(s32 arg)
{
	u32 r0;
	u32 tmp;
	s32 level;
	register s32 a = arg;

	if (lbl_80557748 == 0) {
		r0 = lbl_80557738 ^ 1;
		lbl_80557738 = r0;
		AIInitDMA((u32)(lbl_804DB6E0 + r0 * 0x180), 0x180);
		level = OSEnableInterrupts();
		fn_800FA244(lbl_804DB6E0 + lbl_80557738 * 0x180, 0, 0x60);
		DCFlushRange(lbl_804DB6E0 + lbl_80557738 * 0x180, 0x180);
		OSRestoreInterrupts(level);
		return;
	}
	if (a == 1) {
		tmp = lbl_80557740;
		if (tmp != 0)
			lbl_80557744 = tmp;
		((void (*)(void))lbl_8055773C)();
		lbl_80557740 = AIGetDMAStartAddr() + 0x80000000;
	} else {
		((void (*)(void))lbl_8055773C)();
		lbl_80557744 = AIGetDMAStartAddr() + 0x80000000;
	}
	r0 = lbl_80557738 ^ 1;
	lbl_80557738 = r0;
	AIInitDMA((u32)(lbl_804DB6E0 + r0 * 0x180), 0x180);
	level = OSEnableInterrupts();
	if (lbl_80557744 != 0)
		DCInvalidateRange((void *)lbl_80557744, 0x180);
	fn_800FA244(lbl_804DB6E0 + lbl_80557738 * 0x180, lbl_80557744, 0x60);
	DCFlushRange(lbl_804DB6E0 + lbl_80557738 * 0x180, 0x180);
	OSRestoreInterrupts(level);
}
