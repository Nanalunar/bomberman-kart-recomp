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

// Function: sub_001A0800
// Address: 0x1a0800 - 0x1a0890
void sub_001A0800_0x1a0800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0800_0x1a0800");
#endif

    switch (ctx->pc) {
        case 0x1a0838u: goto label_1a0838;
        case 0x1a0840u: goto label_1a0840;
        case 0x1a0850u: goto label_1a0850;
        case 0x1a085cu: goto label_1a085c;
        case 0x1a0874u: goto label_1a0874;
        default: break;
    }

    ctx->pc = 0x1a0800u;

    // 0x1a0800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a0804: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a0808: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a0808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a080c: 0x94a20022  lhu         $v0, 0x22($a1)
    ctx->pc = 0x1a080cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 34)));
    // 0x1a0810: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A0810u;
    {
        const bool branch_taken_0x1a0810 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1A0814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0810u;
        // 0x1a0814: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0810) {
            ctx->pc = 0x1A0840u;
            goto label_1a0840;
        }
    }
    ctx->pc = 0x1A0818u;
    // 0x1a0818: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x1a0818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a081c: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x1a081cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a0820: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a0820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0824: 0x96030022  lhu         $v1, 0x22($s0)
    ctx->pc = 0x1a0824u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x1a0828: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A0828u;
    {
        const bool branch_taken_0x1a0828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0828u;
        // 0x1a082c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0828) {
            ctx->pc = 0x1A0874u;
            goto label_1a0874;
        }
    }
    ctx->pc = 0x1A0830u;
    // 0x1a0830: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A0830u;
    SET_GPR_U32(ctx, 31, 0x1A0838u);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A0830u, 0x1A0838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0838u;
label_1a0838:
    // 0x1a0838: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1A0838u;
    {
        const bool branch_taken_0x1a0838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0838u;
        // 0x1a083c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0838) {
            ctx->pc = 0x1A0878u;
            goto label_1a0878;
        }
    }
    ctx->pc = 0x1A0840u;
label_1a0840:
    // 0x1a0840: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1a0840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a0844: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x1a0844u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a0848: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A0848u;
    SET_GPR_U32(ctx, 31, 0x1A0850u);
    ctx->pc = 0x1A084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0848u;
    // 0x1a084c: 0x86040020  lh          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A0848u, 0x1A0850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0850u;
label_1a0850:
    // 0x1a0850: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a0850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0854: 0xc06fb68  jal         func_1BEDA0
    ctx->pc = 0x1A0854u;
    SET_GPR_U32(ctx, 31, 0x1A085Cu);
    ctx->pc = 0x1A0858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0854u;
    // 0x1a0858: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDA0u, 0x1A0854u, 0x1A085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A085Cu;
label_1a085c:
    // 0x1a085c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a085cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0860: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0860u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0864: 0xa2020024  sb          $v0, 0x24($s0)
    ctx->pc = 0x1a0864u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a0868: 0x24840140  addiu       $a0, $a0, 0x140
    ctx->pc = 0x1a0868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 320));
    // 0x1a086c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A086Cu;
    SET_GPR_U32(ctx, 31, 0x1A0874u);
    ctx->pc = 0x1A0870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A086Cu;
    // 0x1a0870: 0xa202002d  sb          $v0, 0x2D($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A086Cu, 0x1A0874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0874u;
label_1a0874:
    // 0x1a0874: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a0878:
    // 0x1a0878: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a087c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a087cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0880: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0880u;
        // 0x1a0884: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0888u;
    // 0x1a0888: 0x0  nop
    ctx->pc = 0x1a0888u;
    // NOP
    // 0x1a088c: 0x0  nop
    ctx->pc = 0x1a088cu;
    // NOP
    ctx->pc = 0x1a0890u;
}
