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

// Function: sub_0023E950
// Address: 0x23e950 - 0x23ebf0
void sub_0023E950_0x23e950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E950_0x23e950");
#endif

    switch (ctx->pc) {
        case 0x23e9a0u: goto label_23e9a0;
        case 0x23e9acu: goto label_23e9ac;
        case 0x23e9b8u: goto label_23e9b8;
        case 0x23e9ccu: goto label_23e9cc;
        case 0x23ea0cu: goto label_23ea0c;
        case 0x23ea18u: goto label_23ea18;
        case 0x23ea24u: goto label_23ea24;
        case 0x23ea50u: goto label_23ea50;
        case 0x23ea60u: goto label_23ea60;
        case 0x23ea70u: goto label_23ea70;
        case 0x23ea80u: goto label_23ea80;
        case 0x23ea94u: goto label_23ea94;
        case 0x23ea9cu: goto label_23ea9c;
        case 0x23eaacu: goto label_23eaac;
        case 0x23eabcu: goto label_23eabc;
        case 0x23eaccu: goto label_23eacc;
        case 0x23eadcu: goto label_23eadc;
        case 0x23eaf0u: goto label_23eaf0;
        default: break;
    }

    ctx->pc = 0x23e950u;

    // 0x23e950: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23e950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23e954: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23e954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23e958: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23e958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23e95c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23e95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23e960: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x23e960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x23e964: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23e964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23e968: 0x8c700028  lw          $s0, 0x28($v1)
    ctx->pc = 0x23e968u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x23e96c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23e96cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e970: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e974: 0x84233956  lh          $v1, 0x3956($at)
    ctx->pc = 0x23e974u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x293956u));
    // 0x23e978: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e97c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e97cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e980: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x23E980u;
    {
        const bool branch_taken_0x23e980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e980) {
            ctx->pc = 0x23E9CCu;
            goto label_23e9cc;
        }
    }
    ctx->pc = 0x23E988u;
    // 0x23e988: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x23e988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x23e98c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x23e98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e990: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x23e990u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x23e994: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x23e994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x23e998: 0xc08259c  jal         func_209670
    ctx->pc = 0x23E998u;
    SET_GPR_U32(ctx, 31, 0x23E9A0u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x23E998u, 0x23E9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E9A0u;
label_23e9a0:
    // 0x23e9a0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x23e9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x23e9a4: 0xc08259c  jal         func_209670
    ctx->pc = 0x23E9A4u;
    SET_GPR_U32(ctx, 31, 0x23E9ACu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x23E9A4u, 0x23E9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E9ACu;
label_23e9ac:
    // 0x23e9ac: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x23e9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23e9b0: 0xc08259c  jal         func_209670
    ctx->pc = 0x23E9B0u;
    SET_GPR_U32(ctx, 31, 0x23E9B8u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x23E9B0u, 0x23E9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E9B8u;
label_23e9b8:
    // 0x23e9b8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x23e9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x23e9bc: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x23e9bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e9c0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23e9c0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23e9c4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x23E9C4u;
    {
        const bool branch_taken_0x23e9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e9c4) {
            ctx->pc = 0x23EA24u;
            goto label_23ea24;
        }
    }
    ctx->pc = 0x23E9CCu;
label_23e9cc:
    // 0x23e9cc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e9ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e9d0: 0x84233956  lh          $v1, 0x3956($at)
    ctx->pc = 0x23e9d0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x293956u));
    // 0x23e9d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e9d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e9d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e9dc: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x23E9DCu;
    {
        const bool branch_taken_0x23e9dc = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x23e9dc) {
            ctx->pc = 0x23EA24u;
            goto label_23ea24;
        }
    }
    ctx->pc = 0x23E9E4u;
    // 0x23e9e4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e9e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e9e8: 0x84223956  lh          $v0, 0x3956($at)
    ctx->pc = 0x23e9e8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293956u));
    // 0x23e9ec: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x23e9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23e9f0: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x23e9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x23e9f4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x23e9f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23e9f8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x23e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e9fc: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x23e9fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x23ea00: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x23ea00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x23ea04: 0xc082584  jal         func_209610
    ctx->pc = 0x23EA04u;
    SET_GPR_U32(ctx, 31, 0x23EA0Cu);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x23EA04u, 0x23EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA0Cu;
label_23ea0c:
    // 0x23ea0c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x23ea0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x23ea10: 0xc082584  jal         func_209610
    ctx->pc = 0x23EA10u;
    SET_GPR_U32(ctx, 31, 0x23EA18u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x23EA10u, 0x23EA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA18u;
label_23ea18:
    // 0x23ea18: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x23ea18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23ea1c: 0xc082584  jal         func_209610
    ctx->pc = 0x23EA1Cu;
    SET_GPR_U32(ctx, 31, 0x23EA24u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x23EA1Cu, 0x23EA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA24u;
label_23ea24:
    // 0x23ea24: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ea24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ea28: 0x842349a4  lh          $v1, 0x49A4($at)
    ctx->pc = 0x23ea28u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23ea2c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ea2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ea30: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ea30u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ea34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23ea34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ea38: 0x14830018  bne         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x23EA38u;
    {
        const bool branch_taken_0x23ea38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23ea38) {
            ctx->pc = 0x23EA9Cu;
            goto label_23ea9c;
        }
    }
    ctx->pc = 0x23EA40u;
    // 0x23ea40: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23ea40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ea44: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ea44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ea48: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EA48u;
    SET_GPR_U32(ctx, 31, 0x23EA50u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EA48u, 0x23EA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA50u;
label_23ea50:
    // 0x23ea50: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x23ea50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x23ea54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ea54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ea58: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EA58u;
    SET_GPR_U32(ctx, 31, 0x23EA60u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EA58u, 0x23EA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA60u;
label_23ea60:
    // 0x23ea60: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x23ea60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x23ea64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ea64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ea68: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EA68u;
    SET_GPR_U32(ctx, 31, 0x23EA70u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EA68u, 0x23EA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA70u;
label_23ea70:
    // 0x23ea70: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x23ea70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23ea74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ea74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ea78: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EA78u;
    SET_GPR_U32(ctx, 31, 0x23EA80u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EA78u, 0x23EA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA80u;
label_23ea80:
    // 0x23ea80: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23ea80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ea84: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23ea84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23ea88: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ea88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ea8c: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EA8Cu;
    SET_GPR_U32(ctx, 31, 0x23EA94u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EA8Cu, 0x23EA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA94u;
label_23ea94:
    // 0x23ea94: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x23EA94u;
    {
        const bool branch_taken_0x23ea94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ea94) {
            ctx->pc = 0x23EAF0u;
            goto label_23eaf0;
        }
    }
    ctx->pc = 0x23EA9Cu;
label_23ea9c:
    // 0x23ea9c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23ea9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23eaa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23eaa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eaa4: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EAA4u;
    SET_GPR_U32(ctx, 31, 0x23EAACu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EAA4u, 0x23EAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EAACu;
label_23eaac:
    // 0x23eaac: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x23eaacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x23eab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23eab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eab4: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EAB4u;
    SET_GPR_U32(ctx, 31, 0x23EABCu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EAB4u, 0x23EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EABCu;
label_23eabc:
    // 0x23eabc: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x23eabcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x23eac0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23eac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eac4: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EAC4u;
    SET_GPR_U32(ctx, 31, 0x23EACCu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EAC4u, 0x23EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EACCu;
label_23eacc:
    // 0x23eacc: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x23eaccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23ead0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23ead0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ead4: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EAD4u;
    SET_GPR_U32(ctx, 31, 0x23EADCu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EAD4u, 0x23EADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EADCu;
label_23eadc:
    // 0x23eadc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23eadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23eae0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23eae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23eae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23eae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eae8: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EAE8u;
    SET_GPR_U32(ctx, 31, 0x23EAF0u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EAE8u, 0x23EAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EAF0u;
label_23eaf0:
    // 0x23eaf0: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x23eaf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23eaf4: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23eaf4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23eaf8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23eaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23eafc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23eafcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23eb00: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23eb00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23eb04: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23eb04u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23eb08: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23eb08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23eb0c: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23eb0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23eb10: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23eb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23eb14: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23eb14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23eb18: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23eb18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23eb1c: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23eb1cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23eb20: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23eb20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23eb24: 0x2463029c  addiu       $v1, $v1, 0x29C
    ctx->pc = 0x23eb24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 668));
    // 0x23eb28: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x23eb28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23eb2c: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x23eb2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x23eb30: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23eb30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23eb34: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23eb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23eb38: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23eb38u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23eb3c: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23eb3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23eb40: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23eb40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23eb44: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23eb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23eb48: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23eb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23eb4c: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23eb4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23eb50: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23eb50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23eb54: 0x246402ac  addiu       $a0, $v1, 0x2AC
    ctx->pc = 0x23eb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 684));
    // 0x23eb58: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x23eb58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x23eb5c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23eb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23eb60: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x23eb60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x23eb64: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23eb64u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23eb68: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23eb68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23eb6c: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23eb6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23eb70: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23eb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23eb74: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x23eb74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x23eb78: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23eb78u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23eb7c: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23eb7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23eb80: 0x246402b4  addiu       $a0, $v1, 0x2B4
    ctx->pc = 0x23eb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 692));
    // 0x23eb84: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x23eb84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x23eb88: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23eb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23eb8c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x23eb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x23eb90: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23eb90u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23eb94: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23eb94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23eb98: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23eb98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23eb9c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23eb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23eba0: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x23eba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x23eba4: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23eba4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23eba8: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23eba8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23ebac: 0x246402c4  addiu       $a0, $v1, 0x2C4
    ctx->pc = 0x23ebacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 708));
    // 0x23ebb0: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x23ebb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x23ebb4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23ebb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23ebb8: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x23ebb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23ebbc: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23ebbcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ebc0: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23ebc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ebc4: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23ebc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23ebc8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23ebc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23ebcc: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x23ebccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23ebd0: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23ebd0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ebd4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23ebd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ebd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23ebd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ebdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23ebdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ebe0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x23ebe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23ebe4: 0x3e00008  jr          $ra
    ctx->pc = 0x23EBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EBECu;
    // 0x23ebec: 0x0  nop
    ctx->pc = 0x23ebecu;
    // NOP
    ctx->pc = 0x23ebf0u;
}
