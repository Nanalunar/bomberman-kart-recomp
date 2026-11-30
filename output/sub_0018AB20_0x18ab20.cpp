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

// Function: sub_0018AB20
// Address: 0x18ab20 - 0x18acb0
void sub_0018AB20_0x18ab20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AB20_0x18ab20");
#endif

    switch (ctx->pc) {
        case 0x18ab78u: goto label_18ab78;
        case 0x18ab8cu: goto label_18ab8c;
        case 0x18ab94u: goto label_18ab94;
        case 0x18aba0u: goto label_18aba0;
        case 0x18abacu: goto label_18abac;
        case 0x18abb8u: goto label_18abb8;
        case 0x18abc4u: goto label_18abc4;
        case 0x18ac14u: goto label_18ac14;
        case 0x18ac28u: goto label_18ac28;
        default: break;
    }

    ctx->pc = 0x18ab20u;

    // 0x18ab20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x18ab20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x18ab24: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18ab24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18ab28: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x18ab28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x18ab2c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18ab2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ab30: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x18ab30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x18ab34: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18ab34u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab38: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x18ab38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x18ab3c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18ab3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18ab40: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18ab40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18ab44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18ab48: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18ab48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18ab4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18ab50: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x18ab50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab54: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x18ab54u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x18ab58: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18ab58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18ab5c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18ab5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18ab60: 0x2484aa00  addiu       $a0, $a0, -0x5600
    ctx->pc = 0x18ab60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945280));
    // 0x18ab64: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x18ab64u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x18ab68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18ab68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab6c: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x18ab6cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x18ab70: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18AB70u;
    SET_GPR_U32(ctx, 31, 0x18AB78u);
    ctx->pc = 0x18AB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AB70u;
    // 0x18ab74: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18AB70u, 0x18AB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AB78u;
label_18ab78:
    // 0x18ab78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18ab78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab7c: 0x12000042  beqz        $s0, . + 4 + (0x42 << 2)
    ctx->pc = 0x18AB7Cu;
    {
        const bool branch_taken_0x18ab7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ab7c) {
            ctx->pc = 0x18AC88u;
            goto label_18ac88;
        }
    }
    ctx->pc = 0x18AB84u;
    // 0x18ab84: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18AB84u;
    SET_GPR_U32(ctx, 31, 0x18AB8Cu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18AB84u, 0x18AB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AB8Cu;
label_18ab8c:
    // 0x18ab8c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18AB8Cu;
    SET_GPR_U32(ctx, 31, 0x18AB94u);
    ctx->pc = 0x18AB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AB8Cu;
    // 0x18ab90: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18AB8Cu, 0x18AB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AB94u;
label_18ab94:
    // 0x18ab94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x18ab94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab98: 0xc062a30  jal         func_18A8C0
    ctx->pc = 0x18AB98u;
    SET_GPR_U32(ctx, 31, 0x18ABA0u);
    ctx->pc = 0x18AB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AB98u;
    // 0x18ab9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A8C0u, 0x18AB98u, 0x18ABA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ABA0u;
label_18aba0:
    // 0x18aba0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x18aba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18aba4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18ABA4u;
    SET_GPR_U32(ctx, 31, 0x18ABACu);
    ctx->pc = 0x18ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ABA4u;
    // 0x18aba8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18ABA4u, 0x18ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ABACu;
label_18abac:
    // 0x18abac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x18abacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x18abb0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18ABB0u;
    SET_GPR_U32(ctx, 31, 0x18ABB8u);
    ctx->pc = 0x18ABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ABB0u;
    // 0x18abb4: 0x8e840004  lw          $a0, 0x4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18ABB0u, 0x18ABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ABB8u;
label_18abb8:
    // 0x18abb8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x18abb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x18abbc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18ABBCu;
    SET_GPR_U32(ctx, 31, 0x18ABC4u);
    ctx->pc = 0x18ABC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ABBCu;
    // 0x18abc0: 0x8e840008  lw          $a0, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18ABBCu, 0x18ABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ABC4u;
label_18abc4:
    // 0x18abc4: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18abc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18abc8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x18abc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x18abcc: 0x24a50450  addiu       $a1, $a1, 0x450
    ctx->pc = 0x18abccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    // 0x18abd0: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x18abd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x18abd4: 0x78a70000  lq          $a3, 0x0($a1)
    ctx->pc = 0x18abd4u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x260450u));
    // 0x18abd8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18abd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x18abdc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18abdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18abe0: 0x24c60460  addiu       $a2, $a2, 0x460
    ctx->pc = 0x18abe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1120));
    // 0x18abe4: 0x24630470  addiu       $v1, $v1, 0x470
    ctx->pc = 0x18abe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1136));
    // 0x18abe8: 0x24420480  addiu       $v0, $v0, 0x480
    ctx->pc = 0x18abe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1152));
    // 0x18abec: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x18abecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x18abf0: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x18abf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18abf4: 0x7e070010  sq          $a3, 0x10($s0)
    ctx->pc = 0x18abf4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 7));
    // 0x18abf8: 0x78c60000  lq          $a2, 0x0($a2)
    ctx->pc = 0x18abf8u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x260460u));
    // 0x18abfc: 0x7e060020  sq          $a2, 0x20($s0)
    ctx->pc = 0x18abfcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 6));
    // 0x18ac00: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x18ac00u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x260470u));
    // 0x18ac04: 0x7e030030  sq          $v1, 0x30($s0)
    ctx->pc = 0x18ac04u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 3));
    // 0x18ac08: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18ac08u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260480u));
    // 0x18ac0c: 0xc064308  jal         func_190C20
    ctx->pc = 0x18AC0Cu;
    SET_GPR_U32(ctx, 31, 0x18AC14u);
    ctx->pc = 0x18AC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AC0Cu;
    // 0x18ac10: 0x7e020040  sq          $v0, 0x40($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C20u, 0x18AC0Cu, 0x18AC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC14u;
label_18ac14:
    // 0x18ac14: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18ac14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18ac18: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x18ac18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18ac1c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18ac1cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18ac20: 0xc064318  jal         func_190C60
    ctx->pc = 0x18AC20u;
    SET_GPR_U32(ctx, 31, 0x18AC28u);
    ctx->pc = 0x18AC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AC20u;
    // 0x18ac24: 0x24a50450  addiu       $a1, $a1, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C60u, 0x18AC20u, 0x18AC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC28u;
label_18ac28:
    // 0x18ac28: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18ac28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x18ac2c: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18ac2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18ac30: 0x24630490  addiu       $v1, $v1, 0x490
    ctx->pc = 0x18ac30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1168));
    // 0x18ac34: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x18ac34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x18ac38: 0x78660000  lq          $a2, 0x0($v1)
    ctx->pc = 0x18ac38u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x260490u));
    // 0x18ac3c: 0x24a504a0  addiu       $a1, $a1, 0x4A0
    ctx->pc = 0x18ac3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1184));
    // 0x18ac40: 0x248404b0  addiu       $a0, $a0, 0x4B0
    ctx->pc = 0x18ac40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1200));
    // 0x18ac44: 0x7e060050  sq          $a2, 0x50($s0)
    ctx->pc = 0x18ac44u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), GPR_VEC(ctx, 6));
    // 0x18ac48: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18ac48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x18ac4c: 0x78a50000  lq          $a1, 0x0($a1)
    ctx->pc = 0x18ac4cu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x2604A0u));
    // 0x18ac50: 0x246304c0  addiu       $v1, $v1, 0x4C0
    ctx->pc = 0x18ac50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1216));
    // 0x18ac54: 0x7e050060  sq          $a1, 0x60($s0)
    ctx->pc = 0x18ac54u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), GPR_VEC(ctx, 5));
    // 0x18ac58: 0x78840000  lq          $a0, 0x0($a0)
    ctx->pc = 0x18ac58u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x2604B0u));
    // 0x18ac5c: 0x7e040070  sq          $a0, 0x70($s0)
    ctx->pc = 0x18ac5cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), GPR_VEC(ctx, 4));
    // 0x18ac60: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x18ac60u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2604C0u));
    // 0x18ac64: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x18AC64u;
    {
        const bool branch_taken_0x18ac64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AC64u;
        // 0x18ac68: 0x7e030080  sq          $v1, 0x80($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 128), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ac64) {
            ctx->pc = 0x18AC74u;
            goto label_18ac74;
        }
    }
    ctx->pc = 0x18AC6Cu;
    // 0x18ac6c: 0x7a630000  lq          $v1, 0x0($s3)
    ctx->pc = 0x18ac6cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x18ac70: 0x7e0300d0  sq          $v1, 0xD0($s0)
    ctx->pc = 0x18ac70u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 208), GPR_VEC(ctx, 3));
label_18ac74:
    // 0x18ac74: 0x7a430000  lq          $v1, 0x0($s2)
    ctx->pc = 0x18ac74u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x18ac78: 0x7e0300e0  sq          $v1, 0xE0($s0)
    ctx->pc = 0x18ac78u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 224), GPR_VEC(ctx, 3));
    // 0x18ac7c: 0xa60000f2  sh          $zero, 0xF2($s0)
    ctx->pc = 0x18ac7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 242), (uint16_t)GPR_U32(ctx, 0));
    // 0x18ac80: 0xa61100f4  sh          $s1, 0xF4($s0)
    ctx->pc = 0x18ac80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 244), (uint16_t)GPR_U32(ctx, 17));
    // 0x18ac84: 0xa60000f0  sh          $zero, 0xF0($s0)
    ctx->pc = 0x18ac84u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 240), (uint16_t)GPR_U32(ctx, 0));
label_18ac88:
    // 0x18ac88: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x18ac88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18ac8c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x18ac8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18ac90: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x18ac90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18ac94: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18ac94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18ac98: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x18ac98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18ac9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18ac9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18aca0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18aca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18aca4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18aca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18aca8: 0x3e00008  jr          $ra
    ctx->pc = 0x18ACA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18ACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ACA8u;
        // 0x18acac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18ACA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18ACB0u;
}
