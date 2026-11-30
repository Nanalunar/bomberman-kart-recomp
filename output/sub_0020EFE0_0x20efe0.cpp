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

// Function: sub_0020EFE0
// Address: 0x20efe0 - 0x20f420
void sub_0020EFE0_0x20efe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020EFE0_0x20efe0");
#endif

    switch (ctx->pc) {
        case 0x20f0e8u: goto label_20f0e8;
        case 0x20f154u: goto label_20f154;
        case 0x20f15cu: goto label_20f15c;
        case 0x20f1e4u: goto label_20f1e4;
        case 0x20f1ecu: goto label_20f1ec;
        case 0x20f26cu: goto label_20f26c;
        case 0x20f274u: goto label_20f274;
        case 0x20f2fcu: goto label_20f2fc;
        case 0x20f304u: goto label_20f304;
        case 0x20f348u: goto label_20f348;
        case 0x20f3b0u: goto label_20f3b0;
        case 0x20f3d8u: goto label_20f3d8;
        case 0x20f3e0u: goto label_20f3e0;
        case 0x20f3fcu: goto label_20f3fc;
        default: break;
    }

    ctx->pc = 0x20efe0u;

    // 0x20efe0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20efe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20efe4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20efe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20efe8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20efe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20efec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20efecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20eff0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20eff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20eff4: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x20eff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x20eff8: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x20eff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x20effc: 0xa3a60060  sb          $a2, 0x60($sp)
    ctx->pc = 0x20effcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 6));
    // 0x20f000: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x20f000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20f004: 0x247000a4  addiu       $s0, $v1, 0xA4
    ctx->pc = 0x20f004u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 164));
    // 0x20f008: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f00c: 0x84640006  lh          $a0, 0x6($v1)
    ctx->pc = 0x20f00cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x20f010: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f014: 0x9463000a  lhu         $v1, 0xA($v1)
    ctx->pc = 0x20f014u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x20f018: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20f018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f01c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f01cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f020: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20f020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20f024: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x20f024u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f028: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x20f028u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x20f02c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f030: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x20f030u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x20f034: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f038: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x20f038u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x20f03c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20f03cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f040: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f040u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f044: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20f044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20f048: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x20f048u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f04c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x20f04cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x20f050: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x20f050u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20f054: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20f054u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f058: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20f058u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20f05c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x20f05cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x20f060: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f060u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f064: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20f064u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20f068: 0x1420001d  bnez        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x20F068u;
    {
        const bool branch_taken_0x20f068 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f068) {
            ctx->pc = 0x20F0E0u;
            goto label_20f0e0;
        }
    }
    ctx->pc = 0x20F070u;
    // 0x20f070: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x20f070u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x20f074: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20f074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f078: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20f078u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20f07c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x20f07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x20f080: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f080u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f084: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20f084u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20f088: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x20F088u;
    {
        const bool branch_taken_0x20f088 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f088) {
            ctx->pc = 0x20F0E0u;
            goto label_20f0e0;
        }
    }
    ctx->pc = 0x20F090u;
    // 0x20f090: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x20f090u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20f094: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20f094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f098: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20f098u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20f09c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f0a0: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x20f0a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x20f0a4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20f0a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f0a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f0a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f0ac: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x20f0acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20f0b0: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x20F0B0u;
    {
        const bool branch_taken_0x20f0b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f0b0) {
            ctx->pc = 0x20F0E0u;
            goto label_20f0e0;
        }
    }
    ctx->pc = 0x20F0B8u;
    // 0x20f0b8: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x20f0b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x20f0bc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20f0bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f0c0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20f0c0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20f0c4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f0c8: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x20f0c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x20f0cc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20f0ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f0d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f0d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f0d4: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x20f0d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20f0d8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F0D8u;
    {
        const bool branch_taken_0x20f0d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f0d8) {
            ctx->pc = 0x20F0E8u;
            goto label_20f0e8;
        }
    }
    ctx->pc = 0x20F0E0u;
label_20f0e0:
    // 0x20f0e0: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x20F0E0u;
    {
        const bool branch_taken_0x20f0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f0e0) {
            ctx->pc = 0x20F3FCu;
            goto label_20f3fc;
        }
    }
    ctx->pc = 0x20F0E8u;
label_20f0e8:
    // 0x20f0e8: 0x86030016  lh          $v1, 0x16($s0)
    ctx->pc = 0x20f0e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x20f0ec: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20f0ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f0f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20f0f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20f0f4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x20f0f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x20f0f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f0f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f0fc: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x20f0fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20f100: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F100u;
    {
        const bool branch_taken_0x20f100 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f100) {
            ctx->pc = 0x20F15Cu;
            goto label_20f15c;
        }
    }
    ctx->pc = 0x20F108u;
    // 0x20f108: 0x86030016  lh          $v1, 0x16($s0)
    ctx->pc = 0x20f108u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x20f10c: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x20f10cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20f110: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x20f110u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f114: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x20f114u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x20f118: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f11c: 0x9463000a  lhu         $v1, 0xA($v1)
    ctx->pc = 0x20f11cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x20f120: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20f120u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20f124: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x20f124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x20f128: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f128u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f12c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20f12cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20f130: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x20F130u;
    {
        const bool branch_taken_0x20f130 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f130) {
            ctx->pc = 0x20F154u;
            goto label_20f154;
        }
    }
    ctx->pc = 0x20F138u;
    // 0x20f138: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x20f138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f13c: 0x94a4000a  lhu         $a0, 0xA($a1)
    ctx->pc = 0x20f13cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x20f140: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x20f140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x20f144: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x20f144u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20f148: 0xa4a3000a  sh          $v1, 0xA($a1)
    ctx->pc = 0x20f148u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x20f14c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20F14Cu;
    {
        const bool branch_taken_0x20f14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f14c) {
            ctx->pc = 0x20F15Cu;
            goto label_20f15c;
        }
    }
    ctx->pc = 0x20F154u;
label_20f154:
    // 0x20f154: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x20F154u;
    {
        const bool branch_taken_0x20f154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f154) {
            ctx->pc = 0x20F3FCu;
            goto label_20f3fc;
        }
    }
    ctx->pc = 0x20F15Cu;
label_20f15c:
    // 0x20f15c: 0x86030012  lh          $v1, 0x12($s0)
    ctx->pc = 0x20f15cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x20f160: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20f160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f164: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20f164u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20f168: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f16c: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x20f16cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x20f170: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20f170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f174: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f174u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f178: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20f178u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20f17c: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x20F17Cu;
    {
        const bool branch_taken_0x20f17c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f17c) {
            ctx->pc = 0x20F200u;
            goto label_20f200;
        }
    }
    ctx->pc = 0x20F184u;
    // 0x20f184: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x20f184u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x20f188: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f18c: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x20f18cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x20f190: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x20f190u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20f194: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x20f194u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f198: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x20f198u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x20f19c: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x20f19cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x20f1a0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f1a4: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x20f1a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x20f1a8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f1ac: 0x9463000a  lhu         $v1, 0xA($v1)
    ctx->pc = 0x20f1acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x20f1b0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20f1b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20f1b4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x20f1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x20f1b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f1b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f1bc: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20f1bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20f1c0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x20F1C0u;
    {
        const bool branch_taken_0x20f1c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f1c0) {
            ctx->pc = 0x20F1E4u;
            goto label_20f1e4;
        }
    }
    ctx->pc = 0x20F1C8u;
    // 0x20f1c8: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x20f1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f1cc: 0x94a4000a  lhu         $a0, 0xA($a1)
    ctx->pc = 0x20f1ccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x20f1d0: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x20f1d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x20f1d4: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x20f1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20f1d8: 0xa4a3000a  sh          $v1, 0xA($a1)
    ctx->pc = 0x20f1d8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x20f1dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20F1DCu;
    {
        const bool branch_taken_0x20f1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f1dc) {
            ctx->pc = 0x20F1ECu;
            goto label_20f1ec;
        }
    }
    ctx->pc = 0x20F1E4u;
label_20f1e4:
    // 0x20f1e4: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x20F1E4u;
    {
        const bool branch_taken_0x20f1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f1e4) {
            ctx->pc = 0x20F3FCu;
            goto label_20f3fc;
        }
    }
    ctx->pc = 0x20F1ECu;
label_20f1ec:
    // 0x20f1ec: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x20f1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f1f0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x20f1f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x20f1f4: 0x90a3000f  lbu         $v1, 0xF($a1)
    ctx->pc = 0x20f1f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 15)));
    // 0x20f1f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20f1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f1fc: 0xa0a3000f  sb          $v1, 0xF($a1)
    ctx->pc = 0x20f1fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 15), (uint8_t)GPR_U32(ctx, 3));
label_20f200:
    // 0x20f200: 0x86030014  lh          $v1, 0x14($s0)
    ctx->pc = 0x20f200u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x20f204: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20f204u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f208: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20f208u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20f20c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x20f20cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x20f210: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f210u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f214: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x20f214u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20f218: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F218u;
    {
        const bool branch_taken_0x20f218 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f218) {
            ctx->pc = 0x20F274u;
            goto label_20f274;
        }
    }
    ctx->pc = 0x20F220u;
    // 0x20f220: 0x86030014  lh          $v1, 0x14($s0)
    ctx->pc = 0x20f220u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x20f224: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x20f224u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x20f228: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x20f228u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f22c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x20f22cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x20f230: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f234: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x20f234u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x20f238: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20f238u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20f23c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x20f23cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x20f240: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f240u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f244: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20f244u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20f248: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x20F248u;
    {
        const bool branch_taken_0x20f248 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f248) {
            ctx->pc = 0x20F26Cu;
            goto label_20f26c;
        }
    }
    ctx->pc = 0x20F250u;
    // 0x20f250: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x20f250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f254: 0x94a40008  lhu         $a0, 0x8($a1)
    ctx->pc = 0x20f254u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x20f258: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x20f258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x20f25c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x20f25cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20f260: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x20f260u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20f264: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20F264u;
    {
        const bool branch_taken_0x20f264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f264) {
            ctx->pc = 0x20F274u;
            goto label_20f274;
        }
    }
    ctx->pc = 0x20F26Cu;
label_20f26c:
    // 0x20f26c: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x20F26Cu;
    {
        const bool branch_taken_0x20f26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f26c) {
            ctx->pc = 0x20F3FCu;
            goto label_20f3fc;
        }
    }
    ctx->pc = 0x20F274u;
label_20f274:
    // 0x20f274: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x20f274u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20f278: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20f278u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f27c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20f27cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20f280: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f284: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x20f284u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x20f288: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20f288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f28c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f28cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f290: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20f290u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20f294: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x20F294u;
    {
        const bool branch_taken_0x20f294 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f294) {
            ctx->pc = 0x20F318u;
            goto label_20f318;
        }
    }
    ctx->pc = 0x20F29Cu;
    // 0x20f29c: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x20f29cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20f2a0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f2a4: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x20f2a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x20f2a8: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x20f2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20f2ac: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x20f2acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20f2b0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x20f2b0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x20f2b4: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x20f2b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20f2b8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f2bc: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x20f2bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x20f2c0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f2c4: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x20f2c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x20f2c8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20f2c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20f2cc: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x20f2ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x20f2d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20f2d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20f2d4: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20f2d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20f2d8: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x20F2D8u;
    {
        const bool branch_taken_0x20f2d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f2d8) {
            ctx->pc = 0x20F2FCu;
            goto label_20f2fc;
        }
    }
    ctx->pc = 0x20F2E0u;
    // 0x20f2e0: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x20f2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f2e4: 0x94a40008  lhu         $a0, 0x8($a1)
    ctx->pc = 0x20f2e4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x20f2e8: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x20f2e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x20f2ec: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x20f2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20f2f0: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x20f2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20f2f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20F2F4u;
    {
        const bool branch_taken_0x20f2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f2f4) {
            ctx->pc = 0x20F304u;
            goto label_20f304;
        }
    }
    ctx->pc = 0x20F2FCu;
label_20f2fc:
    // 0x20f2fc: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x20F2FCu;
    {
        const bool branch_taken_0x20f2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f2fc) {
            ctx->pc = 0x20F3FCu;
            goto label_20f3fc;
        }
    }
    ctx->pc = 0x20F304u;
label_20f304:
    // 0x20f304: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x20f304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f308: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x20f308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x20f30c: 0x90a3000e  lbu         $v1, 0xE($a1)
    ctx->pc = 0x20f30cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x20f310: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20f310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f314: 0xa0a3000e  sb          $v1, 0xE($a1)
    ctx->pc = 0x20f314u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 14), (uint8_t)GPR_U32(ctx, 3));
label_20f318:
    // 0x20f318: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f31c: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x20f31cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x20f320: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20f320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20f324: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20F324u;
    {
        const bool branch_taken_0x20f324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f324) {
            ctx->pc = 0x20F340u;
            goto label_20f340;
        }
    }
    ctx->pc = 0x20F32Cu;
    // 0x20f32c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20f32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f330: 0x9463000a  lhu         $v1, 0xA($v1)
    ctx->pc = 0x20f330u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x20f334: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20f334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20f338: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F338u;
    {
        const bool branch_taken_0x20f338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f338) {
            ctx->pc = 0x20F348u;
            goto label_20f348;
        }
    }
    ctx->pc = 0x20F340u;
label_20f340:
    // 0x20f340: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x20F340u;
    {
        const bool branch_taken_0x20f340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f340) {
            ctx->pc = 0x20F3FCu;
            goto label_20f3fc;
        }
    }
    ctx->pc = 0x20F348u;
label_20f348:
    // 0x20f348: 0x83839328  lb          $v1, -0x6CD8($gp)
    ctx->pc = 0x20f348u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939432)));
    // 0x20f34c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x20f34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f350: 0xa0430014  sb          $v1, 0x14($v0)
    ctx->pc = 0x20f350u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x20f354: 0x8383932a  lb          $v1, -0x6CD6($gp)
    ctx->pc = 0x20f354u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939434)));
    // 0x20f358: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x20f358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f35c: 0xa0430015  sb          $v1, 0x15($v0)
    ctx->pc = 0x20f35cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x20f360: 0x8383932c  lb          $v1, -0x6CD4($gp)
    ctx->pc = 0x20f360u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939436)));
    // 0x20f364: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x20f364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f368: 0xa0430016  sb          $v1, 0x16($v0)
    ctx->pc = 0x20f368u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
    // 0x20f36c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x20f36cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f370: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x20f370u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x20f374: 0x878293b0  lh          $v0, -0x6C50($gp)
    ctx->pc = 0x20f374u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x20f378: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20f378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20f37c: 0xa4820004  sh          $v0, 0x4($a0)
    ctx->pc = 0x20f37cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x20f380: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x20f380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f384: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x20f384u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x20f388: 0x878293ac  lh          $v0, -0x6C54($gp)
    ctx->pc = 0x20f388u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939564)));
    // 0x20f38c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20f38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20f390: 0xa4820006  sh          $v0, 0x6($a0)
    ctx->pc = 0x20f390u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x20f394: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x20f394u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20f398: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x20f398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20f39c: 0x2402006f  addiu       $v0, $zero, 0x6F
    ctx->pc = 0x20f39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x20f3a0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F3A0u;
    {
        const bool branch_taken_0x20f3a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f3a0) {
            ctx->pc = 0x20F3B0u;
            goto label_20f3b0;
        }
    }
    ctx->pc = 0x20F3A8u;
    // 0x20f3a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x20F3A8u;
    {
        const bool branch_taken_0x20f3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f3a8) {
            ctx->pc = 0x20F3E0u;
            goto label_20f3e0;
        }
    }
    ctx->pc = 0x20F3B0u;
label_20f3b0:
    // 0x20f3b0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x20f3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20f3b4: 0x8442044c  lh          $v0, 0x44C($v0)
    ctx->pc = 0x20f3b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1100)));
    // 0x20f3b8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20f3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20f3bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20f3bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20f3c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x20f3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20f3c4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x20f3c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20f3c8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x20f3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f3cc: 0x8f859350  lw          $a1, -0x6CB0($gp)
    ctx->pc = 0x20f3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939472)));
    // 0x20f3d0: 0xc081560  jal         func_205580
    ctx->pc = 0x20F3D0u;
    SET_GPR_U32(ctx, 31, 0x20F3D8u);
    ctx->pc = 0x205580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205580u, 0x20F3D0u, 0x20F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F3D8u;
label_20f3d8:
    // 0x20f3d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20F3D8u;
    {
        const bool branch_taken_0x20f3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f3d8) {
            ctx->pc = 0x20F3FCu;
            goto label_20f3fc;
        }
    }
    ctx->pc = 0x20F3E0u;
label_20f3e0:
    // 0x20f3e0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x20f3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20f3e4: 0x8442044c  lh          $v0, 0x44C($v0)
    ctx->pc = 0x20f3e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1100)));
    // 0x20f3e8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x20f3e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20f3ec: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x20f3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f3f0: 0x8f859350  lw          $a1, -0x6CB0($gp)
    ctx->pc = 0x20f3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939472)));
    // 0x20f3f4: 0xc081560  jal         func_205580
    ctx->pc = 0x20F3F4u;
    SET_GPR_U32(ctx, 31, 0x20F3FCu);
    ctx->pc = 0x205580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205580u, 0x20F3F4u, 0x20F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F3FCu;
label_20f3fc:
    // 0x20f3fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20f3fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f400: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20f400u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f404: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20f404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f408: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20f408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f40c: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x20f40cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x20f410: 0x3e00008  jr          $ra
    ctx->pc = 0x20F410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F418u;
    // 0x20f418: 0x0  nop
    ctx->pc = 0x20f418u;
    // NOP
    // 0x20f41c: 0x0  nop
    ctx->pc = 0x20f41cu;
    // NOP
    ctx->pc = 0x20f420u;
}
