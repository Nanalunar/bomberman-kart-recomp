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

// Function: sub_001989B0
// Address: 0x1989b0 - 0x198a00
void sub_001989B0_0x1989b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001989B0_0x1989b0");
#endif

    switch (ctx->pc) {
        case 0x1989c0u: goto label_1989c0;
        case 0x1989d4u: goto label_1989d4;
        case 0x1989e4u: goto label_1989e4;
        case 0x1989ecu: goto label_1989ec;
        default: break;
    }

    ctx->pc = 0x1989b0u;

    // 0x1989b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1989b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1989b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1989b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1989b8: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1989B8u;
    SET_GPR_U32(ctx, 31, 0x1989C0u);
    ctx->pc = 0x1989BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1989B8u;
    // 0x1989bc: 0x3c040099  lui         $a0, 0x99 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)153 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1989B8u, 0x1989C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1989C0u;
label_1989c0:
    // 0x1989c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1989C0u;
    {
        const bool branch_taken_0x1989c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1989c0) {
            ctx->pc = 0x1989DCu;
            goto label_1989dc;
        }
    }
    ctx->pc = 0x1989C8u;
    // 0x1989c8: 0x3c020099  lui         $v0, 0x99
    ctx->pc = 0x1989c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)153 << 16));
    // 0x1989cc: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1989CCu;
    SET_GPR_U32(ctx, 31, 0x1989D4u);
    ctx->pc = 0x1989D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1989CCu;
    // 0x1989d0: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1989CCu, 0x1989D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1989D4u;
label_1989d4:
    // 0x1989d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1989D4u;
    {
        const bool branch_taken_0x1989d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1989D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1989D4u;
        // 0x1989d8: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1989d4) {
            ctx->pc = 0x1989E4u;
            goto label_1989e4;
        }
    }
    ctx->pc = 0x1989DCu;
label_1989dc:
    // 0x1989dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1989DCu;
    {
        const bool branch_taken_0x1989dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1989E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1989DCu;
        // 0x1989e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1989dc) {
            ctx->pc = 0x1989F0u;
            goto label_1989f0;
        }
    }
    ctx->pc = 0x1989E4u;
label_1989e4:
    // 0x1989e4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1989E4u;
    SET_GPR_U32(ctx, 31, 0x1989ECu);
    ctx->pc = 0x1989E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1989E4u;
    // 0x1989e8: 0x24848a00  addiu       $a0, $a0, -0x7600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1989E4u, 0x1989ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1989ECu;
label_1989ec:
    // 0x1989ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1989ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1989f0:
    // 0x1989f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1989f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1989f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1989F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1989F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1989F4u;
        // 0x1989f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1989F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1989FCu;
    // 0x1989fc: 0x0  nop
    ctx->pc = 0x1989fcu;
    // NOP
    ctx->pc = 0x198a00u;
}
