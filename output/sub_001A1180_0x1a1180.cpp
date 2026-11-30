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

// Function: sub_001A1180
// Address: 0x1a1180 - 0x1a11c0
void sub_001A1180_0x1a1180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1180_0x1a1180");
#endif

    switch (ctx->pc) {
        case 0x1a11a0u: goto label_1a11a0;
        case 0x1a11a8u: goto label_1a11a8;
        case 0x1a11b0u: goto label_1a11b0;
        default: break;
    }

    ctx->pc = 0x1a1180u;

    // 0x1a1180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a1188: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1a1188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a118c: 0x4610006  bgez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A118Cu;
    {
        const bool branch_taken_0x1a118c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A1190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A118Cu;
        // 0x1a1190: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a118c) {
            ctx->pc = 0x1A11A8u;
            goto label_1a11a8;
        }
    }
    ctx->pc = 0x1A1194u;
    // 0x1a1194: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x1a1194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1a1198: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1A1198u;
    SET_GPR_U32(ctx, 31, 0x1A11A0u);
    ctx->pc = 0x1A119Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1198u;
    // 0x1a119c: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1A1198u, 0x1A11A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A11A0u;
label_1a11a0:
    // 0x1a11a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A11A0u;
    {
        const bool branch_taken_0x1a11a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A11A0u;
        // 0x1a11a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a11a0) {
            ctx->pc = 0x1A11B4u;
            goto label_1a11b4;
        }
    }
    ctx->pc = 0x1A11A8u;
label_1a11a8:
    // 0x1a11a8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A11A8u;
    SET_GPR_U32(ctx, 31, 0x1A11B0u);
    ctx->pc = 0x1A11ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A11A8u;
    // 0x1a11ac: 0x248411c0  addiu       $a0, $a0, 0x11C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A11A8u, 0x1A11B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A11B0u;
label_1a11b0:
    // 0x1a11b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a11b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a11b4:
    // 0x1a11b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a11b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a11b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A11B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A11BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A11B8u;
        // 0x1a11bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A11B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A11C0u;
}
