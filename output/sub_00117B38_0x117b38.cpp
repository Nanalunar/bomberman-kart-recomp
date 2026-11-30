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

// Function: sub_00117B38
// Address: 0x117b38 - 0x117c70
void sub_00117B38_0x117b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117B38_0x117b38");
#endif

    switch (ctx->pc) {
        case 0x117b70u: goto label_117b70;
        case 0x117b7cu: goto label_117b7c;
        case 0x117b90u: goto label_117b90;
        case 0x117bd4u: goto label_117bd4;
        case 0x117be0u: goto label_117be0;
        case 0x117bf0u: goto label_117bf0;
        case 0x117bfcu: goto label_117bfc;
        case 0x117c04u: goto label_117c04;
        case 0x117c14u: goto label_117c14;
        case 0x117c20u: goto label_117c20;
        case 0x117c30u: goto label_117c30;
        case 0x117c3cu: goto label_117c3c;
        default: break;
    }

    ctx->pc = 0x117b38u;

    // 0x117b38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x117b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x117b3c: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x117b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x117b40: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x117b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x117b44: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x117b44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b48: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x117b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x117b4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x117b4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b50: 0x26320020  addiu       $s2, $s1, 0x20
    ctx->pc = 0x117b50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x117b54: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x117b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b58: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x117b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x117b5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x117b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b60: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x117b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x117b64: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x117b64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b68: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x117B68u;
    SET_GPR_U32(ctx, 31, 0x117B70u);
    ctx->pc = 0x117B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117B68u;
    // 0x117b6c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x117B68u, 0x117B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117B70u;
label_117b70:
    // 0x117b70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x117b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b74: 0xc046102  jal         func_118408
    ctx->pc = 0x117B74u;
    SET_GPR_U32(ctx, 31, 0x117B7Cu);
    ctx->pc = 0x117B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117B74u;
    // 0x117b78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x117B74u, 0x117B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117B7Cu;
label_117b7c:
    // 0x117b7c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x117b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x117b80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x117b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b84: 0x2453a4c0  addiu       $s3, $v0, -0x5B40
    ctx->pc = 0x117b84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943936));
    // 0x117b88: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x117B88u;
    SET_GPR_U32(ctx, 31, 0x117B90u);
    ctx->pc = 0x117B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117B88u;
    // 0x117b8c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x117B88u, 0x117B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117B90u;
label_117b90:
    // 0x117b90: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x117b90u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x117b94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x117b94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x117b98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x117b98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117b9c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x117b9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117ba0: 0x0  nop
    ctx->pc = 0x117ba0u;
    // NOP
    // 0x117ba4: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x117BA4u;
    {
        const bool branch_taken_0x117ba4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x117BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117BA4u;
        // 0x117ba8: 0x26300010  addiu       $s0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117ba4) {
            ctx->pc = 0x117BC4u;
            goto label_117bc4;
        }
    }
    ctx->pc = 0x117BACu;
    // 0x117bac: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x117bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x117bb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x117bb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117bb4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x117bb4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117bb8: 0x0  nop
    ctx->pc = 0x117bb8u;
    // NOP
    // 0x117bbc: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x117BBCu;
    {
        const bool branch_taken_0x117bbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x117BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117BBCu;
        // 0x117bc0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117bbc) {
            ctx->pc = 0x117C04u;
            goto label_117c04;
        }
    }
    ctx->pc = 0x117BC4u;
label_117bc4:
    // 0x117bc4: 0x2666fff0  addiu       $a2, $s3, -0x10
    ctx->pc = 0x117bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967280));
    // 0x117bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bcc: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x117BCCu;
    SET_GPR_U32(ctx, 31, 0x117BD4u);
    ctx->pc = 0x117BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117BCCu;
    // 0x117bd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x117BCCu, 0x117BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117BD4u;
label_117bd4:
    // 0x117bd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bd8: 0xc046102  jal         func_118408
    ctx->pc = 0x117BD8u;
    SET_GPR_U32(ctx, 31, 0x117BE0u);
    ctx->pc = 0x117BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117BD8u;
    // 0x117bdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x117BD8u, 0x117BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117BE0u;
label_117be0:
    // 0x117be0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117be4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x117be4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117be8: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x117BE8u;
    SET_GPR_U32(ctx, 31, 0x117BF0u);
    ctx->pc = 0x117BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117BE8u;
    // 0x117bec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x117BE8u, 0x117BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117BF0u;
label_117bf0:
    // 0x117bf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bf4: 0xc046102  jal         func_118408
    ctx->pc = 0x117BF4u;
    SET_GPR_U32(ctx, 31, 0x117BFCu);
    ctx->pc = 0x117BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117BF4u;
    // 0x117bf8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x117BF4u, 0x117BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117BFCu;
label_117bfc:
    // 0x117bfc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x117BFCu;
    {
        const bool branch_taken_0x117bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117BFCu;
        // 0x117c00: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117bfc) {
            ctx->pc = 0x117C40u;
            goto label_117c40;
        }
    }
    ctx->pc = 0x117C04u;
label_117c04:
    // 0x117c04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c08: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x117c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c0c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x117C0Cu;
    SET_GPR_U32(ctx, 31, 0x117C14u);
    ctx->pc = 0x117C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117C0Cu;
    // 0x117c10: 0x26300010  addiu       $s0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x117C0Cu, 0x117C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C14u;
label_117c14:
    // 0x117c14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c18: 0xc046102  jal         func_118408
    ctx->pc = 0x117C18u;
    SET_GPR_U32(ctx, 31, 0x117C20u);
    ctx->pc = 0x117C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117C18u;
    // 0x117c1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x117C18u, 0x117C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C20u;
label_117c20:
    // 0x117c20: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x117c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c28: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x117C28u;
    SET_GPR_U32(ctx, 31, 0x117C30u);
    ctx->pc = 0x117C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117C28u;
    // 0x117c2c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x117C28u, 0x117C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C30u;
label_117c30:
    // 0x117c30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c34: 0xc046102  jal         func_118408
    ctx->pc = 0x117C34u;
    SET_GPR_U32(ctx, 31, 0x117C3Cu);
    ctx->pc = 0x117C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117C34u;
    // 0x117c38: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x117C34u, 0x117C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C3Cu;
label_117c3c:
    // 0x117c3c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x117c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_117c40:
    // 0x117c40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c44: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x117c44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x117c48: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x117c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c4c: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x117c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x117c50: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x117c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x117c54: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x117c54u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x117c58: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x117c58u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117c5c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x117c5cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117c60: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x117c60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117c64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117c64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117c68: 0x8046380  j           func_118E00
    ctx->pc = 0x117C68u;
    ctx->pc = 0x117C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117C68u;
    // 0x117c6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    sub_00118E00_0x118e00(rdram, ctx, runtime); return;
    ctx->pc = 0x117C70u;
}
