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

// Function: sub_00196B00
// Address: 0x196b00 - 0x196b40
void sub_00196B00_0x196b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196B00_0x196b00");
#endif

    switch (ctx->pc) {
        case 0x196b10u: goto label_196b10;
        case 0x196b1cu: goto label_196b1c;
        case 0x196b24u: goto label_196b24;
        case 0x196b30u: goto label_196b30;
        default: break;
    }

    ctx->pc = 0x196b00u;

    // 0x196b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x196b04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x196b08: 0xc059914  jal         func_166450
    ctx->pc = 0x196B08u;
    SET_GPR_U32(ctx, 31, 0x196B10u);
    ctx->pc = 0x196B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B08u;
    // 0x196b0c: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x196B08u, 0x196B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B10u;
label_196b10:
    // 0x196b10: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x196b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x196b14: 0xc059914  jal         func_166450
    ctx->pc = 0x196B14u;
    SET_GPR_U32(ctx, 31, 0x196B1Cu);
    ctx->pc = 0x196B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B14u;
    // 0x196b18: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x196B14u, 0x196B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B1Cu;
label_196b1c:
    // 0x196b1c: 0xc065c94  jal         func_197250
    ctx->pc = 0x196B1Cu;
    SET_GPR_U32(ctx, 31, 0x196B24u);
    ctx->pc = 0x197250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197250u, 0x196B1Cu, 0x196B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B24u;
label_196b24:
    // 0x196b24: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x196b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x196b28: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x196B28u;
    SET_GPR_U32(ctx, 31, 0x196B30u);
    ctx->pc = 0x196B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B28u;
    // 0x196b2c: 0x24846b40  addiu       $a0, $a0, 0x6B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x196B28u, 0x196B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B30u;
label_196b30:
    // 0x196b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196b34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x196b34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196b38: 0x3e00008  jr          $ra
    ctx->pc = 0x196B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B38u;
        // 0x196b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196B40u;
}
