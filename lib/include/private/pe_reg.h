#ifndef PE_REG_H
#define PE_REG_H

#ifndef PE_QUAD_OFFSET_ID
#define PE_QUAD_OFFSET_ID 0x00000059
#endif

#ifndef PE_REFRESH_RID_SIZE
#define PE_REFRESH_RID_SIZE 8
#endif
#ifndef PE_REFRESH_RID_SHIFT
#define PE_REFRESH_RID_SHIFT 24
#endif
#ifndef PE_REFRESH_RID_MASK
#define PE_REFRESH_RID_MASK 0xff000000
#endif
#ifndef PE_REFRESH_GET_RID
#define PE_REFRESH_GET_RID(pe_refresh) ((((unsigned long)(pe_refresh)) & PE_REFRESH_RID_MASK) >> PE_REFRESH_RID_SHIFT)
#endif

#ifndef PE_REFRESH_ENABLE_SIZE
#define PE_REFRESH_ENABLE_SIZE 1
#endif
#ifndef PE_REFRESH_ENABLE_SHIFT
#define PE_REFRESH_ENABLE_SHIFT 9
#endif
#ifndef PE_REFRESH_ENABLE_MASK
#define PE_REFRESH_ENABLE_MASK 0x00000200
#endif
#ifndef PE_REFRESH_GET_ENABLE
#define PE_REFRESH_GET_ENABLE(pe_refresh) ((((unsigned long)(pe_refresh)) & PE_REFRESH_ENABLE_MASK) >> PE_REFRESH_ENABLE_SHIFT)
#endif

#ifndef PE_REFRESH_INTERVAL_SIZE
#define PE_REFRESH_INTERVAL_SIZE 9
#endif
#ifndef PE_REFRESH_INTERVAL_SHIFT
#define PE_REFRESH_INTERVAL_SHIFT 0
#endif
#ifndef PE_REFRESH_INTERVAL_MASK
#define PE_REFRESH_INTERVAL_MASK 0x000001ff
#endif
#ifndef PE_REFRESH_GET_INTERVAL
#define PE_REFRESH_GET_INTERVAL(pe_refresh) ((((unsigned long)(pe_refresh)) & PE_REFRESH_INTERVAL_MASK) >> PE_REFRESH_INTERVAL_SHIFT)
#endif

#ifndef PE_REFRESH_TOTAL_SIZE
#define PE_REFRESH_TOTAL_SIZE 32
#endif
#ifndef PE_REFRESH
#define PE_REFRESH(interval, enable, rid)                                                                                                            \
    ((((unsigned long)(interval)) << PE_REFRESH_INTERVAL_SHIFT) | (((unsigned long)(enable)) << PE_REFRESH_ENABLE_SHIFT) |                           \
     (((unsigned long)(rid)) << PE_REFRESH_RID_SHIFT))
#endif

#ifndef PE_CHICKEN_PIWR_SIZE
#define PE_CHICKEN_PIWR_SIZE 1
#endif
#ifndef PE_CHICKEN_PIWR_SHIFT
#define PE_CHICKEN_PIWR_SHIFT 0
#endif
#ifndef PE_CHICKEN_PIWR_MASK
#define PE_CHICKEN_PIWR_MASK 0x00000001
#endif
#ifndef PE_CHICKEN_GET_PIWR
#define PE_CHICKEN_GET_PIWR(pe_chicken) ((((unsigned long)(pe_chicken)) & PE_CHICKEN_PIWR_MASK) >> PE_CHICKEN_PIWR_SHIFT)
#endif

#ifndef PE_CHICKEN_TXCPY_FMT_SIZE
#define PE_CHICKEN_TXCPY_FMT_SIZE 1
#endif
#ifndef PE_CHICKEN_TXCPY_FMT_SHIFT
#define PE_CHICKEN_TXCPY_FMT_SHIFT 1
#endif
#ifndef PE_CHICKEN_TXCPY_FMT_MASK
#define PE_CHICKEN_TXCPY_FMT_MASK 0x00000002
#endif
#ifndef PE_CHICKEN_GET_TXCPY_FMT
#define PE_CHICKEN_GET_TXCPY_FMT(pe_chicken) ((((unsigned long)(pe_chicken)) & PE_CHICKEN_TXCPY_FMT_MASK) >> PE_CHICKEN_TXCPY_FMT_SHIFT)
#endif

#ifndef PE_CHICKEN_TXCPY_CCV_SIZE
#define PE_CHICKEN_TXCPY_CCV_SIZE 1
#endif
#ifndef PE_CHICKEN_TXCPY_CCV_SHIFT
#define PE_CHICKEN_TXCPY_CCV_SHIFT 2
#endif
#ifndef PE_CHICKEN_TXCPY_CCV_MASK
#define PE_CHICKEN_TXCPY_CCV_MASK 0x00000004
#endif
#ifndef PE_CHICKEN_GET_TXCPY_CCV
#define PE_CHICKEN_GET_TXCPY_CCV(pe_chicken) ((((unsigned long)(pe_chicken)) & PE_CHICKEN_TXCPY_CCV_MASK) >> PE_CHICKEN_TXCPY_CCV_SHIFT)
#endif

#ifndef PE_CHICKEN_BLENDOP_SIZE
#define PE_CHICKEN_BLENDOP_SIZE 1
#endif
#ifndef PE_CHICKEN_BLENDOP_SHIFT
#define PE_CHICKEN_BLENDOP_SHIFT 3
#endif
#ifndef PE_CHICKEN_BLENDOP_MASK
#define PE_CHICKEN_BLENDOP_MASK 0x00000008
#endif
#ifndef PE_CHICKEN_GET_BLENDOP
#define PE_CHICKEN_GET_BLENDOP(pe_chicken) ((((unsigned long)(pe_chicken)) & PE_CHICKEN_BLENDOP_MASK) >> PE_CHICKEN_BLENDOP_SHIFT)
#endif

#ifndef PE_CHICKEN_RID_SIZE
#define PE_CHICKEN_RID_SIZE 8
#endif
#ifndef PE_CHICKEN_RID_SHIFT
#define PE_CHICKEN_RID_SHIFT 24
#endif
#ifndef PE_CHICKEN_RID_MASK
#define PE_CHICKEN_RID_MASK 0xff000000
#endif
#ifndef PE_CHICKEN_GET_RID
#define PE_CHICKEN_GET_RID(pe_chicken) ((((unsigned long)(pe_chicken)) & PE_CHICKEN_RID_MASK) >> PE_CHICKEN_RID_SHIFT)
#endif

#ifndef PE_CMODE0_RID_SIZE
#define PE_CMODE0_RID_SIZE 8
#endif
#ifndef PE_CMODE0_RID_SHIFT
#define PE_CMODE0_RID_SHIFT 24
#endif
#ifndef PE_CMODE0_RID_MASK
#define PE_CMODE0_RID_MASK 0xff000000
#endif
#ifndef PE_CMODE0_GET_RID
#define PE_CMODE0_GET_RID(pe_cmode0) ((((unsigned long)(pe_cmode0)) & PE_CMODE0_RID_MASK) >> PE_CMODE0_RID_SHIFT)
#endif

#ifndef PE_CMODE1_RID_SIZE
#define PE_CMODE1_RID_SIZE 8
#endif
#ifndef PE_CMODE1_RID_SHIFT
#define PE_CMODE1_RID_SHIFT 24
#endif
#ifndef PE_CMODE1_RID_MASK
#define PE_CMODE1_RID_MASK 0xff000000
#endif
#ifndef PE_CMODE1_GET_RID
#define PE_CMODE1_GET_RID(pe_cmode1) ((((unsigned long)(pe_cmode1)) & PE_CMODE1_RID_MASK) >> PE_CMODE1_RID_SHIFT)
#endif

#ifndef PE_ZMODE_RID_SIZE
#define PE_ZMODE_RID_SIZE 8
#endif
#ifndef PE_ZMODE_RID_SHIFT
#define PE_ZMODE_RID_SHIFT 24
#endif
#ifndef PE_ZMODE_RID_MASK
#define PE_ZMODE_RID_MASK 0xff000000
#endif
#ifndef PE_ZMODE_GET_RID
#define PE_ZMODE_GET_RID(pe_zmode) ((((unsigned long)(pe_zmode)) & PE_ZMODE_RID_MASK) >> PE_ZMODE_RID_SHIFT)
#endif

#ifndef PE_CONTROL_RID_SIZE
#define PE_CONTROL_RID_SIZE 8
#endif
#ifndef PE_CONTROL_RID_SHIFT
#define PE_CONTROL_RID_SHIFT 24
#endif
#ifndef PE_CONTROL_RID_MASK
#define PE_CONTROL_RID_MASK 0xff000000
#endif
#ifndef PE_CONTROL_GET_RID
#define PE_CONTROL_GET_RID(pe_control) ((((unsigned long)(pe_control)) & PE_CONTROL_RID_MASK) >> PE_CONTROL_RID_SHIFT)
#endif

#ifndef PE_COPY_CMD_GAMMA_SIZE
#define PE_COPY_CMD_GAMMA_SIZE 2
#endif
#ifndef PE_COPY_CMD_GAMMA_SHIFT
#define PE_COPY_CMD_GAMMA_SHIFT 7
#endif
#ifndef PE_COPY_CMD_GAMMA_MASK
#define PE_COPY_CMD_GAMMA_MASK 0x00000180
#endif
#ifndef PE_COPY_CMD_GET_GAMMA
#define PE_COPY_CMD_GET_GAMMA(pe_copy_cmd) ((((unsigned long)(pe_copy_cmd)) & PE_COPY_CMD_GAMMA_MASK) >> PE_COPY_CMD_GAMMA_SHIFT)
#endif

#ifndef PE_TOKEN_TOKEN_SIZE
#define PE_TOKEN_TOKEN_SIZE 16
#endif
#ifndef PE_TOKEN_TOKEN_SHIFT
#define PE_TOKEN_TOKEN_SHIFT 0
#endif
#ifndef PE_TOKEN_TOKEN_MASK
#define PE_TOKEN_TOKEN_MASK 0x0000ffff
#endif
#ifndef PE_TOKEN_GET_TOKEN
#define PE_TOKEN_GET_TOKEN(pe_token) ((((unsigned long)(pe_token)) & PE_TOKEN_TOKEN_MASK) >> PE_TOKEN_TOKEN_SHIFT)
#endif
#ifndef PE_TOKEN_SET_TOKEN
#define PE_TOKEN_SET_TOKEN(pe_token, token)                                                                                                          \
    {                                                                                                                                                \
        FDL_ASSERT(!((token) & ~((1 << PE_TOKEN_TOKEN_SIZE) - 1)));                                                                                  \
        pe_token = (((unsigned long)(pe_token)) & ~PE_TOKEN_TOKEN_MASK) | (((unsigned long)(token)) << PE_TOKEN_TOKEN_SHIFT);                        \
    }
#endif

#ifndef PE_TOKEN_RID_SIZE
#define PE_TOKEN_RID_SIZE 8
#endif
#ifndef PE_TOKEN_RID_SHIFT
#define PE_TOKEN_RID_SHIFT 24
#endif
#ifndef PE_TOKEN_RID_MASK
#define PE_TOKEN_RID_MASK 0xff000000
#endif
#ifndef PE_TOKEN_GET_RID
#define PE_TOKEN_GET_RID(pe_token) ((((unsigned long)(pe_token)) & PE_TOKEN_RID_MASK) >> PE_TOKEN_RID_SHIFT)
#endif
#ifndef PE_TOKEN_SET_RID
#define PE_TOKEN_SET_RID(pe_token, rid)                                                                                                              \
    {                                                                                                                                                \
        FDL_ASSERT(!((rid) & ~((1 << PE_TOKEN_RID_SIZE) - 1)));                                                                                      \
        pe_token = (((unsigned long)(pe_token)) & ~PE_TOKEN_RID_MASK) | (((unsigned long)(rid)) << PE_TOKEN_RID_SHIFT);                              \
    }
#endif

#ifndef PE_TOKEN_INT_TOKEN_SIZE
#define PE_TOKEN_INT_TOKEN_SIZE 16
#endif
#ifndef PE_TOKEN_INT_TOKEN_SHIFT
#define PE_TOKEN_INT_TOKEN_SHIFT 0
#endif
#ifndef PE_TOKEN_INT_TOKEN_MASK
#define PE_TOKEN_INT_TOKEN_MASK 0x0000ffff
#endif
#ifndef PE_TOKEN_INT_GET_TOKEN
#define PE_TOKEN_INT_GET_TOKEN(pe_token_int) ((((unsigned long)(pe_token_int)) & PE_TOKEN_INT_TOKEN_MASK) >> PE_TOKEN_INT_TOKEN_SHIFT)
#endif
#ifndef PE_TOKEN_INT_SET_TOKEN
#define PE_TOKEN_INT_SET_TOKEN(pe_token_int, token)                                                                                                  \
    {                                                                                                                                                \
        FDL_ASSERT(!((token) & ~((1 << PE_TOKEN_INT_TOKEN_SIZE) - 1)));                                                                              \
        pe_token_int = (((unsigned long)(pe_token_int)) & ~PE_TOKEN_INT_TOKEN_MASK) | (((unsigned long)(token)) << PE_TOKEN_INT_TOKEN_SHIFT);        \
    }
#endif

#ifndef PE_TOKEN_INT_RID_SIZE
#define PE_TOKEN_INT_RID_SIZE 8
#endif
#ifndef PE_TOKEN_INT_RID_SHIFT
#define PE_TOKEN_INT_RID_SHIFT 24
#endif
#ifndef PE_TOKEN_INT_RID_MASK
#define PE_TOKEN_INT_RID_MASK 0xff000000
#endif
#ifndef PE_TOKEN_INT_GET_RID
#define PE_TOKEN_INT_GET_RID(pe_token_int) ((((unsigned long)(pe_token_int)) & PE_TOKEN_INT_RID_MASK) >> PE_TOKEN_INT_RID_SHIFT)
#endif
#ifndef PE_TOKEN_INT_SET_RID
#define PE_TOKEN_INT_SET_RID(pe_token_int, rid)                                                                                                      \
    {                                                                                                                                                \
        FDL_ASSERT(!((rid) & ~((1 << PE_TOKEN_INT_RID_SIZE) - 1)));                                                                                  \
        pe_token_int = (((unsigned long)(pe_token_int)) & ~PE_TOKEN_INT_RID_MASK) | (((unsigned long)(rid)) << PE_TOKEN_INT_RID_SHIFT);              \
    }
#endif
#ifndef PE_TOKEN_INT_TOTAL_SIZE
#define PE_TOKEN_INT_TOTAL_SIZE 32
#endif
#ifndef PE_TOKEN_INT
#define PE_TOKEN_INT(token, rid) ((((unsigned long)(token)) << PE_TOKEN_INT_TOKEN_SHIFT) | (((unsigned long)(rid)) << PE_TOKEN_INT_RID_SHIFT))
#endif

#ifndef PE_FINISH_DST_SIZE
#define PE_FINISH_DST_SIZE 2
#endif
#ifndef PE_FINISH_DST_SHIFT
#define PE_FINISH_DST_SHIFT 0
#endif
#ifndef PE_FINISH_DST_MASK
#define PE_FINISH_DST_MASK 0x00000003
#endif
#ifndef PE_FINISH_GET_DST
#define PE_FINISH_GET_DST(pe_finish) ((((unsigned long)(pe_finish)) & PE_FINISH_DST_MASK) >> PE_FINISH_DST_SHIFT)
#endif
#ifndef PE_FINISH_SET_DST
#define PE_FINISH_SET_DST(pe_finish, dst)                                                                                                            \
    {                                                                                                                                                \
        FDL_ASSERT(!((dst) & ~((1 << PE_FINISH_DST_SIZE) - 1)));                                                                                     \
        pe_finish = (((unsigned long)(pe_finish)) & ~PE_FINISH_DST_MASK) | (((unsigned long)(dst)) << PE_FINISH_DST_SHIFT);                          \
    }
#endif
#ifndef PE_FINISH_PAD0_SIZE
#define PE_FINISH_PAD0_SIZE 22
#endif
#ifndef PE_FINISH_PAD0_SHIFT
#define PE_FINISH_PAD0_SHIFT 2
#endif
#ifndef PE_FINISH_PAD0_MASK
#define PE_FINISH_PAD0_MASK 0x00fffffc
#endif
#ifndef PE_FINISH_GET_PAD0
#define PE_FINISH_GET_PAD0(pe_finish) ((((unsigned long)(pe_finish)) & PE_FINISH_PAD0_MASK) >> PE_FINISH_PAD0_SHIFT)
#endif
#ifndef PE_FINISH_SET_PAD0
#define PE_FINISH_SET_PAD0(pe_finish, pad0)                                                                                                          \
    {                                                                                                                                                \
        FDL_ASSERT(!((pad0) & ~((1 << PE_FINISH_PAD0_SIZE) - 1)));                                                                                   \
        pe_finish = (((unsigned long)(pe_finish)) & ~PE_FINISH_PAD0_MASK) | (((unsigned long)(pad0)) << PE_FINISH_PAD0_SHIFT);                       \
    }
#endif
#ifndef PE_FINISH_RID_SIZE
#define PE_FINISH_RID_SIZE 8
#endif
#ifndef PE_FINISH_RID_SHIFT
#define PE_FINISH_RID_SHIFT 24
#endif
#ifndef PE_FINISH_RID_MASK
#define PE_FINISH_RID_MASK 0xff000000
#endif
#ifndef PE_FINISH_GET_RID
#define PE_FINISH_GET_RID(pe_finish) ((((unsigned long)(pe_finish)) & PE_FINISH_RID_MASK) >> PE_FINISH_RID_SHIFT)
#endif
#ifndef PE_FINISH_SET_RID
#define PE_FINISH_SET_RID(pe_finish, rid)                                                                                                            \
    {                                                                                                                                                \
        FDL_ASSERT(!((rid) & ~((1 << PE_FINISH_RID_SIZE) - 1)));                                                                                     \
        pe_finish = (((unsigned long)(pe_finish)) & ~PE_FINISH_RID_MASK) | (((unsigned long)(rid)) << PE_FINISH_RID_SHIFT);                          \
    }
#endif
#ifndef PE_FINISH_TOTAL_SIZE
#define PE_FINISH_TOTAL_SIZE 32
#endif
#ifndef PE_FINISH
#define PE_FINISH(dst, rid) ((((unsigned long)(dst)) << PE_FINISH_DST_SHIFT) | (((unsigned long)(rid)) << PE_FINISH_RID_SHIFT))
#endif

#ifndef PE_PI_CTL_AFMT_SIZE
#define PE_PI_CTL_AFMT_SIZE 2
#endif
#ifndef PE_PI_CTL_AFMT_SHIFT
#define PE_PI_CTL_AFMT_SHIFT 0
#endif
#ifndef PE_PI_CTL_AFMT_MASK
#define PE_PI_CTL_AFMT_MASK 0x00000003
#endif
#ifndef PE_PI_CTL_GET_AFMT
#define PE_PI_CTL_GET_AFMT(pe_pi_ctl) ((((unsigned long)(pe_pi_ctl)) & PE_PI_CTL_AFMT_MASK) >> PE_PI_CTL_AFMT_SHIFT)
#endif
#ifndef PE_PI_CTL_SET_AFMT
#define PE_PI_CTL_SET_AFMT(pe_pi_ctl, afmt)                                                                                                          \
    {                                                                                                                                                \
        FDL_ASSERT(!((afmt) & ~((1 << PE_PI_CTL_AFMT_SIZE) - 1)));                                                                                   \
        pe_pi_ctl = (((unsigned long)(pe_pi_ctl)) & ~PE_PI_CTL_AFMT_MASK) | (((unsigned long)(afmt)) << PE_PI_CTL_AFMT_SHIFT);                       \
    }
#endif
#ifndef PE_PI_CTL_ZFMT_SIZE
#define PE_PI_CTL_ZFMT_SIZE 1
#endif
#ifndef PE_PI_CTL_ZFMT_SHIFT
#define PE_PI_CTL_ZFMT_SHIFT 2
#endif
#ifndef PE_PI_CTL_ZFMT_MASK
#define PE_PI_CTL_ZFMT_MASK 0x00000004
#endif
#ifndef PE_PI_CTL_GET_ZFMT
#define PE_PI_CTL_GET_ZFMT(pe_pi_ctl) ((((unsigned long)(pe_pi_ctl)) & PE_PI_CTL_ZFMT_MASK) >> PE_PI_CTL_ZFMT_SHIFT)
#endif
#ifndef PE_PI_CTL_SET_ZFMT
#define PE_PI_CTL_SET_ZFMT(pe_pi_ctl, zfmt)                                                                                                          \
    {                                                                                                                                                \
        FDL_ASSERT(!((zfmt) & ~((1 << PE_PI_CTL_ZFMT_SIZE) - 1)));                                                                                   \
        pe_pi_ctl = (((unsigned long)(pe_pi_ctl)) & ~PE_PI_CTL_ZFMT_MASK) | (((unsigned long)(zfmt)) << PE_PI_CTL_ZFMT_SHIFT);                       \
    }
#endif
#ifndef PE_PI_CTL_PAD0_SIZE
#define PE_PI_CTL_PAD0_SIZE 21
#endif
#ifndef PE_PI_CTL_PAD0_SHIFT
#define PE_PI_CTL_PAD0_SHIFT 3
#endif
#ifndef PE_PI_CTL_PAD0_MASK
#define PE_PI_CTL_PAD0_MASK 0x00fffff8
#endif
#ifndef PE_PI_CTL_GET_PAD0
#define PE_PI_CTL_GET_PAD0(pe_pi_ctl) ((((unsigned long)(pe_pi_ctl)) & PE_PI_CTL_PAD0_MASK) >> PE_PI_CTL_PAD0_SHIFT)
#endif
#ifndef PE_PI_CTL_SET_PAD0
#define PE_PI_CTL_SET_PAD0(pe_pi_ctl, pad0)                                                                                                          \
    {                                                                                                                                                \
        FDL_ASSERT(!((pad0) & ~((1 << PE_PI_CTL_PAD0_SIZE) - 1)));                                                                                   \
        pe_pi_ctl = (((unsigned long)(pe_pi_ctl)) & ~PE_PI_CTL_PAD0_MASK) | (((unsigned long)(pad0)) << PE_PI_CTL_PAD0_SHIFT);                       \
    }
#endif
#ifndef PE_PI_CTL_RID_SIZE
#define PE_PI_CTL_RID_SIZE 8
#endif
#ifndef PE_PI_CTL_RID_SHIFT
#define PE_PI_CTL_RID_SHIFT 24
#endif
#ifndef PE_PI_CTL_RID_MASK
#define PE_PI_CTL_RID_MASK 0xff000000
#endif
#ifndef PE_PI_CTL_GET_RID
#define PE_PI_CTL_GET_RID(pe_pi_ctl) ((((unsigned long)(pe_pi_ctl)) & PE_PI_CTL_RID_MASK) >> PE_PI_CTL_RID_SHIFT)
#endif
#ifndef PE_PI_CTL_SET_RID
#define PE_PI_CTL_SET_RID(pe_pi_ctl, rid)                                                                                                            \
    {                                                                                                                                                \
        FDL_ASSERT(!((rid) & ~((1 << PE_PI_CTL_RID_SIZE) - 1)));                                                                                     \
        pe_pi_ctl = (((unsigned long)(pe_pi_ctl)) & ~PE_PI_CTL_RID_MASK) | (((unsigned long)(rid)) << PE_PI_CTL_RID_SHIFT);                          \
    }
#endif
#ifndef PE_PI_CTL_TOTAL_SIZE
#define PE_PI_CTL_TOTAL_SIZE 32
#endif
#ifndef PE_PI_CTL
#define PE_PI_CTL(afmt, zfmt, rid)                                                                                                                   \
    ((((unsigned long)(afmt)) << PE_PI_CTL_AFMT_SHIFT) | (((unsigned long)(zfmt)) << PE_PI_CTL_ZFMT_SHIFT) |                                         \
     (((unsigned long)(rid)) << PE_PI_CTL_RID_SHIFT))
#endif

#ifndef PE_CMODE0_BLEND_ENABLE_SIZE
#define PE_CMODE0_BLEND_ENABLE_SIZE 1
#endif
#ifndef PE_CMODE0_BLEND_ENABLE_SHIFT
#define PE_CMODE0_BLEND_ENABLE_SHIFT 0
#endif
#ifndef PE_CMODE0_BLEND_ENABLE_MASK
#define PE_CMODE0_BLEND_ENABLE_MASK 0x00000001
#endif
#ifndef PE_CMODE0_GET_BLEND_ENABLE
#define PE_CMODE0_GET_BLEND_ENABLE(pe_cmode0) ((((unsigned long)(pe_cmode0)) & PE_CMODE0_BLEND_ENABLE_MASK) >> PE_CMODE0_BLEND_ENABLE_SHIFT)
#endif
#ifndef PE_CMODE0_SET_BLEND_ENABLE
#define PE_CMODE0_SET_BLEND_ENABLE(pe_cmode0, blend_enable)                                                                                          \
    {                                                                                                                                                \
        FDL_ASSERT(!((blend_enable) & ~((1 << PE_CMODE0_BLEND_ENABLE_SIZE) - 1)));                                                                   \
        pe_cmode0 =                                                                                                                                  \
            (((unsigned long)(pe_cmode0)) & ~PE_CMODE0_BLEND_ENABLE_MASK) | (((unsigned long)(blend_enable)) << PE_CMODE0_BLEND_ENABLE_SHIFT);       \
    }
#endif
#ifndef PE_CMODE0_LOGICOP_ENABLE_SIZE
#define PE_CMODE0_LOGICOP_ENABLE_SIZE 1
#endif
#ifndef PE_CMODE0_LOGICOP_ENABLE_SHIFT
#define PE_CMODE0_LOGICOP_ENABLE_SHIFT 1
#endif
#ifndef PE_CMODE0_LOGICOP_ENABLE_MASK
#define PE_CMODE0_LOGICOP_ENABLE_MASK 0x00000002
#endif
#ifndef PE_CMODE0_GET_LOGICOP_ENABLE
#define PE_CMODE0_GET_LOGICOP_ENABLE(pe_cmode0) ((((unsigned long)(pe_cmode0)) & PE_CMODE0_LOGICOP_ENABLE_MASK) >> PE_CMODE0_LOGICOP_ENABLE_SHIFT)
#endif
#ifndef PE_CMODE0_SET_LOGICOP_ENABLE
#define PE_CMODE0_SET_LOGICOP_ENABLE(pe_cmode0, logicop_enable)                                                                                      \
    {                                                                                                                                                \
        FDL_ASSERT(!((logicop_enable) & ~((1 << PE_CMODE0_LOGICOP_ENABLE_SIZE) - 1)));                                                               \
        pe_cmode0 =                                                                                                                                  \
            (((unsigned long)(pe_cmode0)) & ~PE_CMODE0_LOGICOP_ENABLE_MASK) | (((unsigned long)(logicop_enable)) << PE_CMODE0_LOGICOP_ENABLE_SHIFT); \
    }
#endif
#ifndef PE_CMODE0_DITHER_ENABLE_SIZE
#define PE_CMODE0_DITHER_ENABLE_SIZE 1
#endif
#ifndef PE_CMODE0_DITHER_ENABLE_SHIFT
#define PE_CMODE0_DITHER_ENABLE_SHIFT 2
#endif
#ifndef PE_CMODE0_DITHER_ENABLE_MASK
#define PE_CMODE0_DITHER_ENABLE_MASK 0x00000004
#endif
#ifndef PE_CMODE0_GET_DITHER_ENABLE
#define PE_CMODE0_GET_DITHER_ENABLE(pe_cmode0) ((((unsigned long)(pe_cmode0)) & PE_CMODE0_DITHER_ENABLE_MASK) >> PE_CMODE0_DITHER_ENABLE_SHIFT)
#endif
#ifndef PE_CMODE0_SET_DITHER_ENABLE
#define PE_CMODE0_SET_DITHER_ENABLE(pe_cmode0, dither_enable)                                                                                        \
    {                                                                                                                                                \
        FDL_ASSERT(!((dither_enable) & ~((1 << PE_CMODE0_DITHER_ENABLE_SIZE) - 1)));                                                                 \
        pe_cmode0 =                                                                                                                                  \
            (((unsigned long)(pe_cmode0)) & ~PE_CMODE0_DITHER_ENABLE_MASK) | (((unsigned long)(dither_enable)) << PE_CMODE0_DITHER_ENABLE_SHIFT);    \
    }
#endif
#ifndef PE_CMODE0_COLOR_MASK_SIZE
#define PE_CMODE0_COLOR_MASK_SIZE 1
#endif
#ifndef PE_CMODE0_COLOR_MASK_SHIFT
#define PE_CMODE0_COLOR_MASK_SHIFT 3
#endif
#ifndef PE_CMODE0_COLOR_MASK_MASK
#define PE_CMODE0_COLOR_MASK_MASK 0x00000008
#endif
#ifndef PE_CMODE0_GET_COLOR_MASK
#define PE_CMODE0_GET_COLOR_MASK(pe_cmode0) ((((unsigned long)(pe_cmode0)) & PE_CMODE0_COLOR_MASK_MASK) >> PE_CMODE0_COLOR_MASK_SHIFT)
#endif
#ifndef PE_CMODE0_SET_COLOR_MASK
#define PE_CMODE0_SET_COLOR_MASK(pe_cmode0, color_mask)                                                                                              \
    {                                                                                                                                                \
        FDL_ASSERT(!((color_mask) & ~((1 << PE_CMODE0_COLOR_MASK_SIZE) - 1)));                                                                       \
        pe_cmode0 = (((unsigned long)(pe_cmode0)) & ~PE_CMODE0_COLOR_MASK_MASK) | (((unsigned long)(color_mask)) << PE_CMODE0_COLOR_MASK_SHIFT);     \
    }
#endif
#ifndef PE_CMODE0_ALPHA_MASK_SIZE
#define PE_CMODE0_ALPHA_MASK_SIZE 1
#endif
#ifndef PE_CMODE0_ALPHA_MASK_SHIFT
#define PE_CMODE0_ALPHA_MASK_SHIFT 4
#endif
#ifndef PE_CMODE0_ALPHA_MASK_MASK
#define PE_CMODE0_ALPHA_MASK_MASK 0x00000010
#endif
#ifndef PE_CMODE0_GET_ALPHA_MASK
#define PE_CMODE0_GET_ALPHA_MASK(pe_cmode0) ((((unsigned long)(pe_cmode0)) & PE_CMODE0_ALPHA_MASK_MASK) >> PE_CMODE0_ALPHA_MASK_SHIFT)
#endif
#ifndef PE_CMODE0_SET_ALPHA_MASK
#define PE_CMODE0_SET_ALPHA_MASK(pe_cmode0, alpha_mask)                                                                                              \
    {                                                                                                                                                \
        FDL_ASSERT(!((alpha_mask) & ~((1 << PE_CMODE0_ALPHA_MASK_SIZE) - 1)));                                                                       \
        pe_cmode0 = (((unsigned long)(pe_cmode0)) & ~PE_CMODE0_ALPHA_MASK_MASK) | (((unsigned long)(alpha_mask)) << PE_CMODE0_ALPHA_MASK_SHIFT);     \
    }
#endif
#ifndef PE_CMODE0_DFACTOR_SIZE
#define PE_CMODE0_DFACTOR_SIZE 3
#endif
#ifndef PE_CMODE0_DFACTOR_SHIFT
#define PE_CMODE0_DFACTOR_SHIFT 5
#endif
#ifndef PE_CMODE0_DFACTOR_MASK
#define PE_CMODE0_DFACTOR_MASK 0x000000e0
#endif
#ifndef PE_CMODE0_GET_DFACTOR
#define PE_CMODE0_GET_DFACTOR(pe_cmode0) ((((unsigned long)(pe_cmode0)) & PE_CMODE0_DFACTOR_MASK) >> PE_CMODE0_DFACTOR_SHIFT)
#endif
#ifndef PE_CMODE0_SET_DFACTOR
#define PE_CMODE0_SET_DFACTOR(pe_cmode0, dfactor)                                                                                                    \
    {                                                                                                                                                \
        FDL_ASSERT(!((dfactor) & ~((1 << PE_CMODE0_DFACTOR_SIZE) - 1)));                                                                             \
        pe_cmode0 = (((unsigned long)(pe_cmode0)) & ~PE_CMODE0_DFACTOR_MASK) | (((unsigned long)(dfactor)) << PE_CMODE0_DFACTOR_SHIFT);              \
    }
#endif
#ifndef PE_CMODE0_SFACTOR_SIZE
#define PE_CMODE0_SFACTOR_SIZE 3
#endif
#ifndef PE_CMODE0_SFACTOR_SHIFT
#define PE_CMODE0_SFACTOR_SHIFT 8
#endif
#ifndef PE_CMODE0_SFACTOR_MASK
#define PE_CMODE0_SFACTOR_MASK 0x00000700
#endif
#ifndef PE_CMODE0_GET_SFACTOR
#define PE_CMODE0_GET_SFACTOR(pe_cmode0) ((((unsigned long)(pe_cmode0)) & PE_CMODE0_SFACTOR_MASK) >> PE_CMODE0_SFACTOR_SHIFT)
#endif
#ifndef PE_CMODE0_SET_SFACTOR
#define PE_CMODE0_SET_SFACTOR(pe_cmode0, sfactor)                                                                                                    \
    {                                                                                                                                                \
        FDL_ASSERT(!((sfactor) & ~((1 << PE_CMODE0_SFACTOR_SIZE) - 1)));                                                                             \
        pe_cmode0 = (((unsigned long)(pe_cmode0)) & ~PE_CMODE0_SFACTOR_MASK) | (((unsigned long)(sfactor)) << PE_CMODE0_SFACTOR_SHIFT);              \
    }
#endif
#ifndef PE_CMODE0_BLENDOP_SIZE
#define PE_CMODE0_BLENDOP_SIZE 1
#endif
#ifndef PE_CMODE0_BLENDOP_SHIFT
#define PE_CMODE0_BLENDOP_SHIFT 11
#endif
#ifndef PE_CMODE0_BLENDOP_MASK
#define PE_CMODE0_BLENDOP_MASK 0x00000800
#endif
#ifndef PE_CMODE0_GET_BLENDOP
#define PE_CMODE0_GET_BLENDOP(pe_cmode0) ((((unsigned long)(pe_cmode0)) & PE_CMODE0_BLENDOP_MASK) >> PE_CMODE0_BLENDOP_SHIFT)
#endif
#ifndef PE_CMODE0_SET_BLENDOP
#define PE_CMODE0_SET_BLENDOP(pe_cmode0, blendop)                                                                                                    \
    {                                                                                                                                                \
        FDL_ASSERT(!((blendop) & ~((1 << PE_CMODE0_BLENDOP_SIZE) - 1)));                                                                             \
        pe_cmode0 = (((unsigned long)(pe_cmode0)) & ~PE_CMODE0_BLENDOP_MASK) | (((unsigned long)(blendop)) << PE_CMODE0_BLENDOP_SHIFT);              \
    }
#endif
#ifndef PE_CMODE0_LOGICOP_SIZE
#define PE_CMODE0_LOGICOP_SIZE 4
#endif
#ifndef PE_CMODE0_LOGICOP_SHIFT
#define PE_CMODE0_LOGICOP_SHIFT 12
#endif
#ifndef PE_CMODE0_LOGICOP_MASK
#define PE_CMODE0_LOGICOP_MASK 0x0000f000
#endif
#ifndef PE_CMODE0_GET_LOGICOP
#define PE_CMODE0_GET_LOGICOP(pe_cmode0) ((((unsigned long)(pe_cmode0)) & PE_CMODE0_LOGICOP_MASK) >> PE_CMODE0_LOGICOP_SHIFT)
#endif
#ifndef PE_CMODE0_SET_LOGICOP
#define PE_CMODE0_SET_LOGICOP(pe_cmode0, logicop)                                                                                                    \
    {                                                                                                                                                \
        FDL_ASSERT(!((logicop) & ~((1 << PE_CMODE0_LOGICOP_SIZE) - 1)));                                                                             \
        pe_cmode0 = (((unsigned long)(pe_cmode0)) & ~PE_CMODE0_LOGICOP_MASK) | (((unsigned long)(logicop)) << PE_CMODE0_LOGICOP_SHIFT);              \
    }
#endif
#ifndef PE_CMODE0_PAD0_SIZE
#define PE_CMODE0_PAD0_SIZE 8
#endif
#ifndef PE_CMODE0_PAD0_SHIFT
#define PE_CMODE0_PAD0_SHIFT 16
#endif
#ifndef PE_CMODE0_PAD0_MASK
#define PE_CMODE0_PAD0_MASK 0x00ff0000
#endif
#ifndef PE_CMODE0_GET_PAD0
#define PE_CMODE0_GET_PAD0(pe_cmode0) ((((unsigned long)(pe_cmode0)) & PE_CMODE0_PAD0_MASK) >> PE_CMODE0_PAD0_SHIFT)
#endif
#ifndef PE_CMODE0_SET_PAD0
#define PE_CMODE0_SET_PAD0(pe_cmode0, pad0)                                                                                                          \
    {                                                                                                                                                \
        FDL_ASSERT(!((pad0) & ~((1 << PE_CMODE0_PAD0_SIZE) - 1)));                                                                                   \
        pe_cmode0 = (((unsigned long)(pe_cmode0)) & ~PE_CMODE0_PAD0_MASK) | (((unsigned long)(pad0)) << PE_CMODE0_PAD0_SHIFT);                       \
    }
#endif
#ifndef PE_CMODE0_RID_SIZE
#define PE_CMODE0_RID_SIZE 8
#endif
#ifndef PE_CMODE0_RID_SHIFT
#define PE_CMODE0_RID_SHIFT 24
#endif
#ifndef PE_CMODE0_RID_MASK
#define PE_CMODE0_RID_MASK 0xff000000
#endif
#ifndef PE_CMODE0_GET_RID
#define PE_CMODE0_GET_RID(pe_cmode0) ((((unsigned long)(pe_cmode0)) & PE_CMODE0_RID_MASK) >> PE_CMODE0_RID_SHIFT)
#endif
#ifndef PE_CMODE0_SET_RID
#define PE_CMODE0_SET_RID(pe_cmode0, rid)                                                                                                            \
    {                                                                                                                                                \
        FDL_ASSERT(!((rid) & ~((1 << PE_CMODE0_RID_SIZE) - 1)));                                                                                     \
        pe_cmode0 = (((unsigned long)(pe_cmode0)) & ~PE_CMODE0_RID_MASK) | (((unsigned long)(rid)) << PE_CMODE0_RID_SHIFT);                          \
    }
#endif
#ifndef PE_CMODE0_TOTAL_SIZE
#define PE_CMODE0_TOTAL_SIZE 32
#endif
#ifndef PE_CMODE0
#define PE_CMODE0(blend_enable, logicop_enable, dither_enable, color_mask, alpha_mask, dfactor, sfactor, blendop, logicop, rid)                      \
    ((((unsigned long)(blend_enable)) << PE_CMODE0_BLEND_ENABLE_SHIFT) | (((unsigned long)(logicop_enable)) << PE_CMODE0_LOGICOP_ENABLE_SHIFT) |     \
     (((unsigned long)(dither_enable)) << PE_CMODE0_DITHER_ENABLE_SHIFT) | (((unsigned long)(color_mask)) << PE_CMODE0_COLOR_MASK_SHIFT) |           \
     (((unsigned long)(alpha_mask)) << PE_CMODE0_ALPHA_MASK_SHIFT) | (((unsigned long)(dfactor)) << PE_CMODE0_DFACTOR_SHIFT) |                       \
     (((unsigned long)(sfactor)) << PE_CMODE0_SFACTOR_SHIFT) | (((unsigned long)(blendop)) << PE_CMODE0_BLENDOP_SHIFT) |                             \
     (((unsigned long)(logicop)) << PE_CMODE0_LOGICOP_SHIFT) | (((unsigned long)(rid)) << PE_CMODE0_RID_SHIFT))
#endif

#ifndef PE_CMODE1_CONSTANT_ALPHA_SIZE
#define PE_CMODE1_CONSTANT_ALPHA_SIZE 8
#endif
#ifndef PE_CMODE1_CONSTANT_ALPHA_SHIFT
#define PE_CMODE1_CONSTANT_ALPHA_SHIFT 0
#endif
#ifndef PE_CMODE1_CONSTANT_ALPHA_MASK
#define PE_CMODE1_CONSTANT_ALPHA_MASK 0x000000ff
#endif
#ifndef PE_CMODE1_GET_CONSTANT_ALPHA
#define PE_CMODE1_GET_CONSTANT_ALPHA(pe_cmode1) ((((unsigned long)(pe_cmode1)) & PE_CMODE1_CONSTANT_ALPHA_MASK) >> PE_CMODE1_CONSTANT_ALPHA_SHIFT)
#endif
#ifndef PE_CMODE1_SET_CONSTANT_ALPHA
#define PE_CMODE1_SET_CONSTANT_ALPHA(pe_cmode1, constant_alpha)                                                                                      \
    {                                                                                                                                                \
        FDL_ASSERT(!((constant_alpha) & ~((1 << PE_CMODE1_CONSTANT_ALPHA_SIZE) - 1)));                                                               \
        pe_cmode1 =                                                                                                                                  \
            (((unsigned long)(pe_cmode1)) & ~PE_CMODE1_CONSTANT_ALPHA_MASK) | (((unsigned long)(constant_alpha)) << PE_CMODE1_CONSTANT_ALPHA_SHIFT); \
    }
#endif
#ifndef PE_CMODE1_CONSTANT_ALPHA_ENABLE_SIZE
#define PE_CMODE1_CONSTANT_ALPHA_ENABLE_SIZE 1
#endif
#ifndef PE_CMODE1_CONSTANT_ALPHA_ENABLE_SHIFT
#define PE_CMODE1_CONSTANT_ALPHA_ENABLE_SHIFT 8
#endif
#ifndef PE_CMODE1_CONSTANT_ALPHA_ENABLE_MASK
#define PE_CMODE1_CONSTANT_ALPHA_ENABLE_MASK 0x00000100
#endif
#ifndef PE_CMODE1_GET_CONSTANT_ALPHA_ENABLE
#define PE_CMODE1_GET_CONSTANT_ALPHA_ENABLE(pe_cmode1)                                                                                               \
    ((((unsigned long)(pe_cmode1)) & PE_CMODE1_CONSTANT_ALPHA_ENABLE_MASK) >> PE_CMODE1_CONSTANT_ALPHA_ENABLE_SHIFT)
#endif
#ifndef PE_CMODE1_SET_CONSTANT_ALPHA_ENABLE
#define PE_CMODE1_SET_CONSTANT_ALPHA_ENABLE(pe_cmode1, constant_alpha_enable)                                                                        \
    {                                                                                                                                                \
        FDL_ASSERT(!((constant_alpha_enable) & ~((1 << PE_CMODE1_CONSTANT_ALPHA_ENABLE_SIZE) - 1)));                                                 \
        pe_cmode1 = (((unsigned long)(pe_cmode1)) & ~PE_CMODE1_CONSTANT_ALPHA_ENABLE_MASK) |                                                         \
                    (((unsigned long)(constant_alpha_enable)) << PE_CMODE1_CONSTANT_ALPHA_ENABLE_SHIFT);                                             \
    }
#endif
#ifndef PE_CMODE1_YUV_SIZE
#define PE_CMODE1_YUV_SIZE 2
#endif
#ifndef PE_CMODE1_YUV_SHIFT
#define PE_CMODE1_YUV_SHIFT 9
#endif
#ifndef PE_CMODE1_YUV_MASK
#define PE_CMODE1_YUV_MASK 0x00000600
#endif
#ifndef PE_CMODE1_GET_YUV
#define PE_CMODE1_GET_YUV(pe_cmode1) ((((unsigned long)(pe_cmode1)) & PE_CMODE1_YUV_MASK) >> PE_CMODE1_YUV_SHIFT)
#endif
#ifndef PE_CMODE1_SET_YUV
#define PE_CMODE1_SET_YUV(pe_cmode1, yuv)                                                                                                            \
    {                                                                                                                                                \
        FDL_ASSERT(!((yuv) & ~((1 << PE_CMODE1_YUV_SIZE) - 1)));                                                                                     \
        pe_cmode1 = (((unsigned long)(pe_cmode1)) & ~PE_CMODE1_YUV_MASK) | (((unsigned long)(yuv)) << PE_CMODE1_YUV_SHIFT);                          \
    }
#endif
#ifndef PE_CMODE1_PAD0_SIZE
#define PE_CMODE1_PAD0_SIZE 13
#endif
#ifndef PE_CMODE1_PAD0_SHIFT
#define PE_CMODE1_PAD0_SHIFT 11
#endif
#ifndef PE_CMODE1_PAD0_MASK
#define PE_CMODE1_PAD0_MASK 0x00fff800
#endif
#ifndef PE_CMODE1_GET_PAD0
#define PE_CMODE1_GET_PAD0(pe_cmode1) ((((unsigned long)(pe_cmode1)) & PE_CMODE1_PAD0_MASK) >> PE_CMODE1_PAD0_SHIFT)
#endif
#ifndef PE_CMODE1_SET_PAD0
#define PE_CMODE1_SET_PAD0(pe_cmode1, pad0)                                                                                                          \
    {                                                                                                                                                \
        FDL_ASSERT(!((pad0) & ~((1 << PE_CMODE1_PAD0_SIZE) - 1)));                                                                                   \
        pe_cmode1 = (((unsigned long)(pe_cmode1)) & ~PE_CMODE1_PAD0_MASK) | (((unsigned long)(pad0)) << PE_CMODE1_PAD0_SHIFT);                       \
    }
#endif
#ifndef PE_CMODE1_RID_SIZE
#define PE_CMODE1_RID_SIZE 8
#endif
#ifndef PE_CMODE1_RID_SHIFT
#define PE_CMODE1_RID_SHIFT 24
#endif
#ifndef PE_CMODE1_RID_MASK
#define PE_CMODE1_RID_MASK 0xff000000
#endif
#ifndef PE_CMODE1_GET_RID
#define PE_CMODE1_GET_RID(pe_cmode1) ((((unsigned long)(pe_cmode1)) & PE_CMODE1_RID_MASK) >> PE_CMODE1_RID_SHIFT)
#endif
#ifndef PE_CMODE1_SET_RID
#define PE_CMODE1_SET_RID(pe_cmode1, rid)                                                                                                            \
    {                                                                                                                                                \
        FDL_ASSERT(!((rid) & ~((1 << PE_CMODE1_RID_SIZE) - 1)));                                                                                     \
        pe_cmode1 = (((unsigned long)(pe_cmode1)) & ~PE_CMODE1_RID_MASK) | (((unsigned long)(rid)) << PE_CMODE1_RID_SHIFT);                          \
    }
#endif
#ifndef PE_CMODE1_TOTAL_SIZE
#define PE_CMODE1_TOTAL_SIZE 32
#endif
#ifndef PE_CMODE1
#define PE_CMODE1(constant_alpha, constant_alpha_enable, yuv, rid)                                                                                   \
    ((((unsigned long)(constant_alpha)) << PE_CMODE1_CONSTANT_ALPHA_SHIFT) |                                                                         \
     (((unsigned long)(constant_alpha_enable)) << PE_CMODE1_CONSTANT_ALPHA_ENABLE_SHIFT) | (((unsigned long)(yuv)) << PE_CMODE1_YUV_SHIFT) |         \
     (((unsigned long)(rid)) << PE_CMODE1_RID_SHIFT))
#endif

#ifndef PE_ZMODE_ENABLE_SIZE
#define PE_ZMODE_ENABLE_SIZE 1
#endif
#ifndef PE_ZMODE_ENABLE_SHIFT
#define PE_ZMODE_ENABLE_SHIFT 0
#endif
#ifndef PE_ZMODE_ENABLE_MASK
#define PE_ZMODE_ENABLE_MASK 0x00000001
#endif
#ifndef PE_ZMODE_GET_ENABLE
#define PE_ZMODE_GET_ENABLE(pe_zmode) ((((unsigned long)(pe_zmode)) & PE_ZMODE_ENABLE_MASK) >> PE_ZMODE_ENABLE_SHIFT)
#endif
#ifndef PE_ZMODE_SET_ENABLE
#define PE_ZMODE_SET_ENABLE(pe_zmode, enable)                                                                                                        \
    {                                                                                                                                                \
        FDL_ASSERT(!((enable) & ~((1 << PE_ZMODE_ENABLE_SIZE) - 1)));                                                                                \
        pe_zmode = (((unsigned long)(pe_zmode)) & ~PE_ZMODE_ENABLE_MASK) | (((unsigned long)(enable)) << PE_ZMODE_ENABLE_SHIFT);                     \
    }
#endif
#ifndef PE_ZMODE_FUNC_SIZE
#define PE_ZMODE_FUNC_SIZE 3
#endif
#ifndef PE_ZMODE_FUNC_SHIFT
#define PE_ZMODE_FUNC_SHIFT 1
#endif
#ifndef PE_ZMODE_FUNC_MASK
#define PE_ZMODE_FUNC_MASK 0x0000000e
#endif
#ifndef PE_ZMODE_GET_FUNC
#define PE_ZMODE_GET_FUNC(pe_zmode) ((((unsigned long)(pe_zmode)) & PE_ZMODE_FUNC_MASK) >> PE_ZMODE_FUNC_SHIFT)
#endif
#ifndef PE_ZMODE_SET_FUNC
#define PE_ZMODE_SET_FUNC(pe_zmode, func)                                                                                                            \
    {                                                                                                                                                \
        FDL_ASSERT(!((func) & ~((1 << PE_ZMODE_FUNC_SIZE) - 1)));                                                                                    \
        pe_zmode = (((unsigned long)(pe_zmode)) & ~PE_ZMODE_FUNC_MASK) | (((unsigned long)(func)) << PE_ZMODE_FUNC_SHIFT);                           \
    }
#endif
#ifndef PE_ZMODE_MASK_SIZE
#define PE_ZMODE_MASK_SIZE 1
#endif
#ifndef PE_ZMODE_MASK_SHIFT
#define PE_ZMODE_MASK_SHIFT 4
#endif
#ifndef PE_ZMODE_MASK_MASK
#define PE_ZMODE_MASK_MASK 0x00000010
#endif
#ifndef PE_ZMODE_GET_MASK
#define PE_ZMODE_GET_MASK(pe_zmode) ((((unsigned long)(pe_zmode)) & PE_ZMODE_MASK_MASK) >> PE_ZMODE_MASK_SHIFT)
#endif
#ifndef PE_ZMODE_SET_MASK
#define PE_ZMODE_SET_MASK(pe_zmode, mask)                                                                                                            \
    {                                                                                                                                                \
        FDL_ASSERT(!((mask) & ~((1 << PE_ZMODE_MASK_SIZE) - 1)));                                                                                    \
        pe_zmode = (((unsigned long)(pe_zmode)) & ~PE_ZMODE_MASK_MASK) | (((unsigned long)(mask)) << PE_ZMODE_MASK_SHIFT);                           \
    }
#endif
#ifndef PE_ZMODE_PAD0_SIZE
#define PE_ZMODE_PAD0_SIZE 19
#endif
#ifndef PE_ZMODE_PAD0_SHIFT
#define PE_ZMODE_PAD0_SHIFT 5
#endif
#ifndef PE_ZMODE_PAD0_MASK
#define PE_ZMODE_PAD0_MASK 0x00ffffe0
#endif
#ifndef PE_ZMODE_GET_PAD0
#define PE_ZMODE_GET_PAD0(pe_zmode) ((((unsigned long)(pe_zmode)) & PE_ZMODE_PAD0_MASK) >> PE_ZMODE_PAD0_SHIFT)
#endif
#ifndef PE_ZMODE_SET_PAD0
#define PE_ZMODE_SET_PAD0(pe_zmode, pad0)                                                                                                            \
    {                                                                                                                                                \
        FDL_ASSERT(!((pad0) & ~((1 << PE_ZMODE_PAD0_SIZE) - 1)));                                                                                    \
        pe_zmode = (((unsigned long)(pe_zmode)) & ~PE_ZMODE_PAD0_MASK) | (((unsigned long)(pad0)) << PE_ZMODE_PAD0_SHIFT);                           \
    }
#endif
#ifndef PE_ZMODE_RID_SIZE
#define PE_ZMODE_RID_SIZE 8
#endif
#ifndef PE_ZMODE_RID_SHIFT
#define PE_ZMODE_RID_SHIFT 24
#endif
#ifndef PE_ZMODE_RID_MASK
#define PE_ZMODE_RID_MASK 0xff000000
#endif
#ifndef PE_ZMODE_GET_RID
#define PE_ZMODE_GET_RID(pe_zmode) ((((unsigned long)(pe_zmode)) & PE_ZMODE_RID_MASK) >> PE_ZMODE_RID_SHIFT)
#endif
#ifndef PE_ZMODE_SET_RID
#define PE_ZMODE_SET_RID(pe_zmode, rid)                                                                                                              \
    {                                                                                                                                                \
        FDL_ASSERT(!((rid) & ~((1 << PE_ZMODE_RID_SIZE) - 1)));                                                                                      \
        pe_zmode = (((unsigned long)(pe_zmode)) & ~PE_ZMODE_RID_MASK) | (((unsigned long)(rid)) << PE_ZMODE_RID_SHIFT);                              \
    }
#endif
#ifndef PE_ZMODE_TOTAL_SIZE
#define PE_ZMODE_TOTAL_SIZE 32
#endif
#ifndef PE_ZMODE
#define PE_ZMODE(enable, func, mask, rid)                                                                                                            \
    ((((unsigned long)(enable)) << PE_ZMODE_ENABLE_SHIFT) | (((unsigned long)(func)) << PE_ZMODE_FUNC_SHIFT) |                                       \
     (((unsigned long)(mask)) << PE_ZMODE_MASK_SHIFT) | (((unsigned long)(rid)) << PE_ZMODE_RID_SHIFT))
#endif

#ifndef PE_PI_EFB_ADDR_PAD0_SIZE
#define PE_PI_EFB_ADDR_PAD0_SIZE 2
#endif
#ifndef PE_PI_EFB_ADDR_PAD0_SHIFT
#define PE_PI_EFB_ADDR_PAD0_SHIFT 0
#endif
#ifndef PE_PI_EFB_ADDR_PAD0_MASK
#define PE_PI_EFB_ADDR_PAD0_MASK 0x00000003
#endif
#ifndef PE_PI_EFB_ADDR_GET_PAD0
#define PE_PI_EFB_ADDR_GET_PAD0(pe_pi_efb_addr) ((((unsigned long)(pe_pi_efb_addr)) & PE_PI_EFB_ADDR_PAD0_MASK) >> PE_PI_EFB_ADDR_PAD0_SHIFT)
#endif
#ifndef PE_PI_EFB_ADDR_SET_PAD0
#define PE_PI_EFB_ADDR_SET_PAD0(pe_pi_efb_addr, pad0)                                                                                                \
    {                                                                                                                                                \
        FDL_ASSERT(!((pad0) & ~((1 << PE_PI_EFB_ADDR_PAD0_SIZE) - 1)));                                                                              \
        pe_pi_efb_addr = (((unsigned long)(pe_pi_efb_addr)) & ~PE_PI_EFB_ADDR_PAD0_MASK) | (((unsigned long)(pad0)) << PE_PI_EFB_ADDR_PAD0_SHIFT);   \
    }
#endif
#ifndef PE_PI_EFB_ADDR_X_SIZE
#define PE_PI_EFB_ADDR_X_SIZE 10
#endif
#ifndef PE_PI_EFB_ADDR_X_SHIFT
#define PE_PI_EFB_ADDR_X_SHIFT 2
#endif
#ifndef PE_PI_EFB_ADDR_X_MASK
#define PE_PI_EFB_ADDR_X_MASK 0x00000ffc
#endif
#ifndef PE_PI_EFB_ADDR_GET_X
#define PE_PI_EFB_ADDR_GET_X(pe_pi_efb_addr) ((((unsigned long)(pe_pi_efb_addr)) & PE_PI_EFB_ADDR_X_MASK) >> PE_PI_EFB_ADDR_X_SHIFT)
#endif
#ifndef PE_PI_EFB_ADDR_SET_X
#define PE_PI_EFB_ADDR_SET_X(pe_pi_efb_addr, x)                                                                                                      \
    {                                                                                                                                                \
        FDL_ASSERT(!((x) & ~((1 << PE_PI_EFB_ADDR_X_SIZE) - 1)));                                                                                    \
        pe_pi_efb_addr = (((unsigned long)(pe_pi_efb_addr)) & ~PE_PI_EFB_ADDR_X_MASK) | (((unsigned long)(x)) << PE_PI_EFB_ADDR_X_SHIFT);            \
    }
#endif
#ifndef PE_PI_EFB_ADDR_Y_SIZE
#define PE_PI_EFB_ADDR_Y_SIZE 10
#endif
#ifndef PE_PI_EFB_ADDR_Y_SHIFT
#define PE_PI_EFB_ADDR_Y_SHIFT 12
#endif
#ifndef PE_PI_EFB_ADDR_Y_MASK
#define PE_PI_EFB_ADDR_Y_MASK 0x003ff000
#endif
#ifndef PE_PI_EFB_ADDR_GET_Y
#define PE_PI_EFB_ADDR_GET_Y(pe_pi_efb_addr) ((((unsigned long)(pe_pi_efb_addr)) & PE_PI_EFB_ADDR_Y_MASK) >> PE_PI_EFB_ADDR_Y_SHIFT)
#endif
#ifndef PE_PI_EFB_ADDR_SET_Y
#define PE_PI_EFB_ADDR_SET_Y(pe_pi_efb_addr, y)                                                                                                      \
    {                                                                                                                                                \
        FDL_ASSERT(!((y) & ~((1 << PE_PI_EFB_ADDR_Y_SIZE) - 1)));                                                                                    \
        pe_pi_efb_addr = (((unsigned long)(pe_pi_efb_addr)) & ~PE_PI_EFB_ADDR_Y_MASK) | (((unsigned long)(y)) << PE_PI_EFB_ADDR_Y_SHIFT);            \
    }
#endif
#ifndef PE_PI_EFB_ADDR_TYPE_SIZE
#define PE_PI_EFB_ADDR_TYPE_SIZE 2
#endif
#ifndef PE_PI_EFB_ADDR_TYPE_SHIFT
#define PE_PI_EFB_ADDR_TYPE_SHIFT 22
#endif
#ifndef PE_PI_EFB_ADDR_TYPE_MASK
#define PE_PI_EFB_ADDR_TYPE_MASK 0x00c00000
#endif
#ifndef PE_PI_EFB_ADDR_GET_TYPE
#define PE_PI_EFB_ADDR_GET_TYPE(pe_pi_efb_addr) ((((unsigned long)(pe_pi_efb_addr)) & PE_PI_EFB_ADDR_TYPE_MASK) >> PE_PI_EFB_ADDR_TYPE_SHIFT)
#endif
#ifndef PE_PI_EFB_ADDR_SET_TYPE
#define PE_PI_EFB_ADDR_SET_TYPE(pe_pi_efb_addr, type)                                                                                                \
    {                                                                                                                                                \
        FDL_ASSERT(!((type) & ~((1 << PE_PI_EFB_ADDR_TYPE_SIZE) - 1)));                                                                              \
        pe_pi_efb_addr = (((unsigned long)(pe_pi_efb_addr)) & ~PE_PI_EFB_ADDR_TYPE_MASK) | (((unsigned long)(type)) << PE_PI_EFB_ADDR_TYPE_SHIFT);   \
    }
#endif
#ifndef PE_PI_EFB_ADDR_TOTAL_SIZE
#define PE_PI_EFB_ADDR_TOTAL_SIZE 24
#endif
#ifndef PE_PI_EFB_ADDR
#define PE_PI_EFB_ADDR(x, y, type)                                                                                                                   \
    ((((unsigned long)(x)) << PE_PI_EFB_ADDR_X_SHIFT) | (((unsigned long)(y)) << PE_PI_EFB_ADDR_Y_SHIFT) |                                           \
     (((unsigned long)(type)) << PE_PI_EFB_ADDR_TYPE_SHIFT))
#endif

#ifndef PE_INTRCTL_INT0EN_SIZE
#define PE_INTRCTL_INT0EN_SIZE 1
#endif
#ifndef PE_INTRCTL_INT0EN_SHIFT
#define PE_INTRCTL_INT0EN_SHIFT 0
#endif
#ifndef PE_INTRCTL_INT0EN_MASK
#define PE_INTRCTL_INT0EN_MASK 0x00000001
#endif
#ifndef PE_INTRCTL_GET_INT0EN
#define PE_INTRCTL_GET_INT0EN(pe_intrctl) ((((unsigned long)(pe_intrctl)) & PE_INTRCTL_INT0EN_MASK) >> PE_INTRCTL_INT0EN_SHIFT)
#endif
#ifndef PE_INTRCTL_SET_INT0EN
#define PE_INTRCTL_SET_INT0EN(pe_intrctl, int0en)                                                                                                    \
    {                                                                                                                                                \
        FDL_ASSERT(!((int0en) & ~((1 << PE_INTRCTL_INT0EN_SIZE) - 1)));                                                                              \
        pe_intrctl = (((unsigned long)(pe_intrctl)) & ~PE_INTRCTL_INT0EN_MASK) | (((unsigned long)(int0en)) << PE_INTRCTL_INT0EN_SHIFT);             \
    }
#endif
#ifndef PE_INTRCTL_INT1EN_SIZE
#define PE_INTRCTL_INT1EN_SIZE 1
#endif
#ifndef PE_INTRCTL_INT1EN_SHIFT
#define PE_INTRCTL_INT1EN_SHIFT 1
#endif
#ifndef PE_INTRCTL_INT1EN_MASK
#define PE_INTRCTL_INT1EN_MASK 0x00000002
#endif
#ifndef PE_INTRCTL_GET_INT1EN
#define PE_INTRCTL_GET_INT1EN(pe_intrctl) ((((unsigned long)(pe_intrctl)) & PE_INTRCTL_INT1EN_MASK) >> PE_INTRCTL_INT1EN_SHIFT)
#endif
#ifndef PE_INTRCTL_SET_INT1EN
#define PE_INTRCTL_SET_INT1EN(pe_intrctl, int1en)                                                                                                    \
    {                                                                                                                                                \
        FDL_ASSERT(!((int1en) & ~((1 << PE_INTRCTL_INT1EN_SIZE) - 1)));                                                                              \
        pe_intrctl = (((unsigned long)(pe_intrctl)) & ~PE_INTRCTL_INT1EN_MASK) | (((unsigned long)(int1en)) << PE_INTRCTL_INT1EN_SHIFT);             \
    }
#endif
#ifndef PE_INTRCTL_INT0CLR_SIZE
#define PE_INTRCTL_INT0CLR_SIZE 1
#endif
#ifndef PE_INTRCTL_INT0CLR_SHIFT
#define PE_INTRCTL_INT0CLR_SHIFT 2
#endif
#ifndef PE_INTRCTL_INT0CLR_MASK
#define PE_INTRCTL_INT0CLR_MASK 0x00000004
#endif
#ifndef PE_INTRCTL_GET_INT0CLR
#define PE_INTRCTL_GET_INT0CLR(pe_intrctl) ((((unsigned long)(pe_intrctl)) & PE_INTRCTL_INT0CLR_MASK) >> PE_INTRCTL_INT0CLR_SHIFT)
#endif
#ifndef PE_INTRCTL_SET_INT0CLR
#define PE_INTRCTL_SET_INT0CLR(pe_intrctl, int0clr)                                                                                                  \
    {                                                                                                                                                \
        FDL_ASSERT(!((int0clr) & ~((1 << PE_INTRCTL_INT0CLR_SIZE) - 1)));                                                                            \
        pe_intrctl = (((unsigned long)(pe_intrctl)) & ~PE_INTRCTL_INT0CLR_MASK) | (((unsigned long)(int0clr)) << PE_INTRCTL_INT0CLR_SHIFT);          \
    }
#endif
#ifndef PE_INTRCTL_INT1CLR_SIZE
#define PE_INTRCTL_INT1CLR_SIZE 1
#endif
#ifndef PE_INTRCTL_INT1CLR_SHIFT
#define PE_INTRCTL_INT1CLR_SHIFT 3
#endif
#ifndef PE_INTRCTL_INT1CLR_MASK
#define PE_INTRCTL_INT1CLR_MASK 0x00000008
#endif
#ifndef PE_INTRCTL_GET_INT1CLR
#define PE_INTRCTL_GET_INT1CLR(pe_intrctl) ((((unsigned long)(pe_intrctl)) & PE_INTRCTL_INT1CLR_MASK) >> PE_INTRCTL_INT1CLR_SHIFT)
#endif
#ifndef PE_INTRCTL_SET_INT1CLR
#define PE_INTRCTL_SET_INT1CLR(pe_intrctl, int1clr)                                                                                                  \
    {                                                                                                                                                \
        FDL_ASSERT(!((int1clr) & ~((1 << PE_INTRCTL_INT1CLR_SIZE) - 1)));                                                                            \
        pe_intrctl = (((unsigned long)(pe_intrctl)) & ~PE_INTRCTL_INT1CLR_MASK) | (((unsigned long)(int1clr)) << PE_INTRCTL_INT1CLR_SHIFT);          \
    }
#endif
#ifndef PE_INTRCTL_TOTAL_SIZE
#define PE_INTRCTL_TOTAL_SIZE 4
#endif
#ifndef PE_INTRCTL
#define PE_INTRCTL(int0en, int1en, int0clr, int1clr)                                                                                                 \
    ((((unsigned long)(int0en)) << PE_INTRCTL_INT0EN_SHIFT) | (((unsigned long)(int1en)) << PE_INTRCTL_INT1EN_SHIFT) |                               \
     (((unsigned long)(int0clr)) << PE_INTRCTL_INT0CLR_SHIFT) | (((unsigned long)(int1clr)) << PE_INTRCTL_INT1CLR_SHIFT))
#endif

#ifndef PE_QUAD_OFFSET_X_SIZE
#define PE_QUAD_OFFSET_X_SIZE 10
#endif
#ifndef PE_QUAD_OFFSET_X_SHIFT
#define PE_QUAD_OFFSET_X_SHIFT 0
#endif
#ifndef PE_QUAD_OFFSET_X_MASK
#define PE_QUAD_OFFSET_X_MASK 0x000003ff
#endif
#ifndef PE_QUAD_OFFSET_GET_X
#define PE_QUAD_OFFSET_GET_X(pe_quad_offset) ((((unsigned long)(pe_quad_offset)) & PE_QUAD_OFFSET_X_MASK) >> PE_QUAD_OFFSET_X_SHIFT)
#endif
#ifndef PE_QUAD_OFFSET_SET_X
#define PE_QUAD_OFFSET_SET_X(pe_quad_offset, x)                                                                                                      \
    {                                                                                                                                                \
        FDL_ASSERT(!((x) & ~((1 << PE_QUAD_OFFSET_X_SIZE) - 1)));                                                                                    \
        pe_quad_offset = (((unsigned long)(pe_quad_offset)) & ~PE_QUAD_OFFSET_X_MASK) | (((unsigned long)(x)) << PE_QUAD_OFFSET_X_SHIFT);            \
    }
#endif

#ifndef PE_QUAD_OFFSET_Y_SIZE
#define PE_QUAD_OFFSET_Y_SIZE 10
#endif
#ifndef PE_QUAD_OFFSET_Y_SHIFT
#define PE_QUAD_OFFSET_Y_SHIFT 10
#endif
#ifndef PE_QUAD_OFFSET_Y_MASK
#define PE_QUAD_OFFSET_Y_MASK 0x000ffc00
#endif
#ifndef PE_QUAD_OFFSET_GET_Y
#define PE_QUAD_OFFSET_GET_Y(pe_quad_offset) ((((unsigned long)(pe_quad_offset)) & PE_QUAD_OFFSET_Y_MASK) >> PE_QUAD_OFFSET_Y_SHIFT)
#endif
#ifndef PE_QUAD_OFFSET_SET_Y
#define PE_QUAD_OFFSET_SET_Y(pe_quad_offset, y)                                                                                                      \
    { pe_quad_offset = (((unsigned long)(pe_quad_offset)) & ~PE_QUAD_OFFSET_Y_MASK) | (((unsigned long)(y)) << PE_QUAD_OFFSET_Y_SHIFT); }
#endif

#ifndef PE_QUAD_OFFSET_RID_SIZE
#define PE_QUAD_OFFSET_RID_SIZE 8
#endif
#ifndef PE_QUAD_OFFSET_RID_SHIFT
#define PE_QUAD_OFFSET_RID_SHIFT 24
#endif
#ifndef PE_QUAD_OFFSET_RID_MASK
#define PE_QUAD_OFFSET_RID_MASK 0xff000000
#endif
#ifndef PE_QUAD_OFFSET_GET_RID
#define PE_QUAD_OFFSET_GET_RID(pe_quad_offset) ((((unsigned long)(pe_quad_offset)) & PE_QUAD_OFFSET_RID_MASK) >> PE_QUAD_OFFSET_RID_SHIFT)
#endif
#ifndef PE_QUAD_OFFSET_SET_RID
#define PE_QUAD_OFFSET_SET_RID(pe_quad_offset, rid)                                                                                                  \
    { pe_quad_offset = (((unsigned long)(pe_quad_offset)) & ~PE_QUAD_OFFSET_RID_MASK) | (((unsigned long)(rid)) << PE_QUAD_OFFSET_RID_SHIFT); }
#endif
#ifndef PE_QUAD_OFFSET_TOTAL_SIZE
#define PE_QUAD_OFFSET_TOTAL_SIZE 32
#endif
#ifndef PE_QUAD_OFFSET
#define PE_QUAD_OFFSET(x, y, rid)                                                                                                                    \
    ((((unsigned long)(x)) << PE_QUAD_OFFSET_X_SHIFT) | (((unsigned long)(y)) << PE_QUAD_OFFSET_Y_SHIFT) |                                           \
     (((unsigned long)(rid)) << PE_QUAD_OFFSET_RID_SHIFT))
#endif

#ifndef PE_CONTROL_ZTOP_SIZE
#define PE_CONTROL_ZTOP_SIZE 1
#endif
#ifndef PE_CONTROL_ZTOP_SHIFT
#define PE_CONTROL_ZTOP_SHIFT 6
#endif
#ifndef PE_CONTROL_ZTOP_MASK
#define PE_CONTROL_ZTOP_MASK 0x00000040
#endif
#ifndef PE_CONTROL_GET_ZTOP
#define PE_CONTROL_GET_ZTOP(pe_control) ((((unsigned long)(pe_control)) & PE_CONTROL_ZTOP_MASK) >> PE_CONTROL_ZTOP_SHIFT)
#endif
#ifndef PE_CONTROL_SET_ZTOP
#define PE_CONTROL_SET_ZTOP(pe_control, ztop)                                                                                                        \
    { pe_control = (((unsigned long)(pe_control)) & ~PE_CONTROL_ZTOP_MASK) | (((unsigned long)(ztop)) << PE_CONTROL_ZTOP_SHIFT); }
#endif
#ifndef PE_CONTROL_PIXTYPE_SIZE
#define PE_CONTROL_PIXTYPE_SIZE 3
#endif
#ifndef PE_CONTROL_PIXTYPE_SHIFT
#define PE_CONTROL_PIXTYPE_SHIFT 0
#endif
#ifndef PE_CONTROL_PIXTYPE_MASK
#define PE_CONTROL_PIXTYPE_MASK 0x00000007
#endif
#ifndef PE_CONTROL_GET_PIXTYPE
#define PE_CONTROL_GET_PIXTYPE(pe_control) ((((unsigned long)(pe_control)) & PE_CONTROL_PIXTYPE_MASK) >> PE_CONTROL_PIXTYPE_SHIFT)
#endif
#ifndef PE_CONTROL_SET_PIXTYPE
#define PE_CONTROL_SET_PIXTYPE(pe_control, pixtype)                                                                                                  \
    { pe_control = (((unsigned long)(pe_control)) & ~PE_CONTROL_PIXTYPE_MASK) | (((unsigned long)(pixtype)) << PE_CONTROL_PIXTYPE_SHIFT); }
#endif
#ifndef PE_CONTROL_ZCMODE_SIZE
#define PE_CONTROL_ZCMODE_SIZE 3
#endif
#ifndef PE_CONTROL_ZCMODE_SHIFT
#define PE_CONTROL_ZCMODE_SHIFT 3
#endif
#ifndef PE_CONTROL_ZCMODE_MASK
#define PE_CONTROL_ZCMODE_MASK 0x00000038
#endif
#ifndef PE_CONTROL_GET_ZCMODE
#define PE_CONTROL_GET_ZCMODE(pe_control) ((((unsigned long)(pe_control)) & PE_CONTROL_ZCMODE_MASK) >> PE_CONTROL_ZCMODE_SHIFT)
#endif
#ifndef PE_CONTROL_SET_ZCMODE
#define PE_CONTROL_SET_ZCMODE(pe_control, zcmode)                                                                                                    \
    { pe_control = (((unsigned long)(pe_control)) & ~PE_CONTROL_ZCMODE_MASK) | (((unsigned long)(zcmode)) << PE_CONTROL_ZCMODE_SHIFT); }
#endif

#ifndef PE_FIELD_MASK_EVEN_SIZE
#define PE_FIELD_MASK_EVEN_SIZE 1
#endif
#ifndef PE_FIELD_MASK_EVEN_SHIFT
#define PE_FIELD_MASK_EVEN_SHIFT 0
#endif
#ifndef PE_FIELD_MASK_EVEN_MASK
#define PE_FIELD_MASK_EVEN_MASK 0x00000001
#endif
#ifndef PE_FIELD_MASK_GET_EVEN
#define PE_FIELD_MASK_GET_EVEN(pe_field_mask) ((((unsigned long)(pe_field_mask)) & PE_FIELD_MASK_EVEN_MASK) >> PE_FIELD_MASK_EVEN_SHIFT)
#endif
#ifndef PE_FIELD_MASK_SET_EVEN
#define PE_FIELD_MASK_SET_EVEN(pe_field_mask, even)                                                                                                  \
    { pe_field_mask = (((unsigned long)(pe_field_mask)) & ~PE_FIELD_MASK_EVEN_MASK) | (((unsigned long)(even)) << PE_FIELD_MASK_EVEN_SHIFT); }
#endif

#ifndef PE_FIELD_MASK_ODD_SIZE
#define PE_FIELD_MASK_ODD_SIZE 1
#endif
#ifndef PE_FIELD_MASK_ODD_SHIFT
#define PE_FIELD_MASK_ODD_SHIFT 1
#endif
#ifndef PE_FIELD_MASK_ODD_MASK
#define PE_FIELD_MASK_ODD_MASK 0x00000002
#endif
#ifndef PE_FIELD_MASK_GET_ODD
#define PE_FIELD_MASK_GET_ODD(pe_field_mask) ((((unsigned long)(pe_field_mask)) & PE_FIELD_MASK_ODD_MASK) >> PE_FIELD_MASK_ODD_SHIFT)
#endif
#ifndef PE_FIELD_MASK_SET_ODD
#define PE_FIELD_MASK_SET_ODD(pe_field_mask, odd)                                                                                                    \
    { pe_field_mask = (((unsigned long)(pe_field_mask)) & ~PE_FIELD_MASK_ODD_MASK) | (((unsigned long)(odd)) << PE_FIELD_MASK_ODD_SHIFT); }
#endif

#ifndef PE_FIELD_MASK_RID_SIZE
#define PE_FIELD_MASK_RID_SIZE 8
#endif
#ifndef PE_FIELD_MASK_RID_SHIFT
#define PE_FIELD_MASK_RID_SHIFT 24
#endif
#ifndef PE_FIELD_MASK_RID_MASK
#define PE_FIELD_MASK_RID_MASK 0xff000000
#endif
#ifndef PE_FIELD_MASK_GET_RID
#define PE_FIELD_MASK_GET_RID(pe_field_mask) ((((unsigned long)(pe_field_mask)) & PE_FIELD_MASK_RID_MASK) >> PE_FIELD_MASK_RID_SHIFT)
#endif
#ifndef PE_FIELD_MASK_SET_RID
#define PE_FIELD_MASK_SET_RID(pe_field_mask, rid)                                                                                                    \
    { pe_field_mask = (((unsigned long)(pe_field_mask)) & ~PE_FIELD_MASK_RID_MASK) | (((unsigned long)(rid)) << PE_FIELD_MASK_RID_SHIFT); }
#endif

#ifndef PE_COPY_SRC_ADDR_X_SIZE
#define PE_COPY_SRC_ADDR_X_SIZE 10
#endif
#ifndef PE_COPY_SRC_ADDR_X_SHIFT
#define PE_COPY_SRC_ADDR_X_SHIFT 0
#endif
#ifndef PE_COPY_SRC_ADDR_X_MASK
#define PE_COPY_SRC_ADDR_X_MASK 0x000003ff
#endif
#ifndef PE_COPY_SRC_ADDR_GET_X
#define PE_COPY_SRC_ADDR_GET_X(pe_copy_src_addr) ((((unsigned long)(pe_copy_src_addr)) & PE_COPY_SRC_ADDR_X_MASK) >> PE_COPY_SRC_ADDR_X_SHIFT)
#endif
#ifndef PE_COPY_SRC_ADDR_SET_X
#define PE_COPY_SRC_ADDR_SET_X(pe_copy_src_addr, x)                                                                                                  \
    { pe_copy_src_addr = (((unsigned long)(pe_copy_src_addr)) & ~PE_COPY_SRC_ADDR_X_MASK) | (((unsigned long)(x)) << PE_COPY_SRC_ADDR_X_SHIFT); }
#endif
#ifndef PE_COPY_SRC_ADDR_Y_SIZE
#define PE_COPY_SRC_ADDR_Y_SIZE 10
#endif
#ifndef PE_COPY_SRC_ADDR_Y_SHIFT
#define PE_COPY_SRC_ADDR_Y_SHIFT 10
#endif
#ifndef PE_COPY_SRC_ADDR_Y_MASK
#define PE_COPY_SRC_ADDR_Y_MASK 0x000ffc00
#endif
#ifndef PE_COPY_SRC_ADDR_GET_Y
#define PE_COPY_SRC_ADDR_GET_Y(pe_copy_src_addr) ((((unsigned long)(pe_copy_src_addr)) & PE_COPY_SRC_ADDR_Y_MASK) >> PE_COPY_SRC_ADDR_Y_SHIFT)
#endif
#ifndef PE_COPY_SRC_ADDR_SET_Y
#define PE_COPY_SRC_ADDR_SET_Y(pe_copy_src_addr, y)                                                                                                  \
    { pe_copy_src_addr = (((unsigned long)(pe_copy_src_addr)) & ~PE_COPY_SRC_ADDR_Y_MASK) | (((unsigned long)(y)) << PE_COPY_SRC_ADDR_Y_SHIFT); }
#endif
#ifndef PE_COPY_SRC_ADDR_PAD0_SIZE
#define PE_COPY_SRC_ADDR_PAD0_SIZE 4
#endif
#ifndef PE_COPY_SRC_ADDR_PAD0_SHIFT
#define PE_COPY_SRC_ADDR_PAD0_SHIFT 20
#endif
#ifndef PE_COPY_SRC_ADDR_PAD0_MASK
#define PE_COPY_SRC_ADDR_PAD0_MASK 0x00f00000
#endif
#ifndef PE_COPY_SRC_ADDR_GET_PAD0
#define PE_COPY_SRC_ADDR_GET_PAD0(pe_copy_src_addr)                                                                                                  \
    ((((unsigned long)(pe_copy_src_addr)) & PE_COPY_SRC_ADDR_PAD0_MASK) >> PE_COPY_SRC_ADDR_PAD0_SHIFT)
#endif
#ifndef PE_COPY_SRC_ADDR_SET_PAD0
#define PE_COPY_SRC_ADDR_SET_PAD0(pe_copy_src_addr, pad0)                                                                                            \
    {                                                                                                                                                \
        pe_copy_src_addr =                                                                                                                           \
            (((unsigned long)(pe_copy_src_addr)) & ~PE_COPY_SRC_ADDR_PAD0_MASK) | (((unsigned long)(pad0)) << PE_COPY_SRC_ADDR_PAD0_SHIFT);          \
    }
#endif
#ifndef PE_COPY_SRC_ADDR_RID_SIZE
#define PE_COPY_SRC_ADDR_RID_SIZE 8
#endif
#ifndef PE_COPY_SRC_ADDR_RID_SHIFT
#define PE_COPY_SRC_ADDR_RID_SHIFT 24
#endif
#ifndef PE_COPY_SRC_ADDR_RID_MASK
#define PE_COPY_SRC_ADDR_RID_MASK 0xff000000
#endif
#ifndef PE_COPY_SRC_ADDR_GET_RID
#define PE_COPY_SRC_ADDR_GET_RID(pe_copy_src_addr) ((((unsigned long)(pe_copy_src_addr)) & PE_COPY_SRC_ADDR_RID_MASK) >> PE_COPY_SRC_ADDR_RID_SHIFT)
#endif
#ifndef PE_COPY_SRC_ADDR_SET_RID
#define PE_COPY_SRC_ADDR_SET_RID(pe_copy_src_addr, rid)                                                                                              \
    {                                                                                                                                                \
        pe_copy_src_addr =                                                                                                                           \
            (((unsigned long)(pe_copy_src_addr)) & ~PE_COPY_SRC_ADDR_RID_MASK) | (((unsigned long)(rid)) << PE_COPY_SRC_ADDR_RID_SHIFT);             \
    }
#endif
#ifndef PE_COPY_SRC_ADDR_TOTAL_SIZE
#define PE_COPY_SRC_ADDR_TOTAL_SIZE 32
#endif
#ifndef PE_COPY_SRC_ADDR
#define PE_COPY_SRC_ADDR(x, y, rid)                                                                                                                  \
    ((((unsigned long)(x)) << PE_COPY_SRC_ADDR_X_SHIFT) | (((unsigned long)(y)) << PE_COPY_SRC_ADDR_Y_SHIFT) |                                       \
     (((unsigned long)(rid)) << PE_COPY_SRC_ADDR_RID_SHIFT))
#endif

#ifndef PE_COPY_SRC_SIZE_X_SIZE
#define PE_COPY_SRC_SIZE_X_SIZE 10
#endif
#ifndef PE_COPY_SRC_SIZE_X_SHIFT
#define PE_COPY_SRC_SIZE_X_SHIFT 0
#endif
#ifndef PE_COPY_SRC_SIZE_X_MASK
#define PE_COPY_SRC_SIZE_X_MASK 0x000003ff
#endif
#ifndef PE_COPY_SRC_SIZE_GET_X
#define PE_COPY_SRC_SIZE_GET_X(pe_copy_src_size) ((((unsigned long)(pe_copy_src_size)) & PE_COPY_SRC_SIZE_X_MASK) >> PE_COPY_SRC_SIZE_X_SHIFT)
#endif
#ifndef PE_COPY_SRC_SIZE_SET_X
#define PE_COPY_SRC_SIZE_SET_X(pe_copy_src_size, x)                                                                                                  \
    { pe_copy_src_size = (((unsigned long)(pe_copy_src_size)) & ~PE_COPY_SRC_SIZE_X_MASK) | (((unsigned long)(x)) << PE_COPY_SRC_SIZE_X_SHIFT); }
#endif
#ifndef PE_COPY_SRC_SIZE_Y_SIZE
#define PE_COPY_SRC_SIZE_Y_SIZE 10
#endif
#ifndef PE_COPY_SRC_SIZE_Y_SHIFT
#define PE_COPY_SRC_SIZE_Y_SHIFT 10
#endif
#ifndef PE_COPY_SRC_SIZE_Y_MASK
#define PE_COPY_SRC_SIZE_Y_MASK 0x000ffc00
#endif
#ifndef PE_COPY_SRC_SIZE_GET_Y
#define PE_COPY_SRC_SIZE_GET_Y(pe_copy_src_size) ((((unsigned long)(pe_copy_src_size)) & PE_COPY_SRC_SIZE_Y_MASK) >> PE_COPY_SRC_SIZE_Y_SHIFT)
#endif
#ifndef PE_COPY_SRC_SIZE_SET_Y
#define PE_COPY_SRC_SIZE_SET_Y(pe_copy_src_size, y)                                                                                                  \
    { pe_copy_src_size = (((unsigned long)(pe_copy_src_size)) & ~PE_COPY_SRC_SIZE_Y_MASK) | (((unsigned long)(y)) << PE_COPY_SRC_SIZE_Y_SHIFT); }
#endif
#ifndef PE_COPY_SRC_SIZE_PAD0_SIZE
#define PE_COPY_SRC_SIZE_PAD0_SIZE 4
#endif
#ifndef PE_COPY_SRC_SIZE_PAD0_SHIFT
#define PE_COPY_SRC_SIZE_PAD0_SHIFT 20
#endif
#ifndef PE_COPY_SRC_SIZE_PAD0_MASK
#define PE_COPY_SRC_SIZE_PAD0_MASK 0x00f00000
#endif
#ifndef PE_COPY_SRC_SIZE_GET_PAD0
#define PE_COPY_SRC_SIZE_GET_PAD0(pe_copy_src_size)                                                                                                  \
    ((((unsigned long)(pe_copy_src_size)) & PE_COPY_SRC_SIZE_PAD0_MASK) >> PE_COPY_SRC_SIZE_PAD0_SHIFT)
#endif
#ifndef PE_COPY_SRC_SIZE_SET_PAD0
#define PE_COPY_SRC_SIZE_SET_PAD0(pe_copy_src_size, pad0)                                                                                            \
    {                                                                                                                                                \
        pe_copy_src_size =                                                                                                                           \
            (((unsigned long)(pe_copy_src_size)) & ~PE_COPY_SRC_SIZE_PAD0_MASK) | (((unsigned long)(pad0)) << PE_COPY_SRC_SIZE_PAD0_SHIFT);          \
    }
#endif
#ifndef PE_COPY_SRC_SIZE_RID_SIZE
#define PE_COPY_SRC_SIZE_RID_SIZE 8
#endif
#ifndef PE_COPY_SRC_SIZE_RID_SHIFT
#define PE_COPY_SRC_SIZE_RID_SHIFT 24
#endif
#ifndef PE_COPY_SRC_SIZE_RID_MASK
#define PE_COPY_SRC_SIZE_RID_MASK 0xff000000
#endif
#ifndef PE_COPY_SRC_SIZE_GET_RID
#define PE_COPY_SRC_SIZE_GET_RID(pe_copy_src_size) ((((unsigned long)(pe_copy_src_size)) & PE_COPY_SRC_SIZE_RID_MASK) >> PE_COPY_SRC_SIZE_RID_SHIFT)
#endif
#ifndef PE_COPY_SRC_SIZE_SET_RID
#define PE_COPY_SRC_SIZE_SET_RID(pe_copy_src_size, rid)                                                                                              \
    {                                                                                                                                                \
        pe_copy_src_size =                                                                                                                           \
            (((unsigned long)(pe_copy_src_size)) & ~PE_COPY_SRC_SIZE_RID_MASK) | (((unsigned long)(rid)) << PE_COPY_SRC_SIZE_RID_SHIFT);             \
    }
#endif
#ifndef PE_COPY_SRC_SIZE_TOTAL_SIZE
#define PE_COPY_SRC_SIZE_TOTAL_SIZE 32
#endif
#ifndef PE_COPY_SRC_SIZE
#define PE_COPY_SRC_SIZE(x, y, rid)                                                                                                                  \
    ((((unsigned long)(x)) << PE_COPY_SRC_SIZE_X_SHIFT) | (((unsigned long)(y)) << PE_COPY_SRC_SIZE_Y_SHIFT) |                                       \
     (((unsigned long)(rid)) << PE_COPY_SRC_SIZE_RID_SHIFT))
#endif

#ifndef PE_COPY_DST_STRIDE_STRIDE_SIZE
#define PE_COPY_DST_STRIDE_STRIDE_SIZE 10
#endif
#ifndef PE_COPY_DST_STRIDE_STRIDE_SHIFT
#define PE_COPY_DST_STRIDE_STRIDE_SHIFT 0
#endif
#ifndef PE_COPY_DST_STRIDE_STRIDE_MASK
#define PE_COPY_DST_STRIDE_STRIDE_MASK 0x000003ff
#endif
#ifndef PE_COPY_DST_STRIDE_GET_STRIDE
#define PE_COPY_DST_STRIDE_GET_STRIDE(pe_copy_dst_stride)                                                                                            \
    ((((unsigned long)(pe_copy_dst_stride)) & PE_COPY_DST_STRIDE_STRIDE_MASK) >> PE_COPY_DST_STRIDE_STRIDE_SHIFT)
#endif
#ifndef PE_COPY_DST_STRIDE_SET_STRIDE
#define PE_COPY_DST_STRIDE_SET_STRIDE(pe_copy_dst_stride, stride)                                                                                    \
    {                                                                                                                                                \
        pe_copy_dst_stride = (((unsigned long)(pe_copy_dst_stride)) & ~PE_COPY_DST_STRIDE_STRIDE_MASK) |                                             \
                             (((unsigned long)(stride)) << PE_COPY_DST_STRIDE_STRIDE_SHIFT);                                                         \
    }
#endif
#ifndef PE_COPY_DST_STRIDE_PAD0_SIZE
#define PE_COPY_DST_STRIDE_PAD0_SIZE 14
#endif
#ifndef PE_COPY_DST_STRIDE_PAD0_SHIFT
#define PE_COPY_DST_STRIDE_PAD0_SHIFT 10
#endif
#ifndef PE_COPY_DST_STRIDE_PAD0_MASK
#define PE_COPY_DST_STRIDE_PAD0_MASK 0x00fffc00
#endif
#ifndef PE_COPY_DST_STRIDE_GET_PAD0
#define PE_COPY_DST_STRIDE_GET_PAD0(pe_copy_dst_stride)                                                                                              \
    ((((unsigned long)(pe_copy_dst_stride)) & PE_COPY_DST_STRIDE_PAD0_MASK) >> PE_COPY_DST_STRIDE_PAD0_SHIFT)
#endif
#ifndef PE_COPY_DST_STRIDE_SET_PAD0
#define PE_COPY_DST_STRIDE_SET_PAD0(pe_copy_dst_stride, pad0)                                                                                        \
    {                                                                                                                                                \
        pe_copy_dst_stride =                                                                                                                         \
            (((unsigned long)(pe_copy_dst_stride)) & ~PE_COPY_DST_STRIDE_PAD0_MASK) | (((unsigned long)(pad0)) << PE_COPY_DST_STRIDE_PAD0_SHIFT);    \
    }
#endif
#ifndef PE_COPY_DST_STRIDE_RID_SIZE
#define PE_COPY_DST_STRIDE_RID_SIZE 8
#endif
#ifndef PE_COPY_DST_STRIDE_RID_SHIFT
#define PE_COPY_DST_STRIDE_RID_SHIFT 24
#endif
#ifndef PE_COPY_DST_STRIDE_RID_MASK
#define PE_COPY_DST_STRIDE_RID_MASK 0xff000000
#endif
#ifndef PE_COPY_DST_STRIDE_GET_RID
#define PE_COPY_DST_STRIDE_GET_RID(pe_copy_dst_stride)                                                                                               \
    ((((unsigned long)(pe_copy_dst_stride)) & PE_COPY_DST_STRIDE_RID_MASK) >> PE_COPY_DST_STRIDE_RID_SHIFT)
#endif
#ifndef PE_COPY_DST_STRIDE_SET_RID
#define PE_COPY_DST_STRIDE_SET_RID(pe_copy_dst_stride, rid)                                                                                          \
    {                                                                                                                                                \
        pe_copy_dst_stride =                                                                                                                         \
            (((unsigned long)(pe_copy_dst_stride)) & ~PE_COPY_DST_STRIDE_RID_MASK) | (((unsigned long)(rid)) << PE_COPY_DST_STRIDE_RID_SHIFT);       \
    }
#endif
#ifndef PE_COPY_DST_STRIDE_TOTAL_SIZE
#define PE_COPY_DST_STRIDE_TOTAL_SIZE 32
#endif
#ifndef PE_COPY_DST_STRIDE
#define PE_COPY_DST_STRIDE(stride, rid)                                                                                                              \
    ((((unsigned long)(stride)) << PE_COPY_DST_STRIDE_STRIDE_SHIFT) | (((unsigned long)(rid)) << PE_COPY_DST_STRIDE_RID_SHIFT))
#endif

#ifndef PE_COPY_CMD_INTERLACED_SIZE
#define PE_COPY_CMD_INTERLACED_SIZE 2
#endif
#ifndef PE_COPY_CMD_INTERLACED_SHIFT
#define PE_COPY_CMD_INTERLACED_SHIFT 12
#endif
#ifndef PE_COPY_CMD_INTERLACED_MASK
#define PE_COPY_CMD_INTERLACED_MASK 0x00003000
#endif
#ifndef PE_COPY_CMD_GET_INTERLACED
#define PE_COPY_CMD_GET_INTERLACED(pe_copy_cmd) ((((unsigned long)(pe_copy_cmd)) & PE_COPY_CMD_INTERLACED_MASK) >> PE_COPY_CMD_INTERLACED_SHIFT)
#endif
#ifndef PE_COPY_CMD_SET_INTERLACED
#define PE_COPY_CMD_SET_INTERLACED(pe_copy_cmd, interlaced)                                                                                          \
    {                                                                                                                                                \
        pe_copy_cmd =                                                                                                                                \
            (((unsigned long)(pe_copy_cmd)) & ~PE_COPY_CMD_INTERLACED_MASK) | (((unsigned long)(interlaced)) << PE_COPY_CMD_INTERLACED_SHIFT);       \
    }
#endif

#ifndef PE_COPY_CMD_TEX_FORMAT_SIZE
#define PE_COPY_CMD_TEX_FORMAT_SIZE 3
#endif
#ifndef PE_COPY_CMD_TEX_FORMAT_SHIFT
#define PE_COPY_CMD_TEX_FORMAT_SHIFT 4
#endif
#ifndef PE_COPY_CMD_TEX_FORMAT_MASK
#define PE_COPY_CMD_TEX_FORMAT_MASK 0x00000070
#endif
#ifndef PE_COPY_CMD_GET_TEX_FORMAT
#define PE_COPY_CMD_GET_TEX_FORMAT(pe_copy_cmd) ((((unsigned long)(pe_copy_cmd)) & PE_COPY_CMD_TEX_FORMAT_MASK) >> PE_COPY_CMD_TEX_FORMAT_SHIFT)
#endif
#ifndef PE_COPY_CMD_SET_TEX_FORMAT
#define PE_COPY_CMD_SET_TEX_FORMAT(pe_copy_cmd, tex_format)                                                                                          \
    {                                                                                                                                                \
        pe_copy_cmd =                                                                                                                                \
            (((unsigned long)(pe_copy_cmd)) & ~PE_COPY_CMD_TEX_FORMAT_MASK) | (((unsigned long)(tex_format)) << PE_COPY_CMD_TEX_FORMAT_SHIFT);       \
    }
#endif

#ifndef PE_COPY_CMD_MIP_MAP_FILTER_SIZE
#define PE_COPY_CMD_MIP_MAP_FILTER_SIZE 1
#endif
#ifndef PE_COPY_CMD_MIP_MAP_FILTER_SHIFT
#define PE_COPY_CMD_MIP_MAP_FILTER_SHIFT 9
#endif
#ifndef PE_COPY_CMD_MIP_MAP_FILTER_MASK
#define PE_COPY_CMD_MIP_MAP_FILTER_MASK 0x00000200
#endif
#ifndef PE_COPY_CMD_GET_MIP_MAP_FILTER
#define PE_COPY_CMD_GET_MIP_MAP_FILTER(pe_copy_cmd)                                                                                                  \
    ((((unsigned long)(pe_copy_cmd)) & PE_COPY_CMD_MIP_MAP_FILTER_MASK) >> PE_COPY_CMD_MIP_MAP_FILTER_SHIFT)
#endif
#ifndef PE_COPY_CMD_SET_MIP_MAP_FILTER
#define PE_COPY_CMD_SET_MIP_MAP_FILTER(pe_copy_cmd, mip_map_filter)                                                                                  \
    {                                                                                                                                                \
        pe_copy_cmd = (((unsigned long)(pe_copy_cmd)) & ~PE_COPY_CMD_MIP_MAP_FILTER_MASK) |                                                          \
                      (((unsigned long)(mip_map_filter)) << PE_COPY_CMD_MIP_MAP_FILTER_SHIFT);                                                       \
    }
#endif

#ifndef PE_COPY_CMD_TEX_FORMATH_SIZE
#define PE_COPY_CMD_TEX_FORMATH_SIZE 1
#endif
#ifndef PE_COPY_CMD_TEX_FORMATH_SHIFT
#define PE_COPY_CMD_TEX_FORMATH_SHIFT 3
#endif
#ifndef PE_COPY_CMD_TEX_FORMATH_MASK
#define PE_COPY_CMD_TEX_FORMATH_MASK 0x00000008
#endif
#ifndef PE_COPY_CMD_GET_TEX_FORMATH
#define PE_COPY_CMD_GET_TEX_FORMATH(pe_copy_cmd) ((((unsigned long)(pe_copy_cmd)) & PE_COPY_CMD_TEX_FORMATH_MASK) >> PE_COPY_CMD_TEX_FORMATH_SHIFT)
#endif
#ifndef PE_COPY_CMD_SET_TEX_FORMATH
#define PE_COPY_CMD_SET_TEX_FORMATH(pe_copy_cmd, tex_formatH)                                                                                        \
    {                                                                                                                                                \
        pe_copy_cmd =                                                                                                                                \
            (((unsigned long)(pe_copy_cmd)) & ~PE_COPY_CMD_TEX_FORMATH_MASK) | (((unsigned long)(tex_formatH)) << PE_COPY_CMD_TEX_FORMATH_SHIFT);    \
    }
#endif

#ifndef PE_COPY_CMD_CCV_SIZE
#define PE_COPY_CMD_CCV_SIZE 2
#endif
#ifndef PE_COPY_CMD_CCV_SHIFT
#define PE_COPY_CMD_CCV_SHIFT 15
#endif
#ifndef PE_COPY_CMD_CCV_MASK
#define PE_COPY_CMD_CCV_MASK 0x00018000
#endif
#ifndef PE_COPY_CMD_GET_CCV
#define PE_COPY_CMD_GET_CCV(pe_copy_cmd) ((((unsigned long)(pe_copy_cmd)) & PE_COPY_CMD_CCV_MASK) >> PE_COPY_CMD_CCV_SHIFT)
#endif
#ifndef PE_COPY_CMD_SET_CCV
#define PE_COPY_CMD_SET_CCV(pe_copy_cmd, ccv)                                                                                                        \
    { pe_copy_cmd = (((unsigned long)(pe_copy_cmd)) & ~PE_COPY_CMD_CCV_MASK) | (((unsigned long)(ccv)) << PE_COPY_CMD_CCV_SHIFT); }
#endif

#ifndef PE_COPY_CMD_CLAMP_TOP_SIZE
#define PE_COPY_CMD_CLAMP_TOP_SIZE 1
#endif
#ifndef PE_COPY_CMD_CLAMP_TOP_SHIFT
#define PE_COPY_CMD_CLAMP_TOP_SHIFT 0
#endif
#ifndef PE_COPY_CMD_CLAMP_TOP_MASK
#define PE_COPY_CMD_CLAMP_TOP_MASK 0x00000001
#endif
#ifndef PE_COPY_CMD_GET_CLAMP_TOP
#define PE_COPY_CMD_GET_CLAMP_TOP(pe_copy_cmd) ((((unsigned long)(pe_copy_cmd)) & PE_COPY_CMD_CLAMP_TOP_MASK) >> PE_COPY_CMD_CLAMP_TOP_SHIFT)
#endif
#ifndef PE_COPY_CMD_SET_CLAMP_TOP
#define PE_COPY_CMD_SET_CLAMP_TOP(pe_copy_cmd, clamp_top)                                                                                            \
    { pe_copy_cmd = (((unsigned long)(pe_copy_cmd)) & ~PE_COPY_CMD_CLAMP_TOP_MASK) | (((unsigned long)(clamp_top)) << PE_COPY_CMD_CLAMP_TOP_SHIFT); }
#endif

#ifndef PE_COPY_CMD_CLAMP_BOTTOM_SIZE
#define PE_COPY_CMD_CLAMP_BOTTOM_SIZE 1
#endif
#ifndef PE_COPY_CMD_CLAMP_BOTTOM_SHIFT
#define PE_COPY_CMD_CLAMP_BOTTOM_SHIFT 1
#endif
#ifndef PE_COPY_CMD_CLAMP_BOTTOM_MASK
#define PE_COPY_CMD_CLAMP_BOTTOM_MASK 0x00000002
#endif
#ifndef PE_COPY_CMD_GET_CLAMP_BOTTOM
#define PE_COPY_CMD_GET_CLAMP_BOTTOM(pe_copy_cmd) ((((unsigned long)(pe_copy_cmd)) & PE_COPY_CMD_CLAMP_BOTTOM_MASK) >> PE_COPY_CMD_CLAMP_BOTTOM_SHIFT)
#endif
#ifndef PE_COPY_CMD_SET_CLAMP_BOTTOM
#define PE_COPY_CMD_SET_CLAMP_BOTTOM(pe_copy_cmd, clamp_bottom)                                                                                      \
    {                                                                                                                                                \
        pe_copy_cmd =                                                                                                                                \
            (((unsigned long)(pe_copy_cmd)) & ~PE_COPY_CMD_CLAMP_BOTTOM_MASK) | (((unsigned long)(clamp_bottom)) << PE_COPY_CMD_CLAMP_BOTTOM_SHIFT); \
    }
#endif

#ifndef PE_COPY_SCALE_SCALE_SIZE
#define PE_COPY_SCALE_SCALE_SIZE 9
#endif
#ifndef PE_COPY_SCALE_SCALE_SHIFT
#define PE_COPY_SCALE_SCALE_SHIFT 0
#endif
#ifndef PE_COPY_SCALE_SCALE_MASK
#define PE_COPY_SCALE_SCALE_MASK 0x000001ff
#endif
#ifndef PE_COPY_SCALE_GET_SCALE
#define PE_COPY_SCALE_GET_SCALE(pe_copy_scale) ((((unsigned long)(pe_copy_scale)) & PE_COPY_SCALE_SCALE_MASK) >> PE_COPY_SCALE_SCALE_SHIFT)
#endif
#ifndef PE_COPY_SCALE_SET_SCALE
#define PE_COPY_SCALE_SET_SCALE(pe_copy_scale, scale)                                                                                                \
    { pe_copy_scale = (((unsigned long)(pe_copy_scale)) & ~PE_COPY_SCALE_SCALE_MASK) | (((unsigned long)(scale)) << PE_COPY_SCALE_SCALE_SHIFT); }
#endif

#ifndef PE_COPY_SCALE_RID_SIZE
#define PE_COPY_SCALE_RID_SIZE 8
#endif
#ifndef PE_COPY_SCALE_RID_SHIFT
#define PE_COPY_SCALE_RID_SHIFT 24
#endif
#ifndef PE_COPY_SCALE_RID_MASK
#define PE_COPY_SCALE_RID_MASK 0xff000000
#endif
#ifndef PE_COPY_SCALE_GET_RID
#define PE_COPY_SCALE_GET_RID(pe_copy_scale) ((((unsigned long)(pe_copy_scale)) & PE_COPY_SCALE_RID_MASK) >> PE_COPY_SCALE_RID_SHIFT)
#endif
#ifndef PE_COPY_SCALE_SET_RID
#define PE_COPY_SCALE_SET_RID(pe_copy_scale, rid)                                                                                                    \
    { pe_copy_scale = (((unsigned long)(pe_copy_scale)) & ~PE_COPY_SCALE_RID_MASK) | (((unsigned long)(rid)) << PE_COPY_SCALE_RID_SHIFT); }
#endif

#ifndef PE_COPY_CMD_VERTICAL_SCALE_SIZE
#define PE_COPY_CMD_VERTICAL_SCALE_SIZE 1
#endif
#ifndef PE_COPY_CMD_VERTICAL_SCALE_SHIFT
#define PE_COPY_CMD_VERTICAL_SCALE_SHIFT 10
#endif
#ifndef PE_COPY_CMD_VERTICAL_SCALE_MASK
#define PE_COPY_CMD_VERTICAL_SCALE_MASK 0x00000400
#endif
#ifndef PE_COPY_CMD_GET_VERTICAL_SCALE
#define PE_COPY_CMD_GET_VERTICAL_SCALE(pe_copy_cmd)                                                                                                  \
    ((((unsigned long)(pe_copy_cmd)) & PE_COPY_CMD_VERTICAL_SCALE_MASK) >> PE_COPY_CMD_VERTICAL_SCALE_SHIFT)
#endif
#ifndef PE_COPY_CMD_SET_VERTICAL_SCALE
#define PE_COPY_CMD_SET_VERTICAL_SCALE(pe_copy_cmd, vertical_scale)                                                                                  \
    {                                                                                                                                                \
        pe_copy_cmd = (((unsigned long)(pe_copy_cmd)) & ~PE_COPY_CMD_VERTICAL_SCALE_MASK) |                                                          \
                      (((unsigned long)(vertical_scale)) << PE_COPY_CMD_VERTICAL_SCALE_SHIFT);                                                       \
    }
#endif

#ifndef PE_COPY_CLEAR_COLOR_AR_RED_SIZE
#define PE_COPY_CLEAR_COLOR_AR_RED_SIZE 8
#endif
#ifndef PE_COPY_CLEAR_COLOR_AR_RED_SHIFT
#define PE_COPY_CLEAR_COLOR_AR_RED_SHIFT 0
#endif
#ifndef PE_COPY_CLEAR_COLOR_AR_RED_MASK
#define PE_COPY_CLEAR_COLOR_AR_RED_MASK 0x000000ff
#endif
#ifndef PE_COPY_CLEAR_COLOR_AR_GET_RED
#define PE_COPY_CLEAR_COLOR_AR_GET_RED(pe_copy_clear_color_ar)                                                                                       \
    ((((unsigned long)(pe_copy_clear_color_ar)) & PE_COPY_CLEAR_COLOR_AR_RED_MASK) >> PE_COPY_CLEAR_COLOR_AR_RED_SHIFT)
#endif
#ifndef PE_COPY_CLEAR_COLOR_AR_SET_RED
#define PE_COPY_CLEAR_COLOR_AR_SET_RED(pe_copy_clear_color_ar, red)                                                                                  \
    {                                                                                                                                                \
        pe_copy_clear_color_ar = (((unsigned long)(pe_copy_clear_color_ar)) & ~PE_COPY_CLEAR_COLOR_AR_RED_MASK) |                                    \
                                 (((unsigned long)(red)) << PE_COPY_CLEAR_COLOR_AR_RED_SHIFT);                                                       \
    }
#endif

#ifndef PE_COPY_CLEAR_COLOR_AR_ALPHA_SIZE
#define PE_COPY_CLEAR_COLOR_AR_ALPHA_SIZE 8
#endif
#ifndef PE_COPY_CLEAR_COLOR_AR_ALPHA_SHIFT
#define PE_COPY_CLEAR_COLOR_AR_ALPHA_SHIFT 8
#endif
#ifndef PE_COPY_CLEAR_COLOR_AR_ALPHA_MASK
#define PE_COPY_CLEAR_COLOR_AR_ALPHA_MASK 0x0000ff00
#endif
#ifndef PE_COPY_CLEAR_COLOR_AR_GET_ALPHA
#define PE_COPY_CLEAR_COLOR_AR_GET_ALPHA(pe_copy_clear_color_ar)                                                                                     \
    ((((unsigned long)(pe_copy_clear_color_ar)) & PE_COPY_CLEAR_COLOR_AR_ALPHA_MASK) >> PE_COPY_CLEAR_COLOR_AR_ALPHA_SHIFT)
#endif
#ifndef PE_COPY_CLEAR_COLOR_AR_SET_ALPHA
#define PE_COPY_CLEAR_COLOR_AR_SET_ALPHA(pe_copy_clear_color_ar, alpha)                                                                              \
    {                                                                                                                                                \
        pe_copy_clear_color_ar = (((unsigned long)(pe_copy_clear_color_ar)) & ~PE_COPY_CLEAR_COLOR_AR_ALPHA_MASK) |                                  \
                                 (((unsigned long)(alpha)) << PE_COPY_CLEAR_COLOR_AR_ALPHA_SHIFT);                                                   \
    }
#endif

#ifndef PE_COPY_CLEAR_COLOR_AR_RID_SIZE
#define PE_COPY_CLEAR_COLOR_AR_RID_SIZE 8
#endif
#ifndef PE_COPY_CLEAR_COLOR_AR_RID_SHIFT
#define PE_COPY_CLEAR_COLOR_AR_RID_SHIFT 24
#endif
#ifndef PE_COPY_CLEAR_COLOR_AR_RID_MASK
#define PE_COPY_CLEAR_COLOR_AR_RID_MASK 0xff000000
#endif
#ifndef PE_COPY_CLEAR_COLOR_AR_GET_RID
#define PE_COPY_CLEAR_COLOR_AR_GET_RID(pe_copy_clear_color_ar)                                                                                       \
    ((((unsigned long)(pe_copy_clear_color_ar)) & PE_COPY_CLEAR_COLOR_AR_RID_MASK) >> PE_COPY_CLEAR_COLOR_AR_RID_SHIFT)
#endif
#ifndef PE_COPY_CLEAR_COLOR_AR_SET_RID
#define PE_COPY_CLEAR_COLOR_AR_SET_RID(pe_copy_clear_color_ar, rid)                                                                                  \
    {                                                                                                                                                \
        pe_copy_clear_color_ar = (((unsigned long)(pe_copy_clear_color_ar)) & ~PE_COPY_CLEAR_COLOR_AR_RID_MASK) |                                    \
                                 (((unsigned long)(rid)) << PE_COPY_CLEAR_COLOR_AR_RID_SHIFT);                                                       \
    }
#endif

#ifndef PE_COPY_CLEAR_COLOR_GB_BLUE_SIZE
#define PE_COPY_CLEAR_COLOR_GB_BLUE_SIZE 8
#endif
#ifndef PE_COPY_CLEAR_COLOR_GB_BLUE_SHIFT
#define PE_COPY_CLEAR_COLOR_GB_BLUE_SHIFT 0
#endif
#ifndef PE_COPY_CLEAR_COLOR_GB_BLUE_MASK
#define PE_COPY_CLEAR_COLOR_GB_BLUE_MASK 0x000000ff
#endif
#ifndef PE_COPY_CLEAR_COLOR_GB_GET_BLUE
#define PE_COPY_CLEAR_COLOR_GB_GET_BLUE(pe_copy_clear_color_gb)                                                                                      \
    ((((unsigned long)(pe_copy_clear_color_gb)) & PE_COPY_CLEAR_COLOR_GB_BLUE_MASK) >> PE_COPY_CLEAR_COLOR_GB_BLUE_SHIFT)
#endif
#ifndef PE_COPY_CLEAR_COLOR_GB_SET_BLUE
#define PE_COPY_CLEAR_COLOR_GB_SET_BLUE(pe_copy_clear_color_gb, blue)                                                                                \
    {                                                                                                                                                \
        pe_copy_clear_color_gb = (((unsigned long)(pe_copy_clear_color_gb)) & ~PE_COPY_CLEAR_COLOR_GB_BLUE_MASK) |                                   \
                                 (((unsigned long)(blue)) << PE_COPY_CLEAR_COLOR_GB_BLUE_SHIFT);                                                     \
    }
#endif

#ifndef PE_COPY_CLEAR_COLOR_GB_GREEN_SIZE
#define PE_COPY_CLEAR_COLOR_GB_GREEN_SIZE 8
#endif
#ifndef PE_COPY_CLEAR_COLOR_GB_GREEN_SHIFT
#define PE_COPY_CLEAR_COLOR_GB_GREEN_SHIFT 8
#endif
#ifndef PE_COPY_CLEAR_COLOR_GB_GREEN_MASK
#define PE_COPY_CLEAR_COLOR_GB_GREEN_MASK 0x0000ff00
#endif
#ifndef PE_COPY_CLEAR_COLOR_GB_GET_GREEN
#define PE_COPY_CLEAR_COLOR_GB_GET_GREEN(pe_copy_clear_color_gb)                                                                                     \
    ((((unsigned long)(pe_copy_clear_color_gb)) & PE_COPY_CLEAR_COLOR_GB_GREEN_MASK) >> PE_COPY_CLEAR_COLOR_GB_GREEN_SHIFT)
#endif
#ifndef PE_COPY_CLEAR_COLOR_GB_SET_GREEN
#define PE_COPY_CLEAR_COLOR_GB_SET_GREEN(pe_copy_clear_color_gb, green)                                                                              \
    {                                                                                                                                                \
        pe_copy_clear_color_gb = (((unsigned long)(pe_copy_clear_color_gb)) & ~PE_COPY_CLEAR_COLOR_GB_GREEN_MASK) |                                  \
                                 (((unsigned long)(green)) << PE_COPY_CLEAR_COLOR_GB_GREEN_SHIFT);                                                   \
    }
#endif

#ifndef PE_COPY_CLEAR_COLOR_GB_RID_SIZE
#define PE_COPY_CLEAR_COLOR_GB_RID_SIZE 8
#endif
#ifndef PE_COPY_CLEAR_COLOR_GB_RID_SHIFT
#define PE_COPY_CLEAR_COLOR_GB_RID_SHIFT 24
#endif
#ifndef PE_COPY_CLEAR_COLOR_GB_RID_MASK
#define PE_COPY_CLEAR_COLOR_GB_RID_MASK 0xff000000
#endif
#ifndef PE_COPY_CLEAR_COLOR_GB_GET_RID
#define PE_COPY_CLEAR_COLOR_GB_GET_RID(pe_copy_clear_color_gb)                                                                                       \
    ((((unsigned long)(pe_copy_clear_color_gb)) & PE_COPY_CLEAR_COLOR_GB_RID_MASK) >> PE_COPY_CLEAR_COLOR_GB_RID_SHIFT)
#endif
#ifndef PE_COPY_CLEAR_COLOR_GB_SET_RID
#define PE_COPY_CLEAR_COLOR_GB_SET_RID(pe_copy_clear_color_gb, rid)                                                                                  \
    {                                                                                                                                                \
        pe_copy_clear_color_gb = (((unsigned long)(pe_copy_clear_color_gb)) & ~PE_COPY_CLEAR_COLOR_GB_RID_MASK) |                                    \
                                 (((unsigned long)(rid)) << PE_COPY_CLEAR_COLOR_GB_RID_SHIFT);                                                       \
    }
#endif

#ifndef PE_COPY_CLEAR_Z_DATA_SIZE
#define PE_COPY_CLEAR_Z_DATA_SIZE 24
#endif
#ifndef PE_COPY_CLEAR_Z_DATA_SHIFT
#define PE_COPY_CLEAR_Z_DATA_SHIFT 0
#endif
#ifndef PE_COPY_CLEAR_Z_DATA_MASK
#define PE_COPY_CLEAR_Z_DATA_MASK 0x00ffffff
#endif
#ifndef PE_COPY_CLEAR_Z_GET_DATA
#define PE_COPY_CLEAR_Z_GET_DATA(pe_copy_clear_z) ((((unsigned long)(pe_copy_clear_z)) & PE_COPY_CLEAR_Z_DATA_MASK) >> PE_COPY_CLEAR_Z_DATA_SHIFT)
#endif
#ifndef PE_COPY_CLEAR_Z_SET_DATA
#define PE_COPY_CLEAR_Z_SET_DATA(pe_copy_clear_z, data)                                                                                              \
    { pe_copy_clear_z = (((unsigned long)(pe_copy_clear_z)) & ~PE_COPY_CLEAR_Z_DATA_MASK) | (((unsigned long)(data)) << PE_COPY_CLEAR_Z_DATA_SHIFT); }
#endif

#ifndef PE_COPY_CLEAR_Z_RID_SIZE
#define PE_COPY_CLEAR_Z_RID_SIZE 8
#endif
#ifndef PE_COPY_CLEAR_Z_RID_SHIFT
#define PE_COPY_CLEAR_Z_RID_SHIFT 24
#endif
#ifndef PE_COPY_CLEAR_Z_RID_MASK
#define PE_COPY_CLEAR_Z_RID_MASK 0xff000000
#endif
#ifndef PE_COPY_CLEAR_Z_GET_RID
#define PE_COPY_CLEAR_Z_GET_RID(pe_copy_clear_z) ((((unsigned long)(pe_copy_clear_z)) & PE_COPY_CLEAR_Z_RID_MASK) >> PE_COPY_CLEAR_Z_RID_SHIFT)
#endif
#ifndef PE_COPY_CLEAR_Z_SET_RID
#define PE_COPY_CLEAR_Z_SET_RID(pe_copy_clear_z, rid)                                                                                                \
    { pe_copy_clear_z = (((unsigned long)(pe_copy_clear_z)) & ~PE_COPY_CLEAR_Z_RID_MASK) | (((unsigned long)(rid)) << PE_COPY_CLEAR_Z_RID_SHIFT); }
#endif

#ifndef PE_COPY_VFILTER0_RID_SIZE
#define PE_COPY_VFILTER0_RID_SIZE 8
#endif
#ifndef PE_COPY_VFILTER0_RID_SHIFT
#define PE_COPY_VFILTER0_RID_SHIFT 24
#endif
#ifndef PE_COPY_VFILTER0_RID_MASK
#define PE_COPY_VFILTER0_RID_MASK 0xff000000
#endif
#ifndef PE_COPY_VFILTER0_GET_RID
#define PE_COPY_VFILTER0_GET_RID(pe_copy_vfilter0) ((((unsigned long)(pe_copy_vfilter0)) & PE_COPY_VFILTER0_RID_MASK) >> PE_COPY_VFILTER0_RID_SHIFT)
#endif
#ifndef PE_COPY_VFILTER0_SET_RID
#define PE_COPY_VFILTER0_SET_RID(pe_copy_vfilter0, rid)                                                                                              \
    {                                                                                                                                                \
        pe_copy_vfilter0 =                                                                                                                           \
            (((unsigned long)(pe_copy_vfilter0)) & ~PE_COPY_VFILTER0_RID_MASK) | (((unsigned long)(rid)) << PE_COPY_VFILTER0_RID_SHIFT);             \
    }
#endif

#ifndef PE_COPY_VFILTER1_RID_SIZE
#define PE_COPY_VFILTER1_RID_SIZE 8
#endif
#ifndef PE_COPY_VFILTER1_RID_SHIFT
#define PE_COPY_VFILTER1_RID_SHIFT 24
#endif
#ifndef PE_COPY_VFILTER1_RID_MASK
#define PE_COPY_VFILTER1_RID_MASK 0xff000000
#endif
#ifndef PE_COPY_VFILTER1_GET_RID
#define PE_COPY_VFILTER1_GET_RID(pe_copy_vfilter1) ((((unsigned long)(pe_copy_vfilter1)) & PE_COPY_VFILTER1_RID_MASK) >> PE_COPY_VFILTER1_RID_SHIFT)
#endif
#ifndef PE_COPY_VFILTER1_SET_RID
#define PE_COPY_VFILTER1_SET_RID(pe_copy_vfilter1, rid)                                                                                              \
    {                                                                                                                                                \
        pe_copy_vfilter1 =                                                                                                                           \
            (((unsigned long)(pe_copy_vfilter1)) & ~PE_COPY_VFILTER1_RID_MASK) | (((unsigned long)(rid)) << PE_COPY_VFILTER1_RID_SHIFT);             \
    }
#endif

#ifndef PE_COPY_VFILTER0_COEFF0_SIZE
#define PE_COPY_VFILTER0_COEFF0_SIZE 6
#endif
#ifndef PE_COPY_VFILTER0_COEFF0_SHIFT
#define PE_COPY_VFILTER0_COEFF0_SHIFT 0
#endif
#ifndef PE_COPY_VFILTER0_COEFF0_MASK
#define PE_COPY_VFILTER0_COEFF0_MASK 0x0000003f
#endif
#ifndef PE_COPY_VFILTER0_GET_COEFF0
#define PE_COPY_VFILTER0_GET_COEFF0(pe_copy_vfilter0)                                                                                                \
    ((((unsigned long)(pe_copy_vfilter0)) & PE_COPY_VFILTER0_COEFF0_MASK) >> PE_COPY_VFILTER0_COEFF0_SHIFT)
#endif
#ifndef PE_COPY_VFILTER0_SET_COEFF0
#define PE_COPY_VFILTER0_SET_COEFF0(pe_copy_vfilter0, coeff0)                                                                                        \
    {                                                                                                                                                \
        pe_copy_vfilter0 =                                                                                                                           \
            (((unsigned long)(pe_copy_vfilter0)) & ~PE_COPY_VFILTER0_COEFF0_MASK) | (((unsigned long)(coeff0)) << PE_COPY_VFILTER0_COEFF0_SHIFT);    \
    }
#endif

#ifndef PE_COPY_VFILTER0_COEFF1_SIZE
#define PE_COPY_VFILTER0_COEFF1_SIZE 6
#endif
#ifndef PE_COPY_VFILTER0_COEFF1_SHIFT
#define PE_COPY_VFILTER0_COEFF1_SHIFT 6
#endif
#ifndef PE_COPY_VFILTER0_COEFF1_MASK
#define PE_COPY_VFILTER0_COEFF1_MASK 0x00000fc0
#endif
#ifndef PE_COPY_VFILTER0_GET_COEFF1
#define PE_COPY_VFILTER0_GET_COEFF1(pe_copy_vfilter0)                                                                                                \
    ((((unsigned long)(pe_copy_vfilter0)) & PE_COPY_VFILTER0_COEFF1_MASK) >> PE_COPY_VFILTER0_COEFF1_SHIFT)
#endif
#ifndef PE_COPY_VFILTER0_SET_COEFF1
#define PE_COPY_VFILTER0_SET_COEFF1(pe_copy_vfilter0, coeff1)                                                                                        \
    {                                                                                                                                                \
        pe_copy_vfilter0 =                                                                                                                           \
            (((unsigned long)(pe_copy_vfilter0)) & ~PE_COPY_VFILTER0_COEFF1_MASK) | (((unsigned long)(coeff1)) << PE_COPY_VFILTER0_COEFF1_SHIFT);    \
    }
#endif

#ifndef PE_COPY_VFILTER0_COEFF2_SIZE
#define PE_COPY_VFILTER0_COEFF2_SIZE 6
#endif
#ifndef PE_COPY_VFILTER0_COEFF2_SHIFT
#define PE_COPY_VFILTER0_COEFF2_SHIFT 12
#endif
#ifndef PE_COPY_VFILTER0_COEFF2_MASK
#define PE_COPY_VFILTER0_COEFF2_MASK 0x0003f000
#endif
#ifndef PE_COPY_VFILTER0_GET_COEFF2
#define PE_COPY_VFILTER0_GET_COEFF2(pe_copy_vfilter0)                                                                                                \
    ((((unsigned long)(pe_copy_vfilter0)) & PE_COPY_VFILTER0_COEFF2_MASK) >> PE_COPY_VFILTER0_COEFF2_SHIFT)
#endif
#ifndef PE_COPY_VFILTER0_SET_COEFF2
#define PE_COPY_VFILTER0_SET_COEFF2(pe_copy_vfilter0, coeff2)                                                                                        \
    {                                                                                                                                                \
        pe_copy_vfilter0 =                                                                                                                           \
            (((unsigned long)(pe_copy_vfilter0)) & ~PE_COPY_VFILTER0_COEFF2_MASK) | (((unsigned long)(coeff2)) << PE_COPY_VFILTER0_COEFF2_SHIFT);    \
    }
#endif

#ifndef PE_COPY_VFILTER0_COEFF3_SIZE
#define PE_COPY_VFILTER0_COEFF3_SIZE 6
#endif
#ifndef PE_COPY_VFILTER0_COEFF3_SHIFT
#define PE_COPY_VFILTER0_COEFF3_SHIFT 18
#endif
#ifndef PE_COPY_VFILTER0_COEFF3_MASK
#define PE_COPY_VFILTER0_COEFF3_MASK 0x00fc0000
#endif
#ifndef PE_COPY_VFILTER0_GET_COEFF3
#define PE_COPY_VFILTER0_GET_COEFF3(pe_copy_vfilter0)                                                                                                \
    ((((unsigned long)(pe_copy_vfilter0)) & PE_COPY_VFILTER0_COEFF3_MASK) >> PE_COPY_VFILTER0_COEFF3_SHIFT)
#endif
#ifndef PE_COPY_VFILTER0_SET_COEFF3
#define PE_COPY_VFILTER0_SET_COEFF3(pe_copy_vfilter0, coeff3)                                                                                        \
    {                                                                                                                                                \
        pe_copy_vfilter0 =                                                                                                                           \
            (((unsigned long)(pe_copy_vfilter0)) & ~PE_COPY_VFILTER0_COEFF3_MASK) | (((unsigned long)(coeff3)) << PE_COPY_VFILTER0_COEFF3_SHIFT);    \
    }
#endif

#ifndef PE_COPY_VFILTER1_COEFF4_SIZE
#define PE_COPY_VFILTER1_COEFF4_SIZE 6
#endif
#ifndef PE_COPY_VFILTER1_COEFF4_SHIFT
#define PE_COPY_VFILTER1_COEFF4_SHIFT 0
#endif
#ifndef PE_COPY_VFILTER1_COEFF4_MASK
#define PE_COPY_VFILTER1_COEFF4_MASK 0x0000003f
#endif
#ifndef PE_COPY_VFILTER1_GET_COEFF4
#define PE_COPY_VFILTER1_GET_COEFF4(pe_copy_vfilter1)                                                                                                \
    ((((unsigned long)(pe_copy_vfilter1)) & PE_COPY_VFILTER1_COEFF4_MASK) >> PE_COPY_VFILTER1_COEFF4_SHIFT)
#endif
#ifndef PE_COPY_VFILTER1_SET_COEFF4
#define PE_COPY_VFILTER1_SET_COEFF4(pe_copy_vfilter1, coeff4)                                                                                        \
    {                                                                                                                                                \
        pe_copy_vfilter1 =                                                                                                                           \
            (((unsigned long)(pe_copy_vfilter1)) & ~PE_COPY_VFILTER1_COEFF4_MASK) | (((unsigned long)(coeff4)) << PE_COPY_VFILTER1_COEFF4_SHIFT);    \
    }
#endif

#ifndef PE_COPY_VFILTER1_COEFF5_SIZE
#define PE_COPY_VFILTER1_COEFF5_SIZE 6
#endif
#ifndef PE_COPY_VFILTER1_COEFF5_SHIFT
#define PE_COPY_VFILTER1_COEFF5_SHIFT 6
#endif
#ifndef PE_COPY_VFILTER1_COEFF5_MASK
#define PE_COPY_VFILTER1_COEFF5_MASK 0x00000fc0
#endif
#ifndef PE_COPY_VFILTER1_GET_COEFF5
#define PE_COPY_VFILTER1_GET_COEFF5(pe_copy_vfilter1)                                                                                                \
    ((((unsigned long)(pe_copy_vfilter1)) & PE_COPY_VFILTER1_COEFF5_MASK) >> PE_COPY_VFILTER1_COEFF5_SHIFT)
#endif
#ifndef PE_COPY_VFILTER1_SET_COEFF5
#define PE_COPY_VFILTER1_SET_COEFF5(pe_copy_vfilter1, coeff5)                                                                                        \
    {                                                                                                                                                \
        pe_copy_vfilter1 =                                                                                                                           \
            (((unsigned long)(pe_copy_vfilter1)) & ~PE_COPY_VFILTER1_COEFF5_MASK) | (((unsigned long)(coeff5)) << PE_COPY_VFILTER1_COEFF5_SHIFT);    \
    }
#endif
#ifndef PE_COPY_VFILTER1_COEFF6_SIZE
#define PE_COPY_VFILTER1_COEFF6_SIZE 6
#endif
#ifndef PE_COPY_VFILTER1_COEFF6_SHIFT
#define PE_COPY_VFILTER1_COEFF6_SHIFT 12
#endif
#ifndef PE_COPY_VFILTER1_COEFF6_MASK
#define PE_COPY_VFILTER1_COEFF6_MASK 0x0003f000
#endif
#ifndef PE_COPY_VFILTER1_GET_COEFF6
#define PE_COPY_VFILTER1_GET_COEFF6(pe_copy_vfilter1)                                                                                                \
    ((((unsigned long)(pe_copy_vfilter1)) & PE_COPY_VFILTER1_COEFF6_MASK) >> PE_COPY_VFILTER1_COEFF6_SHIFT)
#endif
#ifndef PE_COPY_VFILTER1_SET_COEFF6
#define PE_COPY_VFILTER1_SET_COEFF6(pe_copy_vfilter1, coeff6)                                                                                        \
    {                                                                                                                                                \
        pe_copy_vfilter1 =                                                                                                                           \
            (((unsigned long)(pe_copy_vfilter1)) & ~PE_COPY_VFILTER1_COEFF6_MASK) | (((unsigned long)(coeff6)) << PE_COPY_VFILTER1_COEFF6_SHIFT);    \
    }
#endif

#ifndef PE_COPY_DST_BASE_BASE_SIZE
#define PE_COPY_DST_BASE_BASE_SIZE 24
#endif
#ifndef PE_COPY_DST_BASE_BASE_SHIFT
#define PE_COPY_DST_BASE_BASE_SHIFT 0
#endif
#ifndef PE_COPY_DST_BASE_BASE_MASK
#define PE_COPY_DST_BASE_BASE_MASK 0x00ffffff
#endif
#ifndef PE_COPY_DST_BASE_GET_BASE
#define PE_COPY_DST_BASE_GET_BASE(pe_copy_dst_base)                                                                                                  \
    ((((unsigned long)(pe_copy_dst_base)) & PE_COPY_DST_BASE_BASE_MASK) >> PE_COPY_DST_BASE_BASE_SHIFT)
#endif
#ifndef PE_COPY_DST_BASE_SET_BASE
#define PE_COPY_DST_BASE_SET_BASE(pe_copy_dst_base, base)                                                                                            \
    {                                                                                                                                                \
        pe_copy_dst_base =                                                                                                                           \
            (((unsigned long)(pe_copy_dst_base)) & ~PE_COPY_DST_BASE_BASE_MASK) | (((unsigned long)(base)) << PE_COPY_DST_BASE_BASE_SHIFT);          \
    }
#endif

#ifndef PE_COPY_DST_BASE_RID_SIZE
#define PE_COPY_DST_BASE_RID_SIZE 8
#endif
#ifndef PE_COPY_DST_BASE_RID_SHIFT
#define PE_COPY_DST_BASE_RID_SHIFT 24
#endif
#ifndef PE_COPY_DST_BASE_RID_MASK
#define PE_COPY_DST_BASE_RID_MASK 0xff000000
#endif
#ifndef PE_COPY_DST_BASE_GET_RID
#define PE_COPY_DST_BASE_GET_RID(pe_copy_dst_base) ((((unsigned long)(pe_copy_dst_base)) & PE_COPY_DST_BASE_RID_MASK) >> PE_COPY_DST_BASE_RID_SHIFT)
#endif
#ifndef PE_COPY_DST_BASE_SET_RID
#define PE_COPY_DST_BASE_SET_RID(pe_copy_dst_base, rid)                                                                                              \
    {                                                                                                                                                \
        pe_copy_dst_base =                                                                                                                           \
            (((unsigned long)(pe_copy_dst_base)) & ~PE_COPY_DST_BASE_RID_MASK) | (((unsigned long)(rid)) << PE_COPY_DST_BASE_RID_SHIFT);             \
    }
#endif

#ifndef PE_COPY_CMD_CLEAR_SIZE
#define PE_COPY_CMD_CLEAR_SIZE 1
#endif
#ifndef PE_COPY_CMD_CLEAR_SHIFT
#define PE_COPY_CMD_CLEAR_SHIFT 11
#endif
#ifndef PE_COPY_CMD_CLEAR_MASK
#define PE_COPY_CMD_CLEAR_MASK 0x00000800
#endif
#ifndef PE_COPY_CMD_GET_CLEAR
#define PE_COPY_CMD_GET_CLEAR(pe_copy_cmd) ((((unsigned long)(pe_copy_cmd)) & PE_COPY_CMD_CLEAR_MASK) >> PE_COPY_CMD_CLEAR_SHIFT)
#endif
#ifndef PE_COPY_CMD_SET_CLEAR
#define PE_COPY_CMD_SET_CLEAR(pe_copy_cmd, clear)                                                                                                    \
    { pe_copy_cmd = (((unsigned long)(pe_copy_cmd)) & ~PE_COPY_CMD_CLEAR_MASK) | (((unsigned long)(clear)) << PE_COPY_CMD_CLEAR_SHIFT); }
#endif

#ifndef PE_COPY_CMD_OPCODE_SIZE
#define PE_COPY_CMD_OPCODE_SIZE 1
#endif
#ifndef PE_COPY_CMD_OPCODE_SHIFT
#define PE_COPY_CMD_OPCODE_SHIFT 14
#endif
#ifndef PE_COPY_CMD_OPCODE_MASK
#define PE_COPY_CMD_OPCODE_MASK 0x00004000
#endif
#ifndef PE_COPY_CMD_GET_OPCODE
#define PE_COPY_CMD_GET_OPCODE(pe_copy_cmd) ((((unsigned long)(pe_copy_cmd)) & PE_COPY_CMD_OPCODE_MASK) >> PE_COPY_CMD_OPCODE_SHIFT)
#endif
#ifndef PE_COPY_CMD_SET_OPCODE
#define PE_COPY_CMD_SET_OPCODE(pe_copy_cmd, opcode)                                                                                                  \
    { pe_copy_cmd = (((unsigned long)(pe_copy_cmd)) & ~PE_COPY_CMD_OPCODE_MASK) | (((unsigned long)(opcode)) << PE_COPY_CMD_OPCODE_SHIFT); }
#endif

#ifndef PE_COPY_CMD_RID_SIZE
#define PE_COPY_CMD_RID_SIZE 8
#endif
#ifndef PE_COPY_CMD_RID_SHIFT
#define PE_COPY_CMD_RID_SHIFT 24
#endif
#ifndef PE_COPY_CMD_RID_MASK
#define PE_COPY_CMD_RID_MASK 0xff000000
#endif
#ifndef PE_COPY_CMD_GET_RID
#define PE_COPY_CMD_GET_RID(pe_copy_cmd) ((((unsigned long)(pe_copy_cmd)) & PE_COPY_CMD_RID_MASK) >> PE_COPY_CMD_RID_SHIFT)
#endif
#ifndef PE_COPY_CMD_SET_RID
#define PE_COPY_CMD_SET_RID(pe_copy_cmd, rid)                                                                                                        \
    { pe_copy_cmd = (((unsigned long)(pe_copy_cmd)) & ~PE_COPY_CMD_RID_MASK) | (((unsigned long)(rid)) << PE_COPY_CMD_RID_SHIFT); }
#endif

#ifndef PE_XBOUND_LEFT_SIZE
#define PE_XBOUND_LEFT_SIZE 10
#endif
#ifndef PE_XBOUND_LEFT_SHIFT
#define PE_XBOUND_LEFT_SHIFT 0
#endif
#ifndef PE_XBOUND_LEFT_MASK
#define PE_XBOUND_LEFT_MASK 0x000003ff
#endif
#ifndef PE_XBOUND_GET_LEFT
#define PE_XBOUND_GET_LEFT(pe_xbound) ((((unsigned long)(pe_xbound)) & PE_XBOUND_LEFT_MASK) >> PE_XBOUND_LEFT_SHIFT)
#endif
#ifndef PE_XBOUND_SET_LEFT
#define PE_XBOUND_SET_LEFT(pe_xbound, left)                                                                                                          \
    { pe_xbound = (((unsigned long)(pe_xbound)) & ~PE_XBOUND_LEFT_MASK) | (((unsigned long)(left)) << PE_XBOUND_LEFT_SHIFT); }
#endif
#ifndef PE_XBOUND_RIGHT_SIZE
#define PE_XBOUND_RIGHT_SIZE 10
#endif
#ifndef PE_XBOUND_RIGHT_SHIFT
#define PE_XBOUND_RIGHT_SHIFT 10
#endif
#ifndef PE_XBOUND_RIGHT_MASK
#define PE_XBOUND_RIGHT_MASK 0x000ffc00
#endif
#ifndef PE_XBOUND_GET_RIGHT
#define PE_XBOUND_GET_RIGHT(pe_xbound) ((((unsigned long)(pe_xbound)) & PE_XBOUND_RIGHT_MASK) >> PE_XBOUND_RIGHT_SHIFT)
#endif
#ifndef PE_XBOUND_SET_RIGHT
#define PE_XBOUND_SET_RIGHT(pe_xbound, right)                                                                                                        \
    { pe_xbound = (((unsigned long)(pe_xbound)) & ~PE_XBOUND_RIGHT_MASK) | (((unsigned long)(right)) << PE_XBOUND_RIGHT_SHIFT); }
#endif

#ifndef PE_XBOUND_RID_SIZE
#define PE_XBOUND_RID_SIZE 8
#endif
#ifndef PE_XBOUND_RID_SHIFT
#define PE_XBOUND_RID_SHIFT 24
#endif
#ifndef PE_XBOUND_RID_MASK
#define PE_XBOUND_RID_MASK 0xff000000
#endif
#ifndef PE_XBOUND_GET_RID
#define PE_XBOUND_GET_RID(pe_xbound) ((((unsigned long)(pe_xbound)) & PE_XBOUND_RID_MASK) >> PE_XBOUND_RID_SHIFT)
#endif
#ifndef PE_XBOUND_SET_RID
#define PE_XBOUND_SET_RID(pe_xbound, rid)                                                                                                            \
    { pe_xbound = (((unsigned long)(pe_xbound)) & ~PE_XBOUND_RID_MASK) | (((unsigned long)(rid)) << PE_XBOUND_RID_SHIFT); }
#endif

#ifndef PE_XBOUND_TOTAL_SIZE
#define PE_XBOUND_TOTAL_SIZE 32
#endif
#ifndef PE_XBOUND
#define PE_XBOUND(left, right, rid)                                                                                                                  \
    ((((unsigned long)(left)) << PE_XBOUND_LEFT_SHIFT) | (((unsigned long)(right)) << PE_XBOUND_RIGHT_SHIFT) |                                       \
     (((unsigned long)(rid)) << PE_XBOUND_RID_SHIFT))
#endif

#ifndef PE_YBOUND_TOP_SIZE
#define PE_YBOUND_TOP_SIZE 10
#endif
#ifndef PE_YBOUND_TOP_SHIFT
#define PE_YBOUND_TOP_SHIFT 0
#endif
#ifndef PE_YBOUND_TOP_MASK
#define PE_YBOUND_TOP_MASK 0x000003ff
#endif
#ifndef PE_YBOUND_GET_TOP
#define PE_YBOUND_GET_TOP(pe_ybound) ((((unsigned long)(pe_ybound)) & PE_YBOUND_TOP_MASK) >> PE_YBOUND_TOP_SHIFT)
#endif
#ifndef PE_YBOUND_SET_TOP
#define PE_YBOUND_SET_TOP(pe_ybound, top)                                                                                                            \
    { pe_ybound = (((unsigned long)(pe_ybound)) & ~PE_YBOUND_TOP_MASK) | (((unsigned long)(top)) << PE_YBOUND_TOP_SHIFT); }
#endif
#ifndef PE_YBOUND_BOTTOM_SIZE
#define PE_YBOUND_BOTTOM_SIZE 10
#endif
#ifndef PE_YBOUND_BOTTOM_SHIFT
#define PE_YBOUND_BOTTOM_SHIFT 10
#endif
#ifndef PE_YBOUND_BOTTOM_MASK
#define PE_YBOUND_BOTTOM_MASK 0x000ffc00
#endif
#ifndef PE_YBOUND_GET_BOTTOM
#define PE_YBOUND_GET_BOTTOM(pe_ybound) ((((unsigned long)(pe_ybound)) & PE_YBOUND_BOTTOM_MASK) >> PE_YBOUND_BOTTOM_SHIFT)
#endif
#ifndef PE_YBOUND_SET_BOTTOM
#define PE_YBOUND_SET_BOTTOM(pe_ybound, bottom)                                                                                                      \
    { pe_ybound = (((unsigned long)(pe_ybound)) & ~PE_YBOUND_BOTTOM_MASK) | (((unsigned long)(bottom)) << PE_YBOUND_BOTTOM_SHIFT); }
#endif
#ifndef PE_YBOUND_PAD0_SIZE
#define PE_YBOUND_PAD0_SIZE 4
#endif
#ifndef PE_YBOUND_PAD0_SHIFT
#define PE_YBOUND_PAD0_SHIFT 20
#endif
#ifndef PE_YBOUND_PAD0_MASK
#define PE_YBOUND_PAD0_MASK 0x00f00000
#endif
#ifndef PE_YBOUND_GET_PAD0
#define PE_YBOUND_GET_PAD0(pe_ybound) ((((unsigned long)(pe_ybound)) & PE_YBOUND_PAD0_MASK) >> PE_YBOUND_PAD0_SHIFT)
#endif
#ifndef PE_YBOUND_SET_PAD0
#define PE_YBOUND_SET_PAD0(pe_ybound, pad0)                                                                                                          \
    { pe_ybound = (((unsigned long)(pe_ybound)) & ~PE_YBOUND_PAD0_MASK) | (((unsigned long)(pad0)) << PE_YBOUND_PAD0_SHIFT); }
#endif
#ifndef PE_YBOUND_RID_SIZE
#define PE_YBOUND_RID_SIZE 8
#endif
#ifndef PE_YBOUND_RID_SHIFT
#define PE_YBOUND_RID_SHIFT 24
#endif
#ifndef PE_YBOUND_RID_MASK
#define PE_YBOUND_RID_MASK 0xff000000
#endif
#ifndef PE_YBOUND_GET_RID
#define PE_YBOUND_GET_RID(pe_ybound) ((((unsigned long)(pe_ybound)) & PE_YBOUND_RID_MASK) >> PE_YBOUND_RID_SHIFT)
#endif
#ifndef PE_YBOUND_SET_RID
#define PE_YBOUND_SET_RID(pe_ybound, rid)                                                                                                            \
    { pe_ybound = (((unsigned long)(pe_ybound)) & ~PE_YBOUND_RID_MASK) | (((unsigned long)(rid)) << PE_YBOUND_RID_SHIFT); }
#endif
#ifndef PE_YBOUND_TOTAL_SIZE
#define PE_YBOUND_TOTAL_SIZE 32
#endif
#ifndef PE_YBOUND
#define PE_YBOUND(top, bottom, rid)                                                                                                                  \
    ((((unsigned long)(top)) << PE_YBOUND_TOP_SHIFT) | (((unsigned long)(bottom)) << PE_YBOUND_BOTTOM_SHIFT) |                                       \
     (((unsigned long)(rid)) << PE_YBOUND_RID_SHIFT))
#endif

#endif  // PE_REG_H
