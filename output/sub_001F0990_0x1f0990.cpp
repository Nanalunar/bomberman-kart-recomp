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

// Function: sub_001F0990
// Address: 0x1f0990 - 0x1f0bb0
void sub_001F0990_0x1f0990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0990_0x1f0990");
#endif

    switch (ctx->pc) {
        case 0x1f09bcu: goto label_1f09bc;
        case 0x1f09c8u: goto label_1f09c8;
        case 0x1f09d8u: goto label_1f09d8;
        case 0x1f09e0u: goto label_1f09e0;
        case 0x1f09fcu: goto label_1f09fc;
        case 0x1f0a14u: goto label_1f0a14;
        case 0x1f0a20u: goto label_1f0a20;
        case 0x1f0a34u: goto label_1f0a34;
        case 0x1f0a60u: goto label_1f0a60;
        case 0x1f0a6cu: goto label_1f0a6c;
        case 0x1f0a74u: goto label_1f0a74;
        case 0x1f0a94u: goto label_1f0a94;
        case 0x1f0ac4u: goto label_1f0ac4;
        case 0x1f0adcu: goto label_1f0adc;
        case 0x1f0b20u: goto label_1f0b20;
        case 0x1f0b44u: goto label_1f0b44;
        case 0x1f0b64u: goto label_1f0b64;
        case 0x1f0b78u: goto label_1f0b78;
        default: break;
    }

    ctx->pc = 0x1f0990u;

    // 0x1f0990: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1f0990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1f0994: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1f0994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1f0998: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f0998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f099c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f099cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f09a0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f09a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f09a4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1f09a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f09a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f09a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f09ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f09acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f09b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f09b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f09b4: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F09B4u;
    SET_GPR_U32(ctx, 31, 0x1F09BCu);
    ctx->pc = 0x1F09B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F09B4u;
    // 0x1f09b8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F09B4u, 0x1F09BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F09BCu;
label_1f09bc:
    // 0x1f09bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f09bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f09c0: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F09C0u;
    SET_GPR_U32(ctx, 31, 0x1F09C8u);
    ctx->pc = 0x1F09C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F09C0u;
    // 0x1f09c4: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F09C0u, 0x1F09C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F09C8u;
label_1f09c8:
    // 0x1f09c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f09c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f09cc: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1f09ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1f09d0: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F09D0u;
    SET_GPR_U32(ctx, 31, 0x1F09D8u);
    ctx->pc = 0x1F09D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F09D0u;
    // 0x1f09d4: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F09D0u, 0x1F09D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F09D8u;
label_1f09d8:
    // 0x1f09d8: 0xc046650  jal         func_119940
    ctx->pc = 0x1F09D8u;
    SET_GPR_U32(ctx, 31, 0x1F09E0u);
    ctx->pc = 0x1F09DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F09D8u;
    // 0x1f09dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F09D8u, 0x1F09E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F09E0u;
label_1f09e0:
    // 0x1f09e0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f09e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f09e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f09e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f09e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f09e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f09ec: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f09ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f09f0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f09f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f09f4: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F09F4u;
    SET_GPR_U32(ctx, 31, 0x1F09FCu);
    ctx->pc = 0x1F09F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F09F4u;
    // 0x1f09f8: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F09F4u, 0x1F09FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F09FCu;
label_1f09fc:
    // 0x1f09fc: 0x8ea50050  lw          $a1, 0x50($s5)
    ctx->pc = 0x1f09fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x1f0a00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0a04: 0x8ea80054  lw          $t0, 0x54($s5)
    ctx->pc = 0x1f0a04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f0a08: 0x26a6005c  addiu       $a2, $s5, 0x5C
    ctx->pc = 0x1f0a08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 92));
    // 0x1f0a0c: 0xc050d50  jal         func_143540
    ctx->pc = 0x1F0A0Cu;
    SET_GPR_U32(ctx, 31, 0x1F0A14u);
    ctx->pc = 0x1F0A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0A0Cu;
    // 0x1f0a10: 0x26a7065c  addiu       $a3, $s5, 0x65C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 1628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1F0A0Cu, 0x1F0A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A14u;
label_1f0a14:
    // 0x1f0a14: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f0a14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0a18: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F0A18u;
    SET_GPR_U32(ctx, 31, 0x1F0A20u);
    ctx->pc = 0x1F0A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0A18u;
    // 0x1f0a1c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F0A18u, 0x1F0A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A20u;
label_1f0a20:
    // 0x1f0a20: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f0a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f0a24: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1f0a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f0a28: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f0a28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0a2c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F0A2Cu;
    SET_GPR_U32(ctx, 31, 0x1F0A34u);
    ctx->pc = 0x1F0A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0A2Cu;
    // 0x1f0a30: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F0A2Cu, 0x1F0A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A34u;
label_1f0a34:
    // 0x1f0a34: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1f0a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f0a38: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x1f0a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1f0a3c: 0xa3a2014b  sb          $v0, 0x14B($sp)
    ctx->pc = 0x1f0a3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 331), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f0a40: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f0a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f0a44: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f0a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f0a48: 0xa3a30148  sb          $v1, 0x148($sp)
    ctx->pc = 0x1f0a48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 328), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f0a4c: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x1f0a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
    // 0x1f0a50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f0a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f0a54: 0xa3a30149  sb          $v1, 0x149($sp)
    ctx->pc = 0x1f0a54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 329), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f0a58: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F0A58u;
    SET_GPR_U32(ctx, 31, 0x1F0A60u);
    ctx->pc = 0x1F0A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0A58u;
    // 0x1f0a5c: 0xa3a3014a  sb          $v1, 0x14A($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 330), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F0A58u, 0x1F0A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A60u;
label_1f0a60:
    // 0x1f0a60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f0a60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0a64: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f0a64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0a68: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f0a68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0a6c:
    // 0x1f0a6c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F0A6Cu;
    SET_GPR_U32(ctx, 31, 0x1F0A74u);
    ctx->pc = 0x1F0A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0A6Cu;
    // 0x1f0a70: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F0A6Cu, 0x1F0A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A74u;
label_1f0a74:
    // 0x1f0a74: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f0a74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f0a78: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f0a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f0a7c: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1f0a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1f0a80: 0x24530080  addiu       $s3, $v0, 0x80
    ctx->pc = 0x1f0a80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1f0a84: 0x24627fff  addiu       $v0, $v1, 0x7FFF
    ctx->pc = 0x1f0a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1f0a88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f0a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f0a8c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F0A8Cu;
    SET_GPR_U32(ctx, 31, 0x1F0A94u);
    ctx->pc = 0x1F0A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0A8Cu;
    // 0x1f0a90: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F0A8Cu, 0x1F0A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A94u;
label_1f0a94:
    // 0x1f0a94: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x1f0a94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f0a98: 0x12a100  sll         $s4, $s2, 4
    ctx->pc = 0x1f0a98u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1f0a9c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1f0a9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f0aa0: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f0aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f0aa4: 0x8ea21074  lw          $v0, 0x1074($s5)
    ctx->pc = 0x1f0aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f0aa8: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x1f0aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1f0aac: 0x24630381  addiu       $v1, $v1, 0x381
    ctx->pc = 0x1f0aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 897));
    // 0x1f0ab0: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1f0ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1f0ab4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f0ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f0ab8: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x1f0ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f0abc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F0ABCu;
    SET_GPR_U32(ctx, 31, 0x1F0AC4u);
    ctx->pc = 0x1F0AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0ABCu;
    // 0x1f0ac0: 0xae650004  sw          $a1, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F0ABCu, 0x1F0AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0AC4u;
label_1f0ac4:
    // 0x1f0ac4: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1f0ac4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f0ac8: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f0ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f0acc: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1f0accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1f0ad0: 0x24422441  addiu       $v0, $v0, 0x2441
    ctx->pc = 0x1f0ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9281));
    // 0x1f0ad4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F0AD4u;
    SET_GPR_U32(ctx, 31, 0x1F0ADCu);
    ctx->pc = 0x1F0AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0AD4u;
    // 0x1f0ad8: 0xa6620008  sh          $v0, 0x8($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F0AD4u, 0x1F0ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0ADCu;
label_1f0adc:
    // 0x1f0adc: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x1f0adcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f0ae0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f0ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f0ae4: 0x86a41074  lh          $a0, 0x1074($s5)
    ctx->pc = 0x1f0ae4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f0ae8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1f0ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f0aec: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1f0aecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1f0af0: 0x26520050  addiu       $s2, $s2, 0x50
    ctx->pc = 0x1f0af0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x1f0af4: 0x24a57fff  addiu       $a1, $a1, 0x7FFF
    ctx->pc = 0x1f0af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32767));
    // 0x1f0af8: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x1f0af8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1f0afc: 0x24a503c1  addiu       $a1, $a1, 0x3C1
    ctx->pc = 0x1f0afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 961));
    // 0x1f0b00: 0x2852821  addu        $a1, $s4, $a1
    ctx->pc = 0x1f0b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x1f0b04: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f0b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f0b08: 0xa664000a  sh          $a0, 0xA($s3)
    ctx->pc = 0x1f0b08u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f0b0c: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1F0B0Cu;
    {
        const bool branch_taken_0x1f0b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B0Cu;
        // 0x1f0b10: 0xae63000c  sw          $v1, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0b0c) {
            ctx->pc = 0x1F0A6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0a6c;
        }
    }
    ctx->pc = 0x1F0B14u;
    // 0x1f0b14: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f0b14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0b18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f0b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0b1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f0b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0b20:
    // 0x1f0b20: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1f0b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1f0b24: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1f0b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0b28: 0x24450080  addiu       $a1, $v0, 0x80
    ctx->pc = 0x1f0b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1f0b2c: 0x27a70148  addiu       $a3, $sp, 0x148
    ctx->pc = 0x1f0b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x1f0b30: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1f0b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f0b34: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f0b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f0b38: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1f0b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1f0b3c: 0xc050adc  jal         func_142B70
    ctx->pc = 0x1F0B3Cu;
    SET_GPR_U32(ctx, 31, 0x1F0B44u);
    ctx->pc = 0x1F0B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0B3Cu;
    // 0x1f0b40: 0x24460080  addiu       $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x1F0B3Cu, 0x1F0B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0B44u;
label_1f0b44:
    // 0x1f0b44: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f0b44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0b48: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f0b48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f0b4c: 0x2a42000c  slti        $v0, $s2, 0xC
    ctx->pc = 0x1f0b4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1f0b50: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x1f0b50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1f0b54: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1F0B54u;
    {
        const bool branch_taken_0x1f0b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B54u;
        // 0x1f0b58: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0b54) {
            ctx->pc = 0x1F0B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0b20;
        }
    }
    ctx->pc = 0x1F0B5Cu;
    // 0x1f0b5c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F0B5Cu;
    SET_GPR_U32(ctx, 31, 0x1F0B64u);
    ctx->pc = 0x1F0B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0B5Cu;
    // 0x1f0b60: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F0B5Cu, 0x1F0B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0B64u;
label_1f0b64:
    // 0x1f0b64: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f0b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f0b68: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1f0b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f0b6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f0b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0b70: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F0B70u;
    SET_GPR_U32(ctx, 31, 0x1F0B78u);
    ctx->pc = 0x1F0B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0B70u;
    // 0x1f0b74: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F0B70u, 0x1F0B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0B78u;
label_1f0b78:
    // 0x1f0b78: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1f0b78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0b7c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1f0b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f0b80: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f0b80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f0b84: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f0b84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f0b88: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f0b88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f0b8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f0b8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f0b90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f0b90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0b94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f0b94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0b98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f0b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B9Cu;
        // 0x1f0ba0: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0BA4u;
    // 0x1f0ba4: 0x0  nop
    ctx->pc = 0x1f0ba4u;
    // NOP
    // 0x1f0ba8: 0x0  nop
    ctx->pc = 0x1f0ba8u;
    // NOP
    // 0x1f0bac: 0x0  nop
    ctx->pc = 0x1f0bacu;
    // NOP
    ctx->pc = 0x1f0bb0u;
}
