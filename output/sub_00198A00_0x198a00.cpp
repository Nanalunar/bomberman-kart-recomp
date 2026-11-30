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

// Function: sub_00198A00
// Address: 0x198a00 - 0x198a40
void sub_00198A00_0x198a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198A00_0x198a00");
#endif

    switch (ctx->pc) {
        case 0x198a10u: goto label_198a10;
        case 0x198a1cu: goto label_198a1c;
        case 0x198a28u: goto label_198a28;
        default: break;
    }

    ctx->pc = 0x198a00u;

    // 0x198a00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198a04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198a08: 0xc059914  jal         func_166450
    ctx->pc = 0x198A08u;
    SET_GPR_U32(ctx, 31, 0x198A10u);
    ctx->pc = 0x198A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198A08u;
    // 0x198a0c: 0x3c040099  lui         $a0, 0x99 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)153 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x198A08u, 0x198A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198A10u;
label_198a10:
    // 0x198a10: 0x3c020099  lui         $v0, 0x99
    ctx->pc = 0x198a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)153 << 16));
    // 0x198a14: 0xc059914  jal         func_166450
    ctx->pc = 0x198A14u;
    SET_GPR_U32(ctx, 31, 0x198A1Cu);
    ctx->pc = 0x198A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198A14u;
    // 0x198a18: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x198A14u, 0x198A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198A1Cu;
label_198a1c:
    // 0x198a1c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x198a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x198a20: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198A20u;
    SET_GPR_U32(ctx, 31, 0x198A28u);
    ctx->pc = 0x198A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198A20u;
    // 0x198a24: 0x24848a40  addiu       $a0, $a0, -0x75C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198A20u, 0x198A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198A28u;
label_198a28:
    // 0x198a28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198a2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198a2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198a30: 0x3e00008  jr          $ra
    ctx->pc = 0x198A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A30u;
        // 0x198a34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198A38u;
    // 0x198a38: 0x0  nop
    ctx->pc = 0x198a38u;
    // NOP
    // 0x198a3c: 0x0  nop
    ctx->pc = 0x198a3cu;
    // NOP
    ctx->pc = 0x198a40u;
}
