// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char lbl_804B00F8[], lbl_804B0148[], lbl_804B00E0[], lbl_804B0178[], lbl_804B0190[], lbl_804B00C8[], lbl_804B0160[];
extern void *gEmitterFormDisc__Q24nw4r2ef_80557C78, *gEmitterFormLine__Q24nw4r2ef_80557C7C, *gEmitterFormCylinder__Q24nw4r2ef_80557C80, *gEmitterFormSphere__Q24nw4r2ef_80557C84, *gEmitterFormTorus__Q24nw4r2ef_80557C88, *gEmitterFormCube__Q24nw4r2ef_80557C8C, *gEmitterFormPoint__Q24nw4r2ef_80557C90;
void fn_8034B56C(void)
{
    gEmitterFormDisc__Q24nw4r2ef_80557C78 = lbl_804B00F8;
    gEmitterFormLine__Q24nw4r2ef_80557C7C = lbl_804B0148;
    gEmitterFormCylinder__Q24nw4r2ef_80557C80 = lbl_804B00E0;
    gEmitterFormSphere__Q24nw4r2ef_80557C84 = lbl_804B0178;
    gEmitterFormTorus__Q24nw4r2ef_80557C88 = lbl_804B0190;
    gEmitterFormCube__Q24nw4r2ef_80557C8C = lbl_804B00C8;
    gEmitterFormPoint__Q24nw4r2ef_80557C90 = lbl_804B0160;
}
}

extern "C" {
__declspec(section ".ctors") void* __sinit_fn_8034B56C = (void*)fn_8034B56C;
}
