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

// Function: sub_0010A9D0
// Address: 0x10a9d0 - 0x10aa10
void sub_0010A9D0_0x10a9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A9D0_0x10a9d0");
#endif

    switch (ctx->pc) {
        case 0x10a9e8u: goto label_10a9e8;
        case 0x10aa04u: goto label_10aa04;
        default: break;
    }

    ctx->pc = 0x10a9d0u;

    // 0x10a9d0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x10a9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10a9d4: 0x1046000b  beq         $v0, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x10A9D4u;
    {
        const bool branch_taken_0x10a9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x10A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A9D4u;
        // 0x10a9d8: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a9d4) {
            ctx->pc = 0x10AA04u;
            goto label_10aa04;
        }
    }
    ctx->pc = 0x10A9DCu;
    // 0x10a9dc: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x10A9DCu;
    {
        const bool branch_taken_0x10a9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a9dc) {
            ctx->pc = 0x10A9E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A9DCu;
            // 0x10a9e0: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
            if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AA08u;
            goto label_10aa08;
        }
    }
    ctx->pc = 0x10A9E4u;
    // 0x10a9e4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x10a9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_10a9e8:
    // 0x10a9e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x10a9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10a9ec: 0x10460005  beq         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x10A9ECu;
    {
        const bool branch_taken_0x10a9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x10A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A9ECu;
        // 0x10a9f0: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a9ec) {
            ctx->pc = 0x10AA04u;
            goto label_10aa04;
        }
    }
    ctx->pc = 0x10A9F4u;
    // 0x10a9f4: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x10A9F4u;
    {
        const bool branch_taken_0x10a9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a9f4) {
            ctx->pc = 0x10A9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A9F4u;
            // 0x10a9f8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A9E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a9e8;
        }
    }
    ctx->pc = 0x10A9FCu;
    // 0x10a9fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10A9FCu;
    {
        const bool branch_taken_0x10a9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A9FCu;
        // 0x10aa00: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a9fc) {
            ctx->pc = 0x10AA08u;
            goto label_10aa08;
        }
    }
    ctx->pc = 0x10AA04u;
label_10aa04:
    // 0x10aa04: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x10aa04u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_10aa08:
    // 0x10aa08: 0x3e00008  jr          $ra
    ctx->pc = 0x10AA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AA08u;
        // 0x10aa0c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AA10u;
}
