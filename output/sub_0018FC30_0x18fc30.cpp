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

// Function: sub_0018FC30
// Address: 0x18fc30 - 0x18fce0
void sub_0018FC30_0x18fc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FC30_0x18fc30");
#endif

    switch (ctx->pc) {
        case 0x18fc54u: goto label_18fc54;
        case 0x18fc90u: goto label_18fc90;
        default: break;
    }

    ctx->pc = 0x18fc30u;

    // 0x18fc30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18fc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18fc34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18fc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18fc38: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18fc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18fc3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18fc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18fc40: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18fc40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18fc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18fc48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18fc48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc4c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x18FC4Cu;
    {
        const bool branch_taken_0x18fc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FC4Cu;
        // 0x18fc50: 0x26500010  addiu       $s0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fc4c) {
            ctx->pc = 0x18FCA8u;
            goto label_18fca8;
        }
    }
    ctx->pc = 0x18FC54u;
label_18fc54:
    // 0x18fc54: 0x96020094  lhu         $v0, 0x94($s0)
    ctx->pc = 0x18fc54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x18fc58: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18FC58u;
    {
        const bool branch_taken_0x18fc58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FC58u;
        // 0x18fc5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fc58) {
            ctx->pc = 0x18FC94u;
            goto label_18fc94;
        }
    }
    ctx->pc = 0x18FC60u;
    // 0x18fc60: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x18fc60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18fc64: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x18fc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x18fc68: 0x26470330  addiu       $a3, $s2, 0x330
    ctx->pc = 0x18fc68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 816));
    // 0x18fc6c: 0x86020090  lh          $v0, 0x90($s0)
    ctx->pc = 0x18fc6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x18fc70: 0x26080080  addiu       $t0, $s0, 0x80
    ctx->pc = 0x18fc70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x18fc74: 0x8e460344  lw          $a2, 0x344($s2)
    ctx->pc = 0x18fc74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 836)));
    // 0x18fc78: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x18fc78u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18fc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x18fc80: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x18fc80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x18fc84: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x18fc84u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18fc88: 0xc064330  jal         func_190CC0
    ctx->pc = 0x18FC88u;
    SET_GPR_U32(ctx, 31, 0x18FC90u);
    ctx->pc = 0x18FC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FC88u;
    // 0x18fc8c: 0x260b0040  addiu       $t3, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CC0u, 0x18FC88u, 0x18FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FC90u;
label_18fc90:
    // 0x18fc90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18fc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18fc94:
    // 0x18fc94: 0x0  nop
    ctx->pc = 0x18fc94u;
    // NOP
    // 0x18fc98: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x18fc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18fc9c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18fc9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18fca0: 0x261000a0  addiu       $s0, $s0, 0xA0
    ctx->pc = 0x18fca0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x18fca4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18fca4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18fca8:
    // 0x18fca8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x18fca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18fcac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18fcacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18fcb0: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x18fcb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x18fcb4: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x18FCB4u;
    {
        const bool branch_taken_0x18fcb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18fcb4) {
            ctx->pc = 0x18FC54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18fc54;
        }
    }
    ctx->pc = 0x18FCBCu;
    // 0x18fcbc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18fcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18fcc0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x18fcc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fcc4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18fcc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18fcc8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18fcc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18fccc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18fcccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18fcd0: 0x3e00008  jr          $ra
    ctx->pc = 0x18FCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FCD0u;
        // 0x18fcd4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FCD8u;
    // 0x18fcd8: 0x0  nop
    ctx->pc = 0x18fcd8u;
    // NOP
    // 0x18fcdc: 0x0  nop
    ctx->pc = 0x18fcdcu;
    // NOP
    ctx->pc = 0x18fce0u;
}
