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

// Function: sub_001027E8
// Address: 0x1027e8 - 0x102850
void sub_001027E8_0x1027e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001027E8_0x1027e8");
#endif

    switch (ctx->pc) {
        case 0x102818u: goto label_102818;
        case 0x102820u: goto label_102820;
        case 0x102838u: goto label_102838;
        default: break;
    }

    ctx->pc = 0x1027e8u;

    // 0x1027e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1027e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1027ec: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1027ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1027f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1027f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1027f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1027f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1027f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1027f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1027fc: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x1027fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x102800: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x102800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x102804: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x102804u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x102808: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102808u;
    {
        const bool branch_taken_0x102808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x102808) {
            ctx->pc = 0x102818u;
            goto label_102818;
        }
    }
    ctx->pc = 0x102810u;
    // 0x102810: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x102810u;
    SET_GPR_U32(ctx, 31, 0x102818u);
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x102810u, 0x102818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102818u;
label_102818:
    // 0x102818: 0xc040678  jal         func_1019E0
    ctx->pc = 0x102818u;
    SET_GPR_U32(ctx, 31, 0x102820u);
    ctx->pc = 0x10281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102818u;
    // 0x10281c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1019E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1019E0u, 0x102818u, 0x102820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102820u;
label_102820:
    // 0x102820: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x102820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102824: 0xf  sync
    ctx->pc = 0x102824u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x102828: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x102828u;
    {
        const bool branch_taken_0x102828 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102828u;
        // 0x10282c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102828) {
            ctx->pc = 0x10283Cu;
            goto label_10283c;
        }
    }
    ctx->pc = 0x102830u;
    // 0x102830: 0xc042a4a  jal         func_10A928
    ctx->pc = 0x102830u;
    SET_GPR_U32(ctx, 31, 0x102838u);
    ctx->pc = 0x10A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A928u, 0x102830u, 0x102838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102838u;
label_102838:
    // 0x102838: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x102838u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_10283c:
    // 0x10283c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10283cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102840: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x102840u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102844: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102844u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102848: 0x3e00008  jr          $ra
    ctx->pc = 0x102848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102848u;
        // 0x10284c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102850u;
}
