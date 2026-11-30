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

// Function: sub_001A1010
// Address: 0x1a1010 - 0x1a1050
void sub_001A1010_0x1a1010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1010_0x1a1010");
#endif

    switch (ctx->pc) {
        case 0x1a1030u: goto label_1a1030;
        case 0x1a1038u: goto label_1a1038;
        case 0x1a1040u: goto label_1a1040;
        default: break;
    }

    ctx->pc = 0x1a1010u;

    // 0x1a1010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a1018: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1a1018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a101c: 0x4610006  bgez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A101Cu;
    {
        const bool branch_taken_0x1a101c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A1020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A101Cu;
        // 0x1a1020: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a101c) {
            ctx->pc = 0x1A1038u;
            goto label_1a1038;
        }
    }
    ctx->pc = 0x1A1024u;
    // 0x1a1024: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x1a1024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1a1028: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1A1028u;
    SET_GPR_U32(ctx, 31, 0x1A1030u);
    ctx->pc = 0x1A102Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1028u;
    // 0x1a102c: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1A1028u, 0x1A1030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1030u;
label_1a1030:
    // 0x1a1030: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1030u;
    {
        const bool branch_taken_0x1a1030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1030u;
        // 0x1a1034: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1030) {
            ctx->pc = 0x1A1044u;
            goto label_1a1044;
        }
    }
    ctx->pc = 0x1A1038u;
label_1a1038:
    // 0x1a1038: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1038u;
    SET_GPR_U32(ctx, 31, 0x1A1040u);
    ctx->pc = 0x1A103Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1038u;
    // 0x1a103c: 0x24840f00  addiu       $a0, $a0, 0xF00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1038u, 0x1A1040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1040u;
label_1a1040:
    // 0x1a1040: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a1044:
    // 0x1a1044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1048: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1048u;
        // 0x1a104c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1050u;
}
