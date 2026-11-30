#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0020DE90
// Address: 0x20de90 - 0x20e2a0
void sub_0020DE90_0x20de90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020DE90_0x20de90");
#endif

    switch (ctx->pc) {
        case 0x20df00u: goto label_20df00;
        case 0x20e018u: goto label_20e018;
        case 0x20e088u: goto label_20e088;
        case 0x20e090u: goto label_20e090;
        case 0x20e0dcu: goto label_20e0dc;
        case 0x20e134u: goto label_20e134;
        case 0x20e14cu: goto label_20e14c;
        case 0x20e22cu: goto label_20e22c;
        default: break;
    }

    ctx->pc = 0x20de90u;

    // 0x20de90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x20de90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x20de94: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x20de94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x20de98: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x20de98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x20de9c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x20de9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x20dea0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20dea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20dea4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20dea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20dea8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20dea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20deac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20deacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20deb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20deb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20deb4: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x20deb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x20deb8: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x20deb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20debc: 0x8c720418  lw          $s2, 0x418($v1)
    ctx->pc = 0x20debcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1048)));
    // 0x20dec0: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x20dec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20dec4: 0x84640438  lh          $a0, 0x438($v1)
    ctx->pc = 0x20dec4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x20dec8: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x20dec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20decc: 0x84630450  lh          $v1, 0x450($v1)
    ctx->pc = 0x20deccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1104)));
    // 0x20ded0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20ded0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20ded4: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x20ded4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20ded8: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x20ded8u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x20dedc: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x20dedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20dee0: 0x8464043a  lh          $a0, 0x43A($v1)
    ctx->pc = 0x20dee0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x20dee4: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x20dee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20dee8: 0x84630452  lh          $v1, 0x452($v1)
    ctx->pc = 0x20dee8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1106)));
    // 0x20deec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20deecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20def0: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x20def0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20def4: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x20def4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x20def8: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x20DEF8u;
    {
        const bool branch_taken_0x20def8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20def8) {
            ctx->pc = 0x20E260u;
            goto label_20e260;
        }
    }
    ctx->pc = 0x20DF00u;
label_20df00:
    // 0x20df00: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x20df00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df04: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x20df04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20df08: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20df08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20df0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20df0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20df10: 0x14600090  bnez        $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x20DF10u;
    {
        const bool branch_taken_0x20df10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20df10) {
            ctx->pc = 0x20E154u;
            goto label_20e154;
        }
    }
    ctx->pc = 0x20DF18u;
    // 0x20df18: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x20df18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20df1c: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x20df1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x20df20: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x20df20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x20df24: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x20df24u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x20df28: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x20df28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x20df2c: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x20df2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x20df30: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x20df30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x20df34: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x20df34u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x20df38: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x20df38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20df3c: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x20df3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x20df40: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x20df40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20df44: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x20df44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x20df48: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x20df48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x20df4c: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x20df4cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x20df50: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x20df50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x20df54: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x20df54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x20df58: 0xa043000e  sb          $v1, 0xE($v0)
    ctx->pc = 0x20df58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x20df5c: 0x92030013  lbu         $v1, 0x13($s0)
    ctx->pc = 0x20df5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x20df60: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x20df60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x20df64: 0xa043000f  sb          $v1, 0xF($v0)
    ctx->pc = 0x20df64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x20df68: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x20df68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x20df6c: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x20df6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x20df70: 0xa4430012  sh          $v1, 0x12($v0)
    ctx->pc = 0x20df70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x20df74: 0x9603000a  lhu         $v1, 0xA($s0)
    ctx->pc = 0x20df74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x20df78: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x20df78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x20df7c: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x20df7cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x20df80: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20df80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20df84: 0x8442008c  lh          $v0, 0x8C($v0)
    ctx->pc = 0x20df84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x20df88: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20df88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20df8c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20df8cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20df90: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x20DF90u;
    {
        const bool branch_taken_0x20df90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20df90) {
            ctx->pc = 0x20E134u;
            goto label_20e134;
        }
    }
    ctx->pc = 0x20DF98u;
    // 0x20df98: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20df98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20df9c: 0x84420464  lh          $v0, 0x464($v0)
    ctx->pc = 0x20df9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1124)));
    // 0x20dfa0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x20dfa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20dfa4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20dfa4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20dfa8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20dfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20dfac: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x20DFACu;
    {
        const bool branch_taken_0x20dfac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20dfac) {
            ctx->pc = 0x20E018u;
            goto label_20e018;
        }
    }
    ctx->pc = 0x20DFB4u;
    // 0x20dfb4: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20dfb8: 0x84420464  lh          $v0, 0x464($v0)
    ctx->pc = 0x20dfb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1124)));
    // 0x20dfbc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x20dfbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20dfc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20dfc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20dfc4: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x20dfc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20dfc8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20dfc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20dfcc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20dfccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20dfd0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x20dfd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20dfd4: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x20DFD4u;
    {
        const bool branch_taken_0x20dfd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20dfd4) {
            ctx->pc = 0x20E134u;
            goto label_20e134;
        }
    }
    ctx->pc = 0x20DFDCu;
    // 0x20dfdc: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x20dfdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20dfe0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x20dfe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20dfe4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20dfe4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20dfe8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20dfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20dfec: 0x84420466  lh          $v0, 0x466($v0)
    ctx->pc = 0x20dfecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1126)));
    // 0x20dff0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20dff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20dff4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20dff4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20dff8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20dff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20dffc: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20dffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e000: 0x84420464  lh          $v0, 0x464($v0)
    ctx->pc = 0x20e000u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1124)));
    // 0x20e004: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20e004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20e008: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20e008u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20e00c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x20e00cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20e010: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x20E010u;
    {
        const bool branch_taken_0x20e010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e010) {
            ctx->pc = 0x20E134u;
            goto label_20e134;
        }
    }
    ctx->pc = 0x20E018u;
label_20e018:
    // 0x20e018: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20e018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e01c: 0x844203b8  lh          $v0, 0x3B8($v0)
    ctx->pc = 0x20e01cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 952)));
    // 0x20e020: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x20E020u;
    {
        const bool branch_taken_0x20e020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e020) {
            ctx->pc = 0x20E090u;
            goto label_20e090;
        }
    }
    ctx->pc = 0x20E028u;
    // 0x20e028: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20e028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e02c: 0x844203ba  lh          $v0, 0x3BA($v0)
    ctx->pc = 0x20e02cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 954)));
    // 0x20e030: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x20E030u;
    {
        const bool branch_taken_0x20e030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e030) {
            ctx->pc = 0x20E090u;
            goto label_20e090;
        }
    }
    ctx->pc = 0x20E038u;
    // 0x20e038: 0x8602000e  lh          $v0, 0xE($s0)
    ctx->pc = 0x20e038u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x20e03c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x20e03cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20e040: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e040u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e044: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20e044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e048: 0x844203b4  lh          $v0, 0x3B4($v0)
    ctx->pc = 0x20e048u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 948)));
    // 0x20e04c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20e04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20e050: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20e050u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20e054: 0x14620037  bne         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x20E054u;
    {
        const bool branch_taken_0x20e054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20e054) {
            ctx->pc = 0x20E134u;
            goto label_20e134;
        }
    }
    ctx->pc = 0x20E05Cu;
    // 0x20e05c: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x20e05cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20e060: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x20e060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20e064: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e064u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e068: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20e068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e06c: 0x844203b6  lh          $v0, 0x3B6($v0)
    ctx->pc = 0x20e06cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 950)));
    // 0x20e070: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20e070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20e074: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20e074u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20e078: 0x1462002e  bne         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x20E078u;
    {
        const bool branch_taken_0x20e078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20e078) {
            ctx->pc = 0x20E134u;
            goto label_20e134;
        }
    }
    ctx->pc = 0x20E080u;
    // 0x20e080: 0xc08378c  jal         func_20DE30
    ctx->pc = 0x20E080u;
    SET_GPR_U32(ctx, 31, 0x20E088u);
    ctx->pc = 0x20DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DE30u, 0x20E080u, 0x20E088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E088u;
label_20e088:
    // 0x20e088: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x20E088u;
    {
        const bool branch_taken_0x20e088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e088) {
            ctx->pc = 0x20E134u;
            goto label_20e134;
        }
    }
    ctx->pc = 0x20E090u;
label_20e090:
    // 0x20e090: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20e090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e094: 0x844203b8  lh          $v0, 0x3B8($v0)
    ctx->pc = 0x20e094u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 952)));
    // 0x20e098: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20E098u;
    {
        const bool branch_taken_0x20e098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e098) {
            ctx->pc = 0x20E0E4u;
            goto label_20e0e4;
        }
    }
    ctx->pc = 0x20E0A0u;
    // 0x20e0a0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20e0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e0a4: 0x844203ba  lh          $v0, 0x3BA($v0)
    ctx->pc = 0x20e0a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 954)));
    // 0x20e0a8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x20E0A8u;
    {
        const bool branch_taken_0x20e0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e0a8) {
            ctx->pc = 0x20E0E4u;
            goto label_20e0e4;
        }
    }
    ctx->pc = 0x20E0B0u;
    // 0x20e0b0: 0x8602000e  lh          $v0, 0xE($s0)
    ctx->pc = 0x20e0b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x20e0b4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x20e0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20e0b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e0b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e0bc: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20e0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e0c0: 0x844203b4  lh          $v0, 0x3B4($v0)
    ctx->pc = 0x20e0c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 948)));
    // 0x20e0c4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20e0c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20e0c8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20e0c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20e0cc: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x20E0CCu;
    {
        const bool branch_taken_0x20e0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20e0cc) {
            ctx->pc = 0x20E134u;
            goto label_20e134;
        }
    }
    ctx->pc = 0x20E0D4u;
    // 0x20e0d4: 0xc08378c  jal         func_20DE30
    ctx->pc = 0x20E0D4u;
    SET_GPR_U32(ctx, 31, 0x20E0DCu);
    ctx->pc = 0x20DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DE30u, 0x20E0D4u, 0x20E0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E0DCu;
label_20e0dc:
    // 0x20e0dc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x20E0DCu;
    {
        const bool branch_taken_0x20e0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e0dc) {
            ctx->pc = 0x20E134u;
            goto label_20e134;
        }
    }
    ctx->pc = 0x20E0E4u;
label_20e0e4:
    // 0x20e0e4: 0x0  nop
    ctx->pc = 0x20e0e4u;
    // NOP
    // 0x20e0e8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20e0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e0ec: 0x844203b8  lh          $v0, 0x3B8($v0)
    ctx->pc = 0x20e0ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 952)));
    // 0x20e0f0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20E0F0u;
    {
        const bool branch_taken_0x20e0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e0f0) {
            ctx->pc = 0x20E134u;
            goto label_20e134;
        }
    }
    ctx->pc = 0x20E0F8u;
    // 0x20e0f8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20e0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e0fc: 0x844203ba  lh          $v0, 0x3BA($v0)
    ctx->pc = 0x20e0fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 954)));
    // 0x20e100: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x20E100u;
    {
        const bool branch_taken_0x20e100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e100) {
            ctx->pc = 0x20E134u;
            goto label_20e134;
        }
    }
    ctx->pc = 0x20E108u;
    // 0x20e108: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x20e108u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20e10c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x20e10cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20e110: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e110u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e114: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x20e114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e118: 0x844203b6  lh          $v0, 0x3B6($v0)
    ctx->pc = 0x20e118u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 950)));
    // 0x20e11c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20e11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20e120: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20e120u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20e124: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E124u;
    {
        const bool branch_taken_0x20e124 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20e124) {
            ctx->pc = 0x20E134u;
            goto label_20e134;
        }
    }
    ctx->pc = 0x20E12Cu;
    // 0x20e12c: 0xc08378c  jal         func_20DE30
    ctx->pc = 0x20E12Cu;
    SET_GPR_U32(ctx, 31, 0x20E134u);
    ctx->pc = 0x20DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DE30u, 0x20E12Cu, 0x20E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E134u;
label_20e134:
    // 0x20e134: 0x0  nop
    ctx->pc = 0x20e134u;
    // NOP
    // 0x20e138: 0x8f849384  lw          $a0, -0x6C7C($gp)
    ctx->pc = 0x20e138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x20e13c: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x20e13cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e140: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20e140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20e144: 0xc083bf8  jal         func_20EFE0
    ctx->pc = 0x20E144u;
    SET_GPR_U32(ctx, 31, 0x20E14Cu);
    ctx->pc = 0x20EFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EFE0u, 0x20E144u, 0x20E14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E14Cu;
label_20e14c:
    // 0x20e14c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x20E14Cu;
    {
        const bool branch_taken_0x20e14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e14c) {
            ctx->pc = 0x20E254u;
            goto label_20e254;
        }
    }
    ctx->pc = 0x20E154u;
label_20e154:
    // 0x20e154: 0x0  nop
    ctx->pc = 0x20e154u;
    // NOP
    // 0x20e158: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x20e158u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20e15c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20e15cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e160: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20e160u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20e164: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x20e164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20e168: 0x1483003a  bne         $a0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x20E168u;
    {
        const bool branch_taken_0x20e168 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e168) {
            ctx->pc = 0x20E254u;
            goto label_20e254;
        }
    }
    ctx->pc = 0x20E170u;
    // 0x20e170: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x20e170u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x20e174: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x20e174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20e178: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x20e178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20e17c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20e17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20e180: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x20e180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20e184: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x20e184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x20e188: 0x2442e290  addiu       $v0, $v0, -0x1D70
    ctx->pc = 0x20e188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959760));
    // 0x20e18c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x20e18cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20e190: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x20e190u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20e194: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x20e194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x20e198: 0x8f82937c  lw          $v0, -0x6C84($gp)
    ctx->pc = 0x20e198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e19c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x20e19cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e1a0: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x20e1a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x20e1a4: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x20e1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x20e1a8: 0x8f82937c  lw          $v0, -0x6C84($gp)
    ctx->pc = 0x20e1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e1ac: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x20e1acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e1b0: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x20e1b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20e1b4: 0x8f82937c  lw          $v0, -0x6C84($gp)
    ctx->pc = 0x20e1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e1b8: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x20e1b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e1bc: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x20e1bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x20e1c0: 0x8f82937c  lw          $v0, -0x6C84($gp)
    ctx->pc = 0x20e1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e1c4: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x20e1c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e1c8: 0x92230006  lbu         $v1, 0x6($s1)
    ctx->pc = 0x20e1c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x20e1cc: 0x8f82937c  lw          $v0, -0x6C84($gp)
    ctx->pc = 0x20e1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e1d0: 0xa043000e  sb          $v1, 0xE($v0)
    ctx->pc = 0x20e1d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e1d4: 0x92230007  lbu         $v1, 0x7($s1)
    ctx->pc = 0x20e1d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x20e1d8: 0x8f82937c  lw          $v0, -0x6C84($gp)
    ctx->pc = 0x20e1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e1dc: 0xa043000f  sb          $v1, 0xF($v0)
    ctx->pc = 0x20e1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e1e0: 0x8f82937c  lw          $v0, -0x6C84($gp)
    ctx->pc = 0x20e1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e1e4: 0x84420010  lh          $v0, 0x10($v0)
    ctx->pc = 0x20e1e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x20e1e8: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x20e1e8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20e1ec: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x20e1ecu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x20e1f0: 0x8f82937c  lw          $v0, -0x6C84($gp)
    ctx->pc = 0x20e1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e1f4: 0x84420012  lh          $v0, 0x12($v0)
    ctx->pc = 0x20e1f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x20e1f8: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x20e1f8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20e1fc: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x20e1fcu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x20e200: 0x86230008  lh          $v1, 0x8($s1)
    ctx->pc = 0x20e200u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20e204: 0x8f82937c  lw          $v0, -0x6C84($gp)
    ctx->pc = 0x20e204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e208: 0xa4430010  sh          $v1, 0x10($v0)
    ctx->pc = 0x20e208u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e20c: 0x8623000a  lh          $v1, 0xA($s1)
    ctx->pc = 0x20e20cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x20e210: 0x8f82937c  lw          $v0, -0x6C84($gp)
    ctx->pc = 0x20e210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e214: 0xa4430012  sh          $v1, 0x12($v0)
    ctx->pc = 0x20e214u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e218: 0x8f84937c  lw          $a0, -0x6C84($gp)
    ctx->pc = 0x20e218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e21c: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x20e21cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e220: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20e220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20e224: 0xc083bf8  jal         func_20EFE0
    ctx->pc = 0x20E224u;
    SET_GPR_U32(ctx, 31, 0x20E22Cu);
    ctx->pc = 0x20EFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EFE0u, 0x20E224u, 0x20E22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E22Cu;
label_20e22c:
    // 0x20e22c: 0x86240008  lh          $a0, 0x8($s1)
    ctx->pc = 0x20e22cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20e230: 0x8f83937c  lw          $v1, -0x6C84($gp)
    ctx->pc = 0x20e230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e234: 0xa4640010  sh          $a0, 0x10($v1)
    ctx->pc = 0x20e234u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x20e238: 0x8624000a  lh          $a0, 0xA($s1)
    ctx->pc = 0x20e238u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x20e23c: 0x8f83937c  lw          $v1, -0x6C84($gp)
    ctx->pc = 0x20e23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e240: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x20e240u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x20e244: 0x8f83937c  lw          $v1, -0x6C84($gp)
    ctx->pc = 0x20e244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e248: 0xa4750010  sh          $s5, 0x10($v1)
    ctx->pc = 0x20e248u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 21));
    // 0x20e24c: 0x8f83937c  lw          $v1, -0x6C84($gp)
    ctx->pc = 0x20e24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20e250: 0xa4760012  sh          $s6, 0x12($v1)
    ctx->pc = 0x20e250u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 22));
label_20e254:
    // 0x20e254: 0x0  nop
    ctx->pc = 0x20e254u;
    // NOP
    // 0x20e258: 0x8e520018  lw          $s2, 0x18($s2)
    ctx->pc = 0x20e258u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x20e25c: 0x0  nop
    ctx->pc = 0x20e25cu;
    // NOP
label_20e260:
    // 0x20e260: 0x1640ff27  bnez        $s2, . + 4 + (-0xD9 << 2)
    ctx->pc = 0x20E260u;
    {
        const bool branch_taken_0x20e260 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e260) {
            ctx->pc = 0x20DF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20df00;
        }
    }
    ctx->pc = 0x20E268u;
    // 0x20e268: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x20e268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e26c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20e26cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20e270: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x20e270u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20e274: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20e274u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20e278: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20e278u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e27c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20e27cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e280: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20e280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e284: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20e284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20e288: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x20e288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x20e28c: 0x3e00008  jr          $ra
    ctx->pc = 0x20E28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E294u;
    // 0x20e294: 0x0  nop
    ctx->pc = 0x20e294u;
    // NOP
    // 0x20e298: 0x0  nop
    ctx->pc = 0x20e298u;
    // NOP
    // 0x20e29c: 0x0  nop
    ctx->pc = 0x20e29cu;
    // NOP
    ctx->pc = 0x20e2a0u;
}
