#ifndef BP_REG_H
#define BP_REG_H

#ifndef BP_IMASK_RID_SIZE
#define BP_IMASK_RID_SIZE 8
#endif
#ifndef BP_IMASK_RID_SHIFT
#define BP_IMASK_RID_SHIFT 24
#endif
#ifndef BP_IMASK_RID_MASK
#define BP_IMASK_RID_MASK 0xff000000
#endif
#ifndef BP_IMASK_GET_RID
#define BP_IMASK_GET_RID(bp_imask) ((((unsigned long)(bp_imask)) & BP_IMASK_RID_MASK) >> BP_IMASK_RID_SHIFT)
#endif

#ifndef BP_CMD_BT_SIZE
#define BP_CMD_BT_SIZE 2
#endif
#ifndef BP_CMD_BT_SHIFT
#define BP_CMD_BT_SHIFT 0
#endif
#ifndef BP_CMD_BT_MASK
#define BP_CMD_BT_MASK 0x00000003
#endif
#ifndef BP_CMD_GET_BT
#define BP_CMD_GET_BT(bp_cmd) ((((unsigned long)(bp_cmd)) & BP_CMD_BT_MASK) >> BP_CMD_BT_SHIFT)
#endif

#ifndef BP_CMD_FMT_SIZE
#define BP_CMD_FMT_SIZE 2
#endif
#ifndef BP_CMD_FMT_SHIFT
#define BP_CMD_FMT_SHIFT 2
#endif
#ifndef BP_CMD_FMT_MASK
#define BP_CMD_FMT_MASK 0x0000000c
#endif
#ifndef BP_CMD_GET_FMT
#define BP_CMD_GET_FMT(bp_cmd) ((((unsigned long)(bp_cmd)) & BP_CMD_FMT_MASK) >> BP_CMD_FMT_SHIFT)
#endif

#ifndef BP_CMD_BIAS_SIZE
#define BP_CMD_BIAS_SIZE 3
#endif
#ifndef BP_CMD_BIAS_SHIFT
#define BP_CMD_BIAS_SHIFT 4
#endif
#ifndef BP_CMD_BIAS_MASK
#define BP_CMD_BIAS_MASK 0x00000070
#endif
#ifndef BP_CMD_GET_BIAS
#define BP_CMD_GET_BIAS(bp_cmd) ((((unsigned long)(bp_cmd)) & BP_CMD_BIAS_MASK) >> BP_CMD_BIAS_SHIFT)
#endif

#ifndef BP_CMD_BS_SIZE
#define BP_CMD_BS_SIZE 2
#endif
#ifndef BP_CMD_BS_SHIFT
#define BP_CMD_BS_SHIFT 7
#endif
#ifndef BP_CMD_BS_MASK
#define BP_CMD_BS_MASK 0x00000180
#endif
#ifndef BP_CMD_GET_BS
#define BP_CMD_GET_BS(bp_cmd) ((((unsigned long)(bp_cmd)) & BP_CMD_BS_MASK) >> BP_CMD_BS_SHIFT)
#endif

#ifndef BP_CMD_M_SIZE
#define BP_CMD_M_SIZE 4
#endif
#ifndef BP_CMD_M_SHIFT
#define BP_CMD_M_SHIFT 9
#endif
#ifndef BP_CMD_M_MASK
#define BP_CMD_M_MASK 0x00001e00
#endif
#ifndef BP_CMD_GET_M
#define BP_CMD_GET_M(bp_cmd) ((((unsigned long)(bp_cmd)) & BP_CMD_M_MASK) >> BP_CMD_M_SHIFT)
#endif

#ifndef BP_CMD_SW_SIZE
#define BP_CMD_SW_SIZE 3
#endif
#ifndef BP_CMD_SW_SHIFT
#define BP_CMD_SW_SHIFT 13
#endif
#ifndef BP_CMD_SW_MASK
#define BP_CMD_SW_MASK 0x0000e000
#endif
#ifndef BP_CMD_GET_SW
#define BP_CMD_GET_SW(bp_cmd) ((((unsigned long)(bp_cmd)) & BP_CMD_SW_MASK) >> BP_CMD_SW_SHIFT)
#endif

#ifndef BP_CMD_TW_SIZE
#define BP_CMD_TW_SIZE 3
#endif
#ifndef BP_CMD_TW_SHIFT
#define BP_CMD_TW_SHIFT 16
#endif
#ifndef BP_CMD_TW_MASK
#define BP_CMD_TW_MASK 0x00070000
#endif
#ifndef BP_CMD_GET_TW
#define BP_CMD_GET_TW(bp_cmd) ((((unsigned long)(bp_cmd)) & BP_CMD_TW_MASK) >> BP_CMD_TW_SHIFT)
#endif

#ifndef BP_CMD_LB_SIZE
#define BP_CMD_LB_SIZE 1
#endif
#ifndef BP_CMD_LB_SHIFT
#define BP_CMD_LB_SHIFT 19
#endif
#ifndef BP_CMD_LB_MASK
#define BP_CMD_LB_MASK 0x00080000
#endif
#ifndef BP_CMD_GET_LB
#define BP_CMD_GET_LB(bp_cmd) ((((unsigned long)(bp_cmd)) & BP_CMD_LB_MASK) >> BP_CMD_LB_SHIFT)
#endif

#ifndef BP_CMD_FB_SIZE
#define BP_CMD_FB_SIZE 1
#endif
#ifndef BP_CMD_FB_SHIFT
#define BP_CMD_FB_SHIFT 20
#endif
#ifndef BP_CMD_FB_MASK
#define BP_CMD_FB_MASK 0x00100000
#endif
#ifndef BP_CMD_GET_FB
#define BP_CMD_GET_FB(bp_cmd) ((((unsigned long)(bp_cmd)) & BP_CMD_FB_MASK) >> BP_CMD_FB_SHIFT)
#endif

#ifndef BP_CMD_PAD0_SIZE
#define BP_CMD_PAD0_SIZE 3
#endif
#ifndef BP_CMD_PAD0_SHIFT
#define BP_CMD_PAD0_SHIFT 21
#endif
#ifndef BP_CMD_PAD0_MASK
#define BP_CMD_PAD0_MASK 0x00e00000
#endif
#ifndef BP_CMD_GET_PAD0
#define BP_CMD_GET_PAD0(bp_cmd) ((((unsigned long)(bp_cmd)) & BP_CMD_PAD0_MASK) >> BP_CMD_PAD0_SHIFT)
#endif

#ifndef BP_CMD_RID_SIZE
#define BP_CMD_RID_SIZE 8
#endif
#ifndef BP_CMD_RID_SHIFT
#define BP_CMD_RID_SHIFT 24
#endif
#ifndef BP_CMD_RID_MASK
#define BP_CMD_RID_MASK 0xff000000
#endif
#ifndef BP_CMD_GET_RID
#define BP_CMD_GET_RID(bp_cmd) ((((unsigned long)(bp_cmd)) & BP_CMD_RID_MASK) >> BP_CMD_RID_SHIFT)
#endif

#ifndef BP_MTXA_MA_SIZE
#define BP_MTXA_MA_SIZE 11
#endif
#ifndef BP_MTXA_MA_SHIFT
#define BP_MTXA_MA_SHIFT 0
#endif
#ifndef BP_MTXA_MA_MASK
#define BP_MTXA_MA_MASK 0x000007ff
#endif
#ifndef BP_MTXA_GET_MA
#define BP_MTXA_GET_MA(bp_mtxa) ((((unsigned long)(bp_mtxa)) & BP_MTXA_MA_MASK) >> BP_MTXA_MA_SHIFT)
#endif

#ifndef BP_MTXA_MB_SIZE
#define BP_MTXA_MB_SIZE 11
#endif
#ifndef BP_MTXA_MB_SHIFT
#define BP_MTXA_MB_SHIFT 11
#endif
#ifndef BP_MTXA_MB_MASK
#define BP_MTXA_MB_MASK 0x003ff800
#endif
#ifndef BP_MTXA_GET_MB
#define BP_MTXA_GET_MB(bp_mtxa) ((((unsigned long)(bp_mtxa)) & BP_MTXA_MB_MASK) >> BP_MTXA_MB_SHIFT)
#endif

#ifndef BP_MTXA_S_SIZE
#define BP_MTXA_S_SIZE 2
#endif
#ifndef BP_MTXA_S_SHIFT
#define BP_MTXA_S_SHIFT 22
#endif
#ifndef BP_MTXA_S_MASK
#define BP_MTXA_S_MASK 0x00c00000
#endif
#ifndef BP_MTXA_GET_S
#define BP_MTXA_GET_S(bp_mtxa) ((((unsigned long)(bp_mtxa)) & BP_MTXA_S_MASK) >> BP_MTXA_S_SHIFT)
#endif

#ifndef BP_MTXA_RID_SIZE
#define BP_MTXA_RID_SIZE 8
#endif
#ifndef BP_MTXA_RID_SHIFT
#define BP_MTXA_RID_SHIFT 24
#endif
#ifndef BP_MTXA_RID_MASK
#define BP_MTXA_RID_MASK 0xff000000
#endif
#ifndef BP_MTXA_GET_RID
#define BP_MTXA_GET_RID(bp_mtxa) ((((unsigned long)(bp_mtxa)) & BP_MTXA_RID_MASK) >> BP_MTXA_RID_SHIFT)
#endif

#ifndef BP_MTXB_MC_SIZE
#define BP_MTXB_MC_SIZE 11
#endif
#ifndef BP_MTXB_MC_SHIFT
#define BP_MTXB_MC_SHIFT 0
#endif
#ifndef BP_MTXB_MC_MASK
#define BP_MTXB_MC_MASK 0x000007ff
#endif
#ifndef BP_MTXB_GET_MC
#define BP_MTXB_GET_MC(bp_mtxb) ((((unsigned long)(bp_mtxb)) & BP_MTXB_MC_MASK) >> BP_MTXB_MC_SHIFT)
#endif

#ifndef BP_MTXB_MD_SIZE
#define BP_MTXB_MD_SIZE 11
#endif
#ifndef BP_MTXB_MD_SHIFT
#define BP_MTXB_MD_SHIFT 11
#endif
#ifndef BP_MTXB_MD_MASK
#define BP_MTXB_MD_MASK 0x003ff800
#endif
#ifndef BP_MTXB_GET_MD
#define BP_MTXB_GET_MD(bp_mtxb) ((((unsigned long)(bp_mtxb)) & BP_MTXB_MD_MASK) >> BP_MTXB_MD_SHIFT)
#endif

#ifndef BP_MTXB_S_SIZE
#define BP_MTXB_S_SIZE 2
#endif
#ifndef BP_MTXB_S_SHIFT
#define BP_MTXB_S_SHIFT 22
#endif
#ifndef BP_MTXB_S_MASK
#define BP_MTXB_S_MASK 0x00c00000
#endif
#ifndef BP_MTXB_GET_S
#define BP_MTXB_GET_S(bp_mtxb) ((((unsigned long)(bp_mtxb)) & BP_MTXB_S_MASK) >> BP_MTXB_S_SHIFT)
#endif

#ifndef BP_MTXB_RID_SIZE
#define BP_MTXB_RID_SIZE 8
#endif
#ifndef BP_MTXB_RID_SHIFT
#define BP_MTXB_RID_SHIFT 24
#endif
#ifndef BP_MTXB_RID_MASK
#define BP_MTXB_RID_MASK 0xff000000
#endif
#ifndef BP_MTXB_GET_RID
#define BP_MTXB_GET_RID(bp_mtxb) ((((unsigned long)(bp_mtxb)) & BP_MTXB_RID_MASK) >> BP_MTXB_RID_SHIFT)
#endif

#ifndef BP_MTXC_ME_SIZE
#define BP_MTXC_ME_SIZE 11
#endif
#ifndef BP_MTXC_ME_SHIFT
#define BP_MTXC_ME_SHIFT 0
#endif
#ifndef BP_MTXC_ME_MASK
#define BP_MTXC_ME_MASK 0x000007ff
#endif
#ifndef BP_MTXC_GET_ME
#define BP_MTXC_GET_ME(bp_mtxc) ((((unsigned long)(bp_mtxc)) & BP_MTXC_ME_MASK) >> BP_MTXC_ME_SHIFT)
#endif

#ifndef BP_MTXC_MF_SIZE
#define BP_MTXC_MF_SIZE 11
#endif
#ifndef BP_MTXC_MF_SHIFT
#define BP_MTXC_MF_SHIFT 11
#endif
#ifndef BP_MTXC_MF_MASK
#define BP_MTXC_MF_MASK 0x003ff800
#endif
#ifndef BP_MTXC_GET_MF
#define BP_MTXC_GET_MF(bp_mtxc) ((((unsigned long)(bp_mtxc)) & BP_MTXC_MF_MASK) >> BP_MTXC_MF_SHIFT)
#endif

#ifndef BP_MTXC_S_SIZE
#define BP_MTXC_S_SIZE 2
#endif
#ifndef BP_MTXC_S_SHIFT
#define BP_MTXC_S_SHIFT 22
#endif
#ifndef BP_MTXC_S_MASK
#define BP_MTXC_S_MASK 0x00c00000
#endif
#ifndef BP_MTXC_GET_S
#define BP_MTXC_GET_S(bp_mtxc) ((((unsigned long)(bp_mtxc)) & BP_MTXC_S_MASK) >> BP_MTXC_S_SHIFT)
#endif

#ifndef BP_MTXC_RID_SIZE
#define BP_MTXC_RID_SIZE 8
#endif
#ifndef BP_MTXC_RID_SHIFT
#define BP_MTXC_RID_SHIFT 24
#endif
#ifndef BP_MTXC_RID_MASK
#define BP_MTXC_RID_MASK 0xff000000
#endif
#ifndef BP_MTXC_GET_RID
#define BP_MTXC_GET_RID(bp_mtxc) ((((unsigned long)(bp_mtxc)) & BP_MTXC_RID_MASK) >> BP_MTXC_RID_SHIFT)
#endif

#ifndef RAS1_IREF_RID_SIZE
#define RAS1_IREF_RID_SIZE 8
#endif
#ifndef RAS1_IREF_RID_SHIFT
#define RAS1_IREF_RID_SHIFT 24
#endif
#ifndef RAS1_IREF_RID_MASK
#define RAS1_IREF_RID_MASK 0xff000000
#endif
#ifndef RAS1_IREF_GET_RID
#define RAS1_IREF_GET_RID(ras1_iref) ((((unsigned long)(ras1_iref)) & RAS1_IREF_RID_MASK) >> RAS1_IREF_RID_SHIFT)
#endif
#ifndef RAS1_IREF_SET_RID
#define RAS1_IREF_SET_RID(ras1_iref, rid)                                                                                                            \
    { ras1_iref = (((unsigned long)(ras1_iref)) & ~RAS1_IREF_RID_MASK) | (((unsigned long)(rid)) << RAS1_IREF_RID_SHIFT); }
#endif

#ifndef BP_IMASK_IMASK_SIZE
#define BP_IMASK_IMASK_SIZE 8
#endif
#ifndef BP_IMASK_IMASK_SHIFT
#define BP_IMASK_IMASK_SHIFT 0
#endif
#ifndef BP_IMASK_IMASK_MASK
#define BP_IMASK_IMASK_MASK 0x000000ff
#endif
#ifndef BP_IMASK_GET_IMASK
#define BP_IMASK_GET_IMASK(bp_imask) ((((unsigned long)(bp_imask)) & BP_IMASK_IMASK_MASK) >> BP_IMASK_IMASK_SHIFT)
#endif
#ifndef BP_IMASK_SET_IMASK
#define BP_IMASK_SET_IMASK(bp_imask, imask)                                                                                                          \
    { bp_imask = (((unsigned long)(bp_imask)) & ~BP_IMASK_IMASK_MASK) | (((unsigned long)(imask)) << BP_IMASK_IMASK_SHIFT); }
#endif

#endif  // BP_REG_H
