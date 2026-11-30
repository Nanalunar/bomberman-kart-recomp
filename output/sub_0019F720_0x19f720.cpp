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

// Function: sub_0019F720
// Address: 0x19f720 - 0x19f760
void sub_0019F720_0x19f720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F720_0x19f720");
#endif

    switch (ctx->pc) {
        case 0x19f738u: goto label_19f738;
        case 0x19f744u: goto label_19f744;
        case 0x19f750u: goto label_19f750;
        default: break;
    }

    ctx->pc = 0x19f720u;

    // 0x19f720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f724: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19f724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19f728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f72c: 0xa4a2001c  sh          $v0, 0x1C($a1)
    ctx->pc = 0x19f72cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x19f730: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x19F730u;
    SET_GPR_U32(ctx, 31, 0x19F738u);
    ctx->pc = 0x19F734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F730u;
    // 0x19f734: 0x84a4001c  lh          $a0, 0x1C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x19F730u, 0x19F738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F738u;
label_19f738:
    // 0x19f738: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19f738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f73c: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x19F73Cu;
    SET_GPR_U32(ctx, 31, 0x19F744u);
    ctx->pc = 0x19F740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F73Cu;
    // 0x19f740: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x19F73Cu, 0x19F744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F744u;
label_19f744:
    // 0x19f744: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f744u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f748: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F748u;
    SET_GPR_U32(ctx, 31, 0x19F750u);
    ctx->pc = 0x19F74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F748u;
    // 0x19f74c: 0x2484f760  addiu       $a0, $a0, -0x8A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F748u, 0x19F750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F750u;
label_19f750:
    // 0x19f750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f754: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f754u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f758: 0x3e00008  jr          $ra
    ctx->pc = 0x19F758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F758u;
        // 0x19f75c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F760u;
}
