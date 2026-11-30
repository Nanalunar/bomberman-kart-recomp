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

// Function: sub_001E8B00
// Address: 0x1e8b00 - 0x1e8b50
void sub_001E8B00_0x1e8b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8B00_0x1e8b00");
#endif

    switch (ctx->pc) {
        case 0x1e8b20u: goto label_1e8b20;
        case 0x1e8b28u: goto label_1e8b28;
        case 0x1e8b30u: goto label_1e8b30;
        case 0x1e8b3cu: goto label_1e8b3c;
        default: break;
    }

    ctx->pc = 0x1e8b00u;

    // 0x1e8b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e8b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e8b04: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e8b04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e8b08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e8b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e8b0c: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x1e8b0cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x1e8b10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e8b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e8b14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e8b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b18: 0xc07a0cc  jal         func_1E8330
    ctx->pc = 0x1E8B18u;
    SET_GPR_U32(ctx, 31, 0x1E8B20u);
    ctx->pc = 0x1E8B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B18u;
    // 0x1e8b1c: 0xac20f88c  sw          $zero, -0x774($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965388), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8330u, 0x1E8B18u, 0x1E8B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B20u;
label_1e8b20:
    // 0x1e8b20: 0xc07a614  jal         func_1E9850
    ctx->pc = 0x1E8B20u;
    SET_GPR_U32(ctx, 31, 0x1E8B28u);
    ctx->pc = 0x1E9850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9850u, 0x1E8B20u, 0x1E8B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B28u;
label_1e8b28:
    // 0x1e8b28: 0xc051f34  jal         func_147CD0
    ctx->pc = 0x1E8B28u;
    SET_GPR_U32(ctx, 31, 0x1E8B30u);
    ctx->pc = 0x1E8B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B28u;
    // 0x1e8b2c: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147CD0u, 0x1E8B28u, 0x1E8B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B30u;
label_1e8b30:
    // 0x1e8b30: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1e8b30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1e8b34: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x1E8B34u;
    SET_GPR_U32(ctx, 31, 0x1E8B3Cu);
    ctx->pc = 0x1E8B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B34u;
    // 0x1e8b38: 0x24848b50  addiu       $a0, $a0, -0x74B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x1E8B34u, 0x1E8B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B3Cu;
label_1e8b3c:
    // 0x1e8b3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e8b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8b40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e8b40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8b48: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8B48u;
        // 0x1e8b4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8B50u;
}
