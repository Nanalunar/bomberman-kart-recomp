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

// Function: sub_0023A280
// Address: 0x23a280 - 0x23a590
void sub_0023A280_0x23a280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A280_0x23a280");
#endif

    switch (ctx->pc) {
        case 0x23a2a0u: goto label_23a2a0;
        case 0x23a2bcu: goto label_23a2bc;
        case 0x23a2d4u: goto label_23a2d4;
        case 0x23a3a8u: goto label_23a3a8;
        case 0x23a3c0u: goto label_23a3c0;
        case 0x23a41cu: goto label_23a41c;
        case 0x23a46cu: goto label_23a46c;
        case 0x23a484u: goto label_23a484;
        case 0x23a4fcu: goto label_23a4fc;
        case 0x23a50cu: goto label_23a50c;
        case 0x23a530u: goto label_23a530;
        case 0x23a544u: goto label_23a544;
        case 0x23a558u: goto label_23a558;
        case 0x23a568u: goto label_23a568;
        case 0x23a574u: goto label_23a574;
        default: break;
    }

    ctx->pc = 0x23a280u;

    // 0x23a280: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23a280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23a284: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23a284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23a288: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23a288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23a28c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x23a28cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x23a290: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x23a290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a294: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x23a294u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x23a298: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x23A298u;
    SET_GPR_U32(ctx, 31, 0x23A2A0u);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x23A298u, 0x23A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A2A0u;
label_23a2a0:
    // 0x23a2a0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x23a2a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a2a4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a2a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a2a8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23a2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23a2ac: 0x148300b1  bne         $a0, $v1, . + 4 + (0xB1 << 2)
    ctx->pc = 0x23A2ACu;
    {
        const bool branch_taken_0x23a2ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23a2ac) {
            ctx->pc = 0x23A574u;
            goto label_23a574;
        }
    }
    ctx->pc = 0x23A2B4u;
    // 0x23a2b4: 0xc0869dc  jal         func_21A770
    ctx->pc = 0x23A2B4u;
    SET_GPR_U32(ctx, 31, 0x23A2BCu);
    ctx->pc = 0x21A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A770u, 0x23A2B4u, 0x23A2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A2BCu;
label_23a2bc:
    // 0x23a2bc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23a2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a2c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a2c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a2c4: 0x146000ab  bnez        $v1, . + 4 + (0xAB << 2)
    ctx->pc = 0x23A2C4u;
    {
        const bool branch_taken_0x23a2c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a2c4) {
            ctx->pc = 0x23A574u;
            goto label_23a574;
        }
    }
    ctx->pc = 0x23A2CCu;
    // 0x23a2cc: 0xc0869d0  jal         func_21A740
    ctx->pc = 0x23A2CCu;
    SET_GPR_U32(ctx, 31, 0x23A2D4u);
    ctx->pc = 0x21A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A740u, 0x23A2CCu, 0x23A2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A2D4u;
label_23a2d4:
    // 0x23a2d4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23a2d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a2d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a2d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a2dc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A2DCu;
    {
        const bool branch_taken_0x23a2dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a2dc) {
            ctx->pc = 0x23A2F0u;
            goto label_23a2f0;
        }
    }
    ctx->pc = 0x23A2E4u;
    // 0x23a2e4: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x23a2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x23a2e8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23a2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a2ec: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x23a2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
label_23a2f0:
    // 0x23a2f0: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x23a2f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23a2f4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x23a2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x23a2f8: 0x2464ff60  addiu       $a0, $v1, -0xA0
    ctx->pc = 0x23a2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967136));
    // 0x23a2fc: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23a2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23a300: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x23a300u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a304: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x23a304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23a308: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a308u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a30c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23a30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23a310: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23a310u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a314: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x23a314u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23a318: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x23a318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x23a31c: 0x2464ff8c  addiu       $a0, $v1, -0x74
    ctx->pc = 0x23a31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967180));
    // 0x23a320: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23a320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23a324: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x23a324u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a328: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x23a328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23a32c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a32cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a330: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23a330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23a334: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23a334u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a338: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23a338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23a33c: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x23a33cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x23a340: 0x2464fff8  addiu       $a0, $v1, -0x8
    ctx->pc = 0x23a340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x23a344: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23a344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a348: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23a348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23a34c: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23a34cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a350: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23a350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23a354: 0x84640006  lh          $a0, 0x6($v1)
    ctx->pc = 0x23a354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x23a358: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23a358u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23a35c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x23a35cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23a360: 0x2464fff4  addiu       $a0, $v1, -0xC
    ctx->pc = 0x23a360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
    // 0x23a364: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23a364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a368: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23a368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23a36c: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23a36cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a370: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23a370u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23a374: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23a374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a378: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a378u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a37c: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x23a37cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x23a380: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x23A380u;
    {
        const bool branch_taken_0x23a380 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a380) {
            ctx->pc = 0x23A3C0u;
            goto label_23a3c0;
        }
    }
    ctx->pc = 0x23A388u;
    // 0x23a388: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x23a388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a38c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x23a38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23a390: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x23a390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a394: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x23a394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23a398: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x23a398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x23a39c: 0x84450006  lh          $a1, 0x6($v0)
    ctx->pc = 0x23a39cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x23a3a0: 0xc0865f0  jal         func_2197C0
    ctx->pc = 0x23A3A0u;
    SET_GPR_U32(ctx, 31, 0x23A3A8u);
    ctx->pc = 0x2197C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2197C0u, 0x23A3A0u, 0x23A3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A3A8u;
label_23a3a8:
    // 0x23a3a8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x23a3a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23a3ac: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23a3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a3b0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23a3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23a3b4: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x23a3b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a3b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x23A3B8u;
    {
        const bool branch_taken_0x23a3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a3b8) {
            ctx->pc = 0x23A3D0u;
            goto label_23a3d0;
        }
    }
    ctx->pc = 0x23A3C0u;
label_23a3c0:
    // 0x23a3c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23a3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a3c4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23a3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a3c8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23a3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23a3cc: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x23a3ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
label_23a3d0:
    // 0x23a3d0: 0x240400be  addiu       $a0, $zero, 0xBE
    ctx->pc = 0x23a3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    // 0x23a3d4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23a3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23a3d8: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x23a3d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a3dc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23a3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a3e0: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x23a3e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23a3e4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23a3e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23a3e8: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x23a3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x23a3ec: 0x1083005a  beq         $a0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x23A3ECu;
    {
        const bool branch_taken_0x23a3ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23a3ec) {
            ctx->pc = 0x23A558u;
            goto label_23a558;
        }
    }
    ctx->pc = 0x23A3F4u;
    // 0x23a3f4: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x23a3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x23a3f8: 0x10830040  beq         $a0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x23A3F8u;
    {
        const bool branch_taken_0x23a3f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23a3f8) {
            ctx->pc = 0x23A4FCu;
            goto label_23a4fc;
        }
    }
    ctx->pc = 0x23A400u;
    // 0x23a400: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23a400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a404: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x23A404u;
    {
        const bool branch_taken_0x23a404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23a404) {
            ctx->pc = 0x23A46Cu;
            goto label_23a46c;
        }
    }
    ctx->pc = 0x23A40Cu;
    // 0x23a40c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23A40Cu;
    {
        const bool branch_taken_0x23a40c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a40c) {
            ctx->pc = 0x23A41Cu;
            goto label_23a41c;
        }
    }
    ctx->pc = 0x23A414u;
    // 0x23a414: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x23A414u;
    {
        const bool branch_taken_0x23a414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a414) {
            ctx->pc = 0x23A574u;
            goto label_23a574;
        }
    }
    ctx->pc = 0x23A41Cu;
label_23a41c:
    // 0x23a41c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23a41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23a420: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x23a420u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x23a424: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x23a424u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x23a428: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23a428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a42c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23a42cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a430: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23a430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23a434: 0xa0640064  sb          $a0, 0x64($v1)
    ctx->pc = 0x23a434u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 4));
    // 0x23a438: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23a438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a43c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23a43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a440: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23a440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23a444: 0xa0640065  sb          $a0, 0x65($v1)
    ctx->pc = 0x23a444u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x23a448: 0x2404039c  addiu       $a0, $zero, 0x39C
    ctx->pc = 0x23a448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 924));
    // 0x23a44c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23a44cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a450: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23a450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23a454: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23a454u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a458: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23a458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a45c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23a45cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a460: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x23a460u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x23a464: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x23A464u;
    {
        const bool branch_taken_0x23a464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a464) {
            ctx->pc = 0x23A574u;
            goto label_23a574;
        }
    }
    ctx->pc = 0x23A46Cu;
label_23a46c:
    // 0x23a46c: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x23a46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x23a470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23a470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a474: 0x240600f0  addiu       $a2, $zero, 0xF0
    ctx->pc = 0x23a474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x23a478: 0x8607000a  lh          $a3, 0xA($s0)
    ctx->pc = 0x23a478u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23a47c: 0xc0940e4  jal         func_250390
    ctx->pc = 0x23A47Cu;
    SET_GPR_U32(ctx, 31, 0x23A484u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x23A47Cu, 0x23A484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A484u;
label_23a484:
    // 0x23a484: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23a484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23a488: 0xa4620012  sh          $v0, 0x12($v1)
    ctx->pc = 0x23a488u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x23a48c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x23a48cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a490: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a490u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a494: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23a494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23a498: 0xa4640010  sh          $a0, 0x10($v1)
    ctx->pc = 0x23a498u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a49c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x23a49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23a4a0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x23a4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23a4a4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x23a4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23a4a8: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x23a4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x23a4ac: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x23a4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23a4b0: 0x24631a30  addiu       $v1, $v1, 0x1A30
    ctx->pc = 0x23a4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6704));
    // 0x23a4b4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x23a4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x23a4b8: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23a4b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23a4bc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23a4bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a4c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a4c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a4c4: 0x1c60002b  bgtz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x23A4C4u;
    {
        const bool branch_taken_0x23a4c4 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x23a4c4) {
            ctx->pc = 0x23A574u;
            goto label_23a574;
        }
    }
    ctx->pc = 0x23A4CCu;
    // 0x23a4cc: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x23a4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x23a4d0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23a4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23a4d4: 0xa4640010  sh          $a0, 0x10($v1)
    ctx->pc = 0x23a4d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a4d8: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x23a4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x23a4dc: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23a4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23a4e0: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x23a4e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a4e4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23a4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23a4e8: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x23a4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x23a4ec: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23a4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a4f0: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x23a4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x23a4f4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x23A4F4u;
    {
        const bool branch_taken_0x23a4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a4f4) {
            ctx->pc = 0x23A574u;
            goto label_23a574;
        }
    }
    ctx->pc = 0x23A4FCu;
label_23a4fc:
    // 0x23a4fc: 0x24040062  addiu       $a0, $zero, 0x62
    ctx->pc = 0x23a4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x23a500: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x23a500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x23a504: 0xc082548  jal         func_209520
    ctx->pc = 0x23A504u;
    SET_GPR_U32(ctx, 31, 0x23A50Cu);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x23A504u, 0x23A50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A50Cu;
label_23a50c:
    // 0x23a50c: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x23a50cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23a510: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x23a510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a514: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a514u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a518: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x23a518u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23a51c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x23a51cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a520: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23a520u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23a524: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x23a524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x23a528: 0xc08696c  jal         func_21A5B0
    ctx->pc = 0x23A528u;
    SET_GPR_U32(ctx, 31, 0x23A530u);
    ctx->pc = 0x21A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5B0u, 0x23A528u, 0x23A530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A530u;
label_23a530:
    // 0x23a530: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x23a530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23a534: 0x86050004  lh          $a1, 0x4($s0)
    ctx->pc = 0x23a534u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23a538: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x23a538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23a53c: 0xc08e580  jal         func_239600
    ctx->pc = 0x23A53Cu;
    SET_GPR_U32(ctx, 31, 0x23A544u);
    ctx->pc = 0x239600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239600u, 0x23A53Cu, 0x23A544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A544u;
label_23a544:
    // 0x23a544: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x23a544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x23a548: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23a548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a54c: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x23a54cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x23a550: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23A550u;
    {
        const bool branch_taken_0x23a550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a550) {
            ctx->pc = 0x23A574u;
            goto label_23a574;
        }
    }
    ctx->pc = 0x23A558u;
label_23a558:
    // 0x23a558: 0xa6000000  sh          $zero, 0x0($s0)
    ctx->pc = 0x23a558u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x23a55c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23a55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23a560: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x23A560u;
    SET_GPR_U32(ctx, 31, 0x23A568u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x23A560u, 0x23A568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A568u;
label_23a568:
    // 0x23a568: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23a568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a56c: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x23A56Cu;
    SET_GPR_U32(ctx, 31, 0x23A574u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x23A56Cu, 0x23A574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A574u;
label_23a574:
    // 0x23a574: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23a574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a578: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23a578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a57c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23a57cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23a580: 0x3e00008  jr          $ra
    ctx->pc = 0x23A580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A588u;
    // 0x23a588: 0x0  nop
    ctx->pc = 0x23a588u;
    // NOP
    // 0x23a58c: 0x0  nop
    ctx->pc = 0x23a58cu;
    // NOP
    ctx->pc = 0x23a590u;
}
