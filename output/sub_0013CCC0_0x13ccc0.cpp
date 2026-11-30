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

// Function: sub_0013CCC0
// Address: 0x13ccc0 - 0x13d150
void sub_0013CCC0_0x13ccc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013CCC0_0x13ccc0");
#endif

    switch (ctx->pc) {
        case 0x13cd00u: goto label_13cd00;
        case 0x13cd08u: goto label_13cd08;
        case 0x13cd1cu: goto label_13cd1c;
        case 0x13cd2cu: goto label_13cd2c;
        case 0x13cd44u: goto label_13cd44;
        case 0x13cd4cu: goto label_13cd4c;
        case 0x13cd5cu: goto label_13cd5c;
        case 0x13cd68u: goto label_13cd68;
        case 0x13cd90u: goto label_13cd90;
        case 0x13cd98u: goto label_13cd98;
        case 0x13cdb4u: goto label_13cdb4;
        case 0x13cdc8u: goto label_13cdc8;
        case 0x13cddcu: goto label_13cddc;
        case 0x13cdfcu: goto label_13cdfc;
        case 0x13ce10u: goto label_13ce10;
        case 0x13ce1cu: goto label_13ce1c;
        case 0x13ce24u: goto label_13ce24;
        case 0x13ce40u: goto label_13ce40;
        case 0x13cea8u: goto label_13cea8;
        case 0x13ced4u: goto label_13ced4;
        case 0x13cef8u: goto label_13cef8;
        case 0x13cf00u: goto label_13cf00;
        case 0x13cf08u: goto label_13cf08;
        case 0x13cf24u: goto label_13cf24;
        case 0x13cf50u: goto label_13cf50;
        case 0x13cf58u: goto label_13cf58;
        case 0x13cf70u: goto label_13cf70;
        case 0x13cf90u: goto label_13cf90;
        case 0x13cf98u: goto label_13cf98;
        case 0x13cfb4u: goto label_13cfb4;
        case 0x13cfe8u: goto label_13cfe8;
        case 0x13d000u: goto label_13d000;
        case 0x13d02cu: goto label_13d02c;
        case 0x13d04cu: goto label_13d04c;
        case 0x13d06cu: goto label_13d06c;
        case 0x13d080u: goto label_13d080;
        case 0x13d098u: goto label_13d098;
        case 0x13d0a8u: goto label_13d0a8;
        case 0x13d0b4u: goto label_13d0b4;
        case 0x13d0e0u: goto label_13d0e0;
        case 0x13d0f0u: goto label_13d0f0;
        case 0x13d100u: goto label_13d100;
        case 0x13d118u: goto label_13d118;
        default: break;
    }

    ctx->pc = 0x13ccc0u;

    // 0x13ccc0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x13ccc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x13ccc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13ccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13ccc8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x13ccc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x13cccc: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x13ccccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x13ccd0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x13ccd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x13ccd4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x13ccd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x13ccd8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x13ccd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x13ccdc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x13ccdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x13cce0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x13cce0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cce4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x13cce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x13cce8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x13cce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x13ccec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x13ccecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x13ccf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x13ccf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x13ccf4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x13ccf4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x13ccf8: 0xc046658  jal         func_119960
    ctx->pc = 0x13CCF8u;
    SET_GPR_U32(ctx, 31, 0x13CD00u);
    ctx->pc = 0x13CCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CCF8u;
    // 0x13ccfc: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x13CCF8u, 0x13CD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CD00u;
label_13cd00:
    // 0x13cd00: 0xc04665c  jal         func_119970
    ctx->pc = 0x13CD00u;
    SET_GPR_U32(ctx, 31, 0x13CD08u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x13CD00u, 0x13CD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CD08u;
label_13cd08:
    // 0x13cd08: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13cd08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13cd0c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x13cd0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cd10: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x13cd10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x13cd14: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x13CD14u;
    SET_GPR_U32(ctx, 31, 0x13CD1Cu);
    ctx->pc = 0x13CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CD14u;
    // 0x13cd18: 0x2484bd70  addiu       $a0, $a0, -0x4290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x13CD14u, 0x13CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CD1Cu;
label_13cd1c:
    // 0x13cd1c: 0xaea00030  sw          $zero, 0x30($s5)
    ctx->pc = 0x13cd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 48), GPR_U32(ctx, 0));
    // 0x13cd20: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13cd20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cd24: 0xc049308  jal         func_124C20
    ctx->pc = 0x13CD24u;
    SET_GPR_U32(ctx, 31, 0x13CD2Cu);
    ctx->pc = 0x13CD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CD24u;
    // 0x13cd28: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124C20u, 0x13CD24u, 0x13CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CD2Cu;
label_13cd2c:
    // 0x13cd2c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x13cd2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x13cd30: 0x102000c9  beqz        $at, . + 4 + (0xC9 << 2)
    ctx->pc = 0x13CD30u;
    {
        const bool branch_taken_0x13cd30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CD30u;
        // 0x13cd34: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cd30) {
            ctx->pc = 0x13D058u;
            goto label_13d058;
        }
    }
    ctx->pc = 0x13CD38u;
    // 0x13cd38: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x13cd38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cd3c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x13cd3cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cd40: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x13cd40u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13cd44:
    // 0x13cd44: 0xc0492fc  jal         func_124BF0
    ctx->pc = 0x13CD44u;
    SET_GPR_U32(ctx, 31, 0x13CD4Cu);
    ctx->pc = 0x124BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BF0u, 0x13CD44u, 0x13CD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CD4Cu;
label_13cd4c:
    // 0x13cd4c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13cd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13cd50: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x13cd50u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13cd54: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x13CD54u;
    SET_GPR_U32(ctx, 31, 0x13CD5Cu);
    ctx->pc = 0x13CD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CD54u;
    // 0x13cd58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x13CD54u, 0x13CD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CD5Cu;
label_13cd5c:
    // 0x13cd5c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x13cd5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cd60: 0xc051b20  jal         func_146C80
    ctx->pc = 0x13CD60u;
    SET_GPR_U32(ctx, 31, 0x13CD68u);
    ctx->pc = 0x13CD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CD60u;
    // 0x13cd64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x13CD60u, 0x13CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CD68u;
label_13cd68:
    // 0x13cd68: 0x32c300f0  andi        $v1, $s6, 0xF0
    ctx->pc = 0x13cd68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)240);
    // 0x13cd6c: 0x10600064  beqz        $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x13CD6Cu;
    {
        const bool branch_taken_0x13cd6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CD6Cu;
        // 0x13cd70: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cd6c) {
            ctx->pc = 0x13CF00u;
            goto label_13cf00;
        }
    }
    ctx->pc = 0x13CD74u;
    // 0x13cd74: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x13cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x13cd78: 0x10620047  beq         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x13CD78u;
    {
        const bool branch_taken_0x13cd78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x13CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CD78u;
        // 0x13cd7c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cd78) {
            ctx->pc = 0x13CE98u;
            goto label_13ce98;
        }
    }
    ctx->pc = 0x13CD80u;
    // 0x13cd80: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13CD80u;
    {
        const bool branch_taken_0x13cd80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13cd80) {
            ctx->pc = 0x13CD90u;
            goto label_13cd90;
        }
    }
    ctx->pc = 0x13CD88u;
    // 0x13cd88: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x13CD88u;
    {
        const bool branch_taken_0x13cd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13cd88) {
            ctx->pc = 0x13CF74u;
            goto label_13cf74;
        }
    }
    ctx->pc = 0x13CD90u;
label_13cd90:
    // 0x13cd90: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x13CD90u;
    SET_GPR_U32(ctx, 31, 0x13CD98u);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x13CD90u, 0x13CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CD98u;
label_13cd98:
    // 0x13cd98: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x13cd98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x13cd9c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13CD9Cu;
    {
        const bool branch_taken_0x13cd9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13cd9c) {
            ctx->pc = 0x13CDA8u;
            goto label_13cda8;
        }
    }
    ctx->pc = 0x13CDA4u;
    // 0x13cda4: 0x24160004  addiu       $s6, $zero, 0x4
    ctx->pc = 0x13cda4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_13cda8:
    // 0x13cda8: 0x26a40728  addiu       $a0, $s5, 0x728
    ctx->pc = 0x13cda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1832));
    // 0x13cdac: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x13CDACu;
    SET_GPR_U32(ctx, 31, 0x13CDB4u);
    ctx->pc = 0x13CDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CDACu;
    // 0x13cdb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x13CDACu, 0x13CDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CDB4u;
label_13cdb4:
    // 0x13cdb4: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x13cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x13cdb8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x13CDB8u;
    {
        const bool branch_taken_0x13cdb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13cdb8) {
            ctx->pc = 0x13CE08u;
            goto label_13ce08;
        }
    }
    ctx->pc = 0x13CDC0u;
    // 0x13cdc0: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13CDC0u;
    SET_GPR_U32(ctx, 31, 0x13CDC8u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13CDC0u, 0x13CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CDC8u;
label_13cdc8:
    // 0x13cdc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13cdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13cdcc: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x13CDCCu;
    {
        const bool branch_taken_0x13cdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x13cdcc) {
            ctx->pc = 0x13CE08u;
            goto label_13ce08;
        }
    }
    ctx->pc = 0x13CDD4u;
    // 0x13cdd4: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13CDD4u;
    SET_GPR_U32(ctx, 31, 0x13CDDCu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13CDD4u, 0x13CDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CDDCu;
label_13cddc:
    // 0x13cddc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x13cddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13cde0: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13CDE0u;
    {
        const bool branch_taken_0x13cde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CDE0u;
        // 0x13cde4: 0x2a010008  slti        $at, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cde0) {
            ctx->pc = 0x13CE08u;
            goto label_13ce08;
        }
    }
    ctx->pc = 0x13CDE8u;
    // 0x13cde8: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x13CDE8u;
    {
        const bool branch_taken_0x13cde8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CDE8u;
        // 0x13cdec: 0x142903  sra         $a1, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cde8) {
            ctx->pc = 0x13CE08u;
            goto label_13ce08;
        }
    }
    ctx->pc = 0x13CDF0u;
    // 0x13cdf0: 0x26a4002c  addiu       $a0, $s5, 0x2C
    ctx->pc = 0x13cdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 44));
    // 0x13cdf4: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x13CDF4u;
    SET_GPR_U32(ctx, 31, 0x13CDFCu);
    ctx->pc = 0x13CDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CDF4u;
    // 0x13cdf8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x13CDF4u, 0x13CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CDFCu;
label_13cdfc:
    // 0x13cdfc: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x13cdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13ce00: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x13ce00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x13ce04: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x13ce04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
label_13ce08:
    // 0x13ce08: 0xc051b20  jal         func_146C80
    ctx->pc = 0x13CE08u;
    SET_GPR_U32(ctx, 31, 0x13CE10u);
    ctx->pc = 0x13CE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CE08u;
    // 0x13ce0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x13CE08u, 0x13CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CE10u;
label_13ce10:
    // 0x13ce10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13ce10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ce14: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x13CE14u;
    SET_GPR_U32(ctx, 31, 0x13CE1Cu);
    ctx->pc = 0x13CE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CE14u;
    // 0x13ce18: 0x26a40728  addiu       $a0, $s5, 0x728 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x13CE14u, 0x13CE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CE1Cu;
label_13ce1c:
    // 0x13ce1c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x13CE1Cu;
    SET_GPR_U32(ctx, 31, 0x13CE24u);
    ctx->pc = 0x13CE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CE1Cu;
    // 0x13ce20: 0x26a40728  addiu       $a0, $s5, 0x728 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x13CE1Cu, 0x13CE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CE24u;
label_13ce24:
    // 0x13ce24: 0x8ea40020  lw          $a0, 0x20($s5)
    ctx->pc = 0x13ce24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x13ce28: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x13ce28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13ce2c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13ce2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13ce30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ce30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ce34: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x13ce34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13ce38: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x13ce38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x13ce3c: 0x246600f8  addiu       $a2, $v1, 0xF8
    ctx->pc = 0x13ce3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 248));
label_13ce40:
    // 0x13ce40: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x13ce40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13ce44: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x13ce44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x13ce48: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x13ce48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x13ce4c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x13ce4cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x13ce50: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x13ce50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x13ce54: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x13ce54u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x13ce58: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13CE58u;
    {
        const bool branch_taken_0x13ce58 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x13CE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CE58u;
        // 0x13ce5c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ce58) {
            ctx->pc = 0x13CE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ce40;
        }
    }
    ctx->pc = 0x13CE60u;
    // 0x13ce60: 0x86a2002c  lh          $v0, 0x2C($s5)
    ctx->pc = 0x13ce60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x13ce64: 0x8ea30020  lw          $v1, 0x20($s5)
    ctx->pc = 0x13ce64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x13ce68: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13ce68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13ce6c: 0x5e2021  addu        $a0, $v0, $fp
    ctx->pc = 0x13ce6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x13ce70: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13ce70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13ce74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ce74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ce78: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x13ce78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x13ce7c: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x13ce7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x13ce80: 0x846200fc  lh          $v0, 0xFC($v1)
    ctx->pc = 0x13ce80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 252)));
    // 0x13ce84: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13ce84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13ce88: 0xa46200fc  sh          $v0, 0xFC($v1)
    ctx->pc = 0x13ce88u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 252), (uint16_t)GPR_U32(ctx, 2));
    // 0x13ce8c: 0x8ea20020  lw          $v0, 0x20($s5)
    ctx->pc = 0x13ce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x13ce90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13ce90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13ce94: 0xaea20020  sw          $v0, 0x20($s5)
    ctx->pc = 0x13ce94u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
label_13ce98:
    // 0x13ce98: 0x1a000010  blez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x13CE98u;
    {
        const bool branch_taken_0x13ce98 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x13ce98) {
            ctx->pc = 0x13CEDCu;
            goto label_13cedc;
        }
    }
    ctx->pc = 0x13CEA0u;
    // 0x13cea0: 0xc0492f0  jal         func_124BC0
    ctx->pc = 0x13CEA0u;
    SET_GPR_U32(ctx, 31, 0x13CEA8u);
    ctx->pc = 0x124BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BC0u, 0x13CEA0u, 0x13CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CEA8u;
label_13cea8:
    // 0x13cea8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13cea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13ceac: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x13ceacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13ceb0: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x13ceb0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13ceb4: 0x0  nop
    ctx->pc = 0x13ceb4u;
    // NOP
    // 0x13ceb8: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x13CEB8u;
    {
        const bool branch_taken_0x13ceb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x13CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CEB8u;
        // 0x13cebc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ceb8) {
            ctx->pc = 0x13CEDCu;
            goto label_13cedc;
        }
    }
    ctx->pc = 0x13CEC0u;
    // 0x13cec0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x13cec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cec4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13cec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cec8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13cec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cecc: 0xc04f210  jal         func_13C840
    ctx->pc = 0x13CECCu;
    SET_GPR_U32(ctx, 31, 0x13CED4u);
    ctx->pc = 0x13CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CECCu;
    // 0x13ced0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C840u, 0x13CECCu, 0x13CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CED4u;
label_13ced4:
    // 0x13ced4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x13CED4u;
    {
        const bool branch_taken_0x13ced4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ced4) {
            ctx->pc = 0x13CF74u;
            goto label_13cf74;
        }
    }
    ctx->pc = 0x13CEDCu;
label_13cedc:
    // 0x13cedc: 0x0  nop
    ctx->pc = 0x13cedcu;
    // NOP
    // 0x13cee0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x13cee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cee4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x13cee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cee8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13cee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ceec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13ceecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cef0: 0xc04f210  jal         func_13C840
    ctx->pc = 0x13CEF0u;
    SET_GPR_U32(ctx, 31, 0x13CEF8u);
    ctx->pc = 0x13CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CEF0u;
    // 0x13cef4: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C840u, 0x13CEF0u, 0x13CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CEF8u;
label_13cef8:
    // 0x13cef8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x13CEF8u;
    {
        const bool branch_taken_0x13cef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CEF8u;
        // 0x13cefc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cef8) {
            ctx->pc = 0x13CF74u;
            goto label_13cf74;
        }
    }
    ctx->pc = 0x13CF00u;
label_13cf00:
    // 0x13cf00: 0xc051a98  jal         func_146A60
    ctx->pc = 0x13CF00u;
    SET_GPR_U32(ctx, 31, 0x13CF08u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x13CF00u, 0x13CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CF08u;
label_13cf08:
    // 0x13cf08: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x13cf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x13cf0c: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x13CF0Cu;
    {
        const bool branch_taken_0x13cf0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x13cf0c) {
            ctx->pc = 0x13CF74u;
            goto label_13cf74;
        }
    }
    ctx->pc = 0x13CF14u;
    // 0x13cf14: 0x1a000010  blez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x13CF14u;
    {
        const bool branch_taken_0x13cf14 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x13cf14) {
            ctx->pc = 0x13CF58u;
            goto label_13cf58;
        }
    }
    ctx->pc = 0x13CF1Cu;
    // 0x13cf1c: 0xc0492f0  jal         func_124BC0
    ctx->pc = 0x13CF1Cu;
    SET_GPR_U32(ctx, 31, 0x13CF24u);
    ctx->pc = 0x124BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BC0u, 0x13CF1Cu, 0x13CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CF24u;
label_13cf24:
    // 0x13cf24: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13cf24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13cf28: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x13cf28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13cf2c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x13cf2cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13cf30: 0x0  nop
    ctx->pc = 0x13cf30u;
    // NOP
    // 0x13cf34: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x13CF34u;
    {
        const bool branch_taken_0x13cf34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x13CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CF34u;
        // 0x13cf38: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cf34) {
            ctx->pc = 0x13CF58u;
            goto label_13cf58;
        }
    }
    ctx->pc = 0x13CF3Cu;
    // 0x13cf3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13cf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cf40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13cf40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cf44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13cf44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cf48: 0xc04f210  jal         func_13C840
    ctx->pc = 0x13CF48u;
    SET_GPR_U32(ctx, 31, 0x13CF50u);
    ctx->pc = 0x13CF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CF48u;
    // 0x13cf4c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C840u, 0x13CF48u, 0x13CF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CF50u;
label_13cf50:
    // 0x13cf50: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x13CF50u;
    {
        const bool branch_taken_0x13cf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13cf50) {
            ctx->pc = 0x13CF74u;
            goto label_13cf74;
        }
    }
    ctx->pc = 0x13CF58u;
label_13cf58:
    // 0x13cf58: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x13cf58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cf5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13cf5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cf60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13cf60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cf64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13cf64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cf68: 0xc04f210  jal         func_13C840
    ctx->pc = 0x13CF68u;
    SET_GPR_U32(ctx, 31, 0x13CF70u);
    ctx->pc = 0x13CF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CF68u;
    // 0x13cf6c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C840u, 0x13CF68u, 0x13CF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CF70u;
label_13cf70:
    // 0x13cf70: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x13cf70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13cf74:
    // 0x13cf74: 0x0  nop
    ctx->pc = 0x13cf74u;
    // NOP
    // 0x13cf78: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x13cf78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x13cf7c: 0x26a40728  addiu       $a0, $s5, 0x728
    ctx->pc = 0x13cf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1832));
    // 0x13cf80: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13cf80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13cf84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13cf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13cf88: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x13CF88u;
    SET_GPR_U32(ctx, 31, 0x13CF90u);
    ctx->pc = 0x13CF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CF88u;
    // 0x13cf8c: 0xaea20030  sw          $v0, 0x30($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x13CF88u, 0x13CF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CF90u;
label_13cf90:
    // 0x13cf90: 0xc050acc  jal         func_142B30
    ctx->pc = 0x13CF90u;
    SET_GPR_U32(ctx, 31, 0x13CF98u);
    ctx->pc = 0x13CF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CF90u;
    // 0x13cf94: 0x26a40728  addiu       $a0, $s5, 0x728 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x13CF90u, 0x13CF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CF98u;
label_13cf98:
    // 0x13cf98: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x13cf98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x13cf9c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x13cf9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x13cfa0: 0x2b79021  addu        $s2, $s5, $s7
    ctx->pc = 0x13cfa0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x13cfa4: 0x26a40728  addiu       $a0, $s5, 0x728
    ctx->pc = 0x13cfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1832));
    // 0x13cfa8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13cfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cfac: 0xc050acc  jal         func_142B30
    ctx->pc = 0x13CFACu;
    SET_GPR_U32(ctx, 31, 0x13CFB4u);
    ctx->pc = 0x13CFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CFACu;
    // 0x13cfb0: 0xa6420038  sh          $v0, 0x38($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 56), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x13CFACu, 0x13CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CFB4u;
label_13cfb4:
    // 0x13cfb4: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x13cfb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13cfb8: 0x14b100  sll         $s6, $s4, 4
    ctx->pc = 0x13cfb8u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x13cfbc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x13cfbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13cfc0: 0x26a40728  addiu       $a0, $s5, 0x728
    ctx->pc = 0x13cfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1832));
    // 0x13cfc4: 0x8ea2002c  lw          $v0, 0x2C($s5)
    ctx->pc = 0x13cfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x13cfc8: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x13cfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x13cfcc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13cfccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13cfd0: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x13cfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x13cfd4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13cfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13cfd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13cfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cfdc: 0xa642003a  sh          $v0, 0x3A($s2)
    ctx->pc = 0x13cfdcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 58), (uint16_t)GPR_U32(ctx, 2));
    // 0x13cfe0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x13CFE0u;
    SET_GPR_U32(ctx, 31, 0x13CFE8u);
    ctx->pc = 0x13CFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CFE0u;
    // 0x13cfe4: 0xae45003c  sw          $a1, 0x3C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x13CFE0u, 0x13CFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CFE8u;
label_13cfe8:
    // 0x13cfe8: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x13cfe8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x13cfec: 0x26a40728  addiu       $a0, $s5, 0x728
    ctx->pc = 0x13cfecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1832));
    // 0x13cff0: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x13cff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x13cff4: 0x24421f01  addiu       $v0, $v0, 0x1F01
    ctx->pc = 0x13cff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7937));
    // 0x13cff8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x13CFF8u;
    SET_GPR_U32(ctx, 31, 0x13D000u);
    ctx->pc = 0x13CFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CFF8u;
    // 0x13cffc: 0xa6420040  sh          $v0, 0x40($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 64), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x13CFF8u, 0x13D000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D000u;
label_13d000:
    // 0x13d000: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x13d000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13d004: 0x86a3002c  lh          $v1, 0x2C($s5)
    ctx->pc = 0x13d004u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x13d008: 0x24847fff  addiu       $a0, $a0, 0x7FFF
    ctx->pc = 0x13d008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32767));
    // 0x13d00c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13d00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13d010: 0x24840041  addiu       $a0, $a0, 0x41
    ctx->pc = 0x13d010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 65));
    // 0x13d014: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x13d014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13d018: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x13d018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x13d01c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d020: 0xa6430042  sh          $v1, 0x42($s2)
    ctx->pc = 0x13d020u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 66), (uint16_t)GPR_U32(ctx, 3));
    // 0x13d024: 0xc0492f0  jal         func_124BC0
    ctx->pc = 0x13D024u;
    SET_GPR_U32(ctx, 31, 0x13D02Cu);
    ctx->pc = 0x13D028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D024u;
    // 0x13d028: 0xae420044  sw          $v0, 0x44($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BC0u, 0x13D024u, 0x13D02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D02Cu;
label_13d02c:
    // 0x13d02c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13d02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13d030: 0x26940050  addiu       $s4, $s4, 0x50
    ctx->pc = 0x13d030u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    // 0x13d034: 0xc4540000  lwc1        $f20, 0x0($v0)
    ctx->pc = 0x13d034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x13d038: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x13d038u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x13d03c: 0x27de0500  addiu       $fp, $fp, 0x500
    ctx->pc = 0x13d03cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1280));
    // 0x13d040: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x13d040u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x13d044: 0xc049308  jal         func_124C20
    ctx->pc = 0x13D044u;
    SET_GPR_U32(ctx, 31, 0x13D04Cu);
    ctx->pc = 0x13D048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D044u;
    // 0x13d048: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124C20u, 0x13D044u, 0x13D04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D04Cu;
label_13d04c:
    // 0x13d04c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x13d04cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x13d050: 0x1440ff3c  bnez        $v0, . + 4 + (-0xC4 << 2)
    ctx->pc = 0x13D050u;
    {
        const bool branch_taken_0x13d050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d050) {
            ctx->pc = 0x13CD44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cd44;
        }
    }
    ctx->pc = 0x13D058u;
label_13d058:
    // 0x13d058: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x13d058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x13d05c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x13D05Cu;
    {
        const bool branch_taken_0x13d05c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d05c) {
            ctx->pc = 0x13D0C0u;
            goto label_13d0c0;
        }
    }
    ctx->pc = 0x13D064u;
    // 0x13d064: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13D064u;
    SET_GPR_U32(ctx, 31, 0x13D06Cu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13D064u, 0x13D06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D06Cu;
label_13d06c:
    // 0x13d06c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x13d06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13d070: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x13D070u;
    {
        const bool branch_taken_0x13d070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D070u;
        // 0x13d074: 0x26a4002c  addiu       $a0, $s5, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d070) {
            ctx->pc = 0x13D0A8u;
            goto label_13d0a8;
        }
    }
    ctx->pc = 0x13D078u;
    // 0x13d078: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13D078u;
    SET_GPR_U32(ctx, 31, 0x13D080u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13D078u, 0x13D080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D080u;
label_13d080:
    // 0x13d080: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x13d080u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x13d084: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x13D084u;
    {
        const bool branch_taken_0x13d084 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D084u;
        // 0x13d088: 0x26a4002c  addiu       $a0, $s5, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d084) {
            ctx->pc = 0x13D0C0u;
            goto label_13d0c0;
        }
    }
    ctx->pc = 0x13D08Cu;
    // 0x13d08c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13d08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d090: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x13D090u;
    SET_GPR_U32(ctx, 31, 0x13D098u);
    ctx->pc = 0x13D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D090u;
    // 0x13d094: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x13D090u, 0x13D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D098u;
label_13d098:
    // 0x13d098: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x13d098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13d09c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x13d09cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x13d0a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x13D0A0u;
    {
        const bool branch_taken_0x13d0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D0A0u;
        // 0x13d0a4: 0xafa300b0  sw          $v1, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d0a0) {
            ctx->pc = 0x13D0C0u;
            goto label_13d0c0;
        }
    }
    ctx->pc = 0x13D0A8u;
label_13d0a8:
    // 0x13d0a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13d0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d0ac: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x13D0ACu;
    SET_GPR_U32(ctx, 31, 0x13D0B4u);
    ctx->pc = 0x13D0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D0ACu;
    // 0x13d0b0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x13D0ACu, 0x13D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D0B4u;
label_13d0b4:
    // 0x13d0b4: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x13d0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13d0b8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x13d0b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x13d0bc: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x13d0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
label_13d0c0:
    // 0x13d0c0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x13d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13d0c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13D0C4u;
    {
        const bool branch_taken_0x13d0c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D0C4u;
        // 0x13d0c8: 0x3c040014  lui         $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d0c4) {
            ctx->pc = 0x13D0D4u;
            goto label_13d0d4;
        }
    }
    ctx->pc = 0x13D0CCu;
    // 0x13d0cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13d0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d0d0: 0xaea2001c  sw          $v0, 0x1C($s5)
    ctx->pc = 0x13d0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 2));
label_13d0d4:
    // 0x13d0d4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x13d0d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d0d8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x13D0D8u;
    SET_GPR_U32(ctx, 31, 0x13D0E0u);
    ctx->pc = 0x13D0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D0D8u;
    // 0x13d0dc: 0x2484bf20  addiu       $a0, $a0, -0x40E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x13D0D8u, 0x13D0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D0E0u;
label_13d0e0:
    // 0x13d0e0: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13d0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13d0e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x13d0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d0e8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x13D0E8u;
    SET_GPR_U32(ctx, 31, 0x13D0F0u);
    ctx->pc = 0x13D0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D0E8u;
    // 0x13d0ec: 0x2484be30  addiu       $a0, $a0, -0x41D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x13D0E8u, 0x13D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D0F0u;
label_13d0f0:
    // 0x13d0f0: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13d0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13d0f4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x13d0f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d0f8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x13D0F8u;
    SET_GPR_U32(ctx, 31, 0x13D100u);
    ctx->pc = 0x13D0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D0F8u;
    // 0x13d0fc: 0x2484bec0  addiu       $a0, $a0, -0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x13D0F8u, 0x13D100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D100u;
label_13d100:
    // 0x13d100: 0x8ea3000c  lw          $v1, 0xC($s5)
    ctx->pc = 0x13d100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x13d104: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13D104u;
    {
        const bool branch_taken_0x13d104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D104u;
        // 0x13d108: 0x3c040014  lui         $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d104) {
            ctx->pc = 0x13D118u;
            goto label_13d118;
        }
    }
    ctx->pc = 0x13D10Cu;
    // 0x13d10c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x13d10cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d110: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x13D110u;
    SET_GPR_U32(ctx, 31, 0x13D118u);
    ctx->pc = 0x13D114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D110u;
    // 0x13d114: 0x2484bcc0  addiu       $a0, $a0, -0x4340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x13D110u, 0x13D118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D118u;
label_13d118:
    // 0x13d118: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x13d118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13d11c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x13d11cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x13d120: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x13d120u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13d124: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x13d124u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13d128: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x13d128u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13d12c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x13d12cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d130: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x13d130u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13d134: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x13d134u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13d138: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x13d138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13d13c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x13d13cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d140: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x13d140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d144: 0x3e00008  jr          $ra
    ctx->pc = 0x13D144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D144u;
        // 0x13d148: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D14Cu;
    // 0x13d14c: 0x0  nop
    ctx->pc = 0x13d14cu;
    // NOP
    ctx->pc = 0x13d150u;
}
