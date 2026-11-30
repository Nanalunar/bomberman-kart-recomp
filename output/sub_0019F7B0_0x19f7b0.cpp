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

// Function: sub_0019F7B0
// Address: 0x19f7b0 - 0x19f810
void sub_0019F7B0_0x19f7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F7B0_0x19f7b0");
#endif

    switch (ctx->pc) {
        case 0x19f7d4u: goto label_19f7d4;
        case 0x19f7e0u: goto label_19f7e0;
        case 0x19f7ecu: goto label_19f7ec;
        case 0x19f7f8u: goto label_19f7f8;
        default: break;
    }

    ctx->pc = 0x19f7b0u;

    // 0x19f7b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f7b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f7b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f7bc: 0x84a30020  lh          $v1, 0x20($a1)
    ctx->pc = 0x19f7bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x19f7c0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19F7C0u;
    {
        const bool branch_taken_0x19f7c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F7C0u;
        // 0x19f7c4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f7c0) {
            ctx->pc = 0x19F7D4u;
            goto label_19f7d4;
        }
    }
    ctx->pc = 0x19F7C8u;
    // 0x19f7c8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x19f7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19f7cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19F7CCu;
    {
        const bool branch_taken_0x19f7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F7CCu;
        // 0x19f7d0: 0xa4a2001c  sh          $v0, 0x1C($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f7cc) {
            ctx->pc = 0x19F7D8u;
            goto label_19f7d8;
        }
    }
    ctx->pc = 0x19F7D4u;
label_19f7d4:
    // 0x19f7d4: 0xa4a2001c  sh          $v0, 0x1C($a1)
    ctx->pc = 0x19f7d4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 2));
label_19f7d8:
    // 0x19f7d8: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x19F7D8u;
    SET_GPR_U32(ctx, 31, 0x19F7E0u);
    ctx->pc = 0x19F7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F7D8u;
    // 0x19f7dc: 0x84a4001c  lh          $a0, 0x1C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x19F7D8u, 0x19F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F7E0u;
label_19f7e0:
    // 0x19f7e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19f7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f7e4: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x19F7E4u;
    SET_GPR_U32(ctx, 31, 0x19F7ECu);
    ctx->pc = 0x19F7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F7E4u;
    // 0x19f7e8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x19F7E4u, 0x19F7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F7ECu;
label_19f7ec:
    // 0x19f7ec: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f7f0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F7F0u;
    SET_GPR_U32(ctx, 31, 0x19F7F8u);
    ctx->pc = 0x19F7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F7F0u;
    // 0x19f7f4: 0x2484f760  addiu       $a0, $a0, -0x8A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F7F0u, 0x19F7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F7F8u;
label_19f7f8:
    // 0x19f7f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f7f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f7fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f7fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f800: 0x3e00008  jr          $ra
    ctx->pc = 0x19F800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F800u;
        // 0x19f804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F808u;
    // 0x19f808: 0x0  nop
    ctx->pc = 0x19f808u;
    // NOP
    // 0x19f80c: 0x0  nop
    ctx->pc = 0x19f80cu;
    // NOP
    ctx->pc = 0x19f810u;
}
