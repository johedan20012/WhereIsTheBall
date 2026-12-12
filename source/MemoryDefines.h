#ifndef MEMORYDEFINES_H
#define MEMORYDEFINES_H

#include <gba_types.h>
#include <gba_video.h>

#define BGPAL_ADR  0x5000000
#define OBJPAL_ADR 0x5000200

#define OAM_ADR 0x7000000

#define GAMEPAK_SRAM_ADR        0x0E000000
#define GAMEPAK_SRAM_MEMORY     ((u8*)GAMEPAK_SRAM_ADR)

struct TILE8{
    u32 data[16];
};
struct TILE4{
    u32 data[8];
};
typedef TILE8 CHARBLOCK8[256];
typedef TILE4 CHARBLOCK4[512];
#define TILE8_MEMORY ((CHARBLOCK8*)VRAM)
#define TILE4_MEMORY ((CHARBLOCK4*)VRAM)

typedef u16 SCRBLOCK_ENTRY;
typedef SCRBLOCK_ENTRY SCREENBLOCK[1024];
#define SCRBLOCK_MEMORY ((SCREENBLOCK*)VRAM)

typedef u16 PAL_ENTRY;
#define BGPAL_MEMORY  ((PAL_ENTRY*)BGPAL_ADR)
#define OBJPAL_MEMORY ((PAL_ENTRY*)OBJPAL_ADR)

typedef struct S_OBJ_ATTR{
    u16 attr0;
    u16 attr1;
    u16 attr2;
    s16 unused;
} OBJ_ATTR;
#define OBJ_ATTR_MEMORY ((OBJ_ATTR*)OAM_ADR)

///-------------------------------Sound registers----------------------------------------------
#define DMG_SQR1  0x01
#define DMG_SQR2  0x02
#define DMG_WAVE  0x04
#define DMG_NOISE 0x08

#define SND_DMGCNT_REG *((u16*)0x04000080)
#define SND_DMGCNT_BUILD(_rMode,_lMode,_rVol,_lVol) \
        (((_rMode&15)<<12) | ((_lMode&15)<<8) | ((_rVol&7)<<4) | (_lVol&7))

#define DMG_25  0x00
#define DMG_50  0x01
#define DMG_100 0x02

#define DS_A50  0x00
#define DS_A100 0x01
#define DS_B50  0x00
#define DS_B100 0x01

#define DS_R 0x01
#define DS_L 0x01
#define DS_TMR0 0x00
#define DS_TMR1 0x01
#define DS_RESET 0x01

#define SND_DSCNT_REG  *((u16*)0x04000082)
#define SND_DSCHNCNT_BUILD(_rSpk,_lSpk,_timer,_reset) \
        (((_reset&1)<<3) | ((_timer&1)<<2) | ((_lSpk&1)<<1) | (_rSpk&1))
#define SND_DSCNT_BUILD(_aChnCnt,_bChnCnt,_aVol,_bVol,_dmgVol) \
        (((_aChnCnt&15)<<8) | ((_bChnCnt&15)<<12) | ((_aVol&1)<<2) | ((_bVol&1)<<3) | (_dmgVol&7))

#define MSTSND_ON 0x01

#define SND_STAT_REG *((u16*)0x04000084)
#define SND_STAT_BUILD(_mstEnable) \
        ((_mstEnable&1) << 7)

///4 channels registers

#define SQRSWP_OFF 0x00

#define SQRSWP_INC 0x00
#define SQRSWP_DEC 0x01

#define SND_DMG1SWEEP_REG *((u16*)0x04000060)
#define SND_DMG1SWEEP_BUILD(_time,_mode,_number) \
        (((_time&7)<<4) | ((_mode&1)<<3) | (_number&7))

#define SQR_DUTY1_8 0x00
#define SQR_DUTY1_4 0x01
#define SQR_DUTY1_2 0x02
#define SQR_DUTY3_4 0x03

#define SQR_DEC 0x00
#define SQR_INC 0x01

#define SND_DMG1CNT_REG *((u16*)0x04000062)
#define SND_DMG1CNT_BUILD(_iniVal,_dir,_stpTime,_dutyCycle,_length) \
        (((_iniVal&15)<<12) | ((_dir&1)<<11) | ((_stpTime&7)<<8) | ((_dutyCycle&3)<<6) | (_length&63))


#define SQRFREQ_HOLD  0x00
#define SQRFREQ_TIMED 0x01

#define SQRFREQ_RESET 0x01

#define SND_DMG1FREQ_REG *((u16*)0x04000064)
#define SND_DMG1FREQ_BUILD(_reset,_timed,_rate) \
        (((_reset&1)<<15) | ((_timed&1)<<14) | (_rate&0x07FF))



#endif // MEMORYDEFINES_H
