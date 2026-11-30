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

// Function: sub_00171710
// Address: 0x171710 - 0x171790
void sub_00171710_0x171710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171710_0x171710");
#endif

    switch (ctx->pc) {
        case 0x17172cu: goto label_17172c;
        case 0x171760u: goto label_171760;
        case 0x17177cu: goto label_17177c;
        default: break;
    }

    ctx->pc = 0x171710u;

    // 0x171710: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x171710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x171714: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x171714u;
    {
        const bool branch_taken_0x171714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x171718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171714u;
        // 0x171718: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171714) {
            ctx->pc = 0x17172Cu;
            goto label_17172c;
        }
    }
    ctx->pc = 0x17171Cu;
    // 0x17171c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17171Cu;
    {
        const bool branch_taken_0x17171c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17171c) {
            ctx->pc = 0x17172Cu;
            goto label_17172c;
        }
    }
    ctx->pc = 0x171724u;
    // 0x171724: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x171724u;
    {
        const bool branch_taken_0x171724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171724u;
        // 0x171728: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171724) {
            ctx->pc = 0x171780u;
            goto label_171780;
        }
    }
    ctx->pc = 0x17172Cu;
label_17172c:
    // 0x17172c: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x17172Cu;
    {
        const bool branch_taken_0x17172c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x171730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17172Cu;
        // 0x171730: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17172c) {
            ctx->pc = 0x171780u;
            goto label_171780;
        }
    }
    ctx->pc = 0x171734u;
    // 0x171734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x171734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x171738: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x171738u;
    {
        const bool branch_taken_0x171738 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x17173Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171738u;
        // 0x17173c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171738) {
            ctx->pc = 0x17177Cu;
            goto label_17177c;
        }
    }
    ctx->pc = 0x171740u;
    // 0x171740: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x171740u;
    {
        const bool branch_taken_0x171740 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x171740) {
            ctx->pc = 0x17177Cu;
            goto label_17177c;
        }
    }
    ctx->pc = 0x171748u;
    // 0x171748: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x171748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17174c: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17174Cu;
    {
        const bool branch_taken_0x17174c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x171750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17174Cu;
        // 0x171750: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17174c) {
            ctx->pc = 0x171760u;
            goto label_171760;
        }
    }
    ctx->pc = 0x171754u;
    // 0x171754: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x171754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x171758: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x171758u;
    {
        const bool branch_taken_0x171758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171758u;
        // 0x17175c: 0x2442de80  addiu       $v0, $v0, -0x2180 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171758) {
            ctx->pc = 0x171764u;
            goto label_171764;
        }
    }
    ctx->pc = 0x171760u;
label_171760:
    // 0x171760: 0x2442dea0  addiu       $v0, $v0, -0x2160
    ctx->pc = 0x171760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958752));
label_171764:
    // 0x171764: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x171764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x171768: 0x14a30005  bne         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x171768u;
    {
        const bool branch_taken_0x171768 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x171768) {
            ctx->pc = 0x171780u;
            goto label_171780;
        }
    }
    ctx->pc = 0x171770u;
    // 0x171770: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x171770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x171774: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x171774u;
    {
        const bool branch_taken_0x171774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171774u;
        // 0x171778: 0x2442de90  addiu       $v0, $v0, -0x2170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171774) {
            ctx->pc = 0x171780u;
            goto label_171780;
        }
    }
    ctx->pc = 0x17177Cu;
label_17177c:
    // 0x17177c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17177cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171780:
    // 0x171780: 0x3e00008  jr          $ra
    ctx->pc = 0x171780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171788u;
    // 0x171788: 0x0  nop
    ctx->pc = 0x171788u;
    // NOP
    // 0x17178c: 0x0  nop
    ctx->pc = 0x17178cu;
    // NOP
    ctx->pc = 0x171790u;
}
