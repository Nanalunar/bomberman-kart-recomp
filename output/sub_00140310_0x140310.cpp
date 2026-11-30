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

// Function: sub_00140310
// Address: 0x140310 - 0x140380
void sub_00140310_0x140310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140310_0x140310");
#endif

    switch (ctx->pc) {
        case 0x140338u: goto label_140338;
        case 0x14034cu: goto label_14034c;
        case 0x14035cu: goto label_14035c;
        case 0x140364u: goto label_140364;
        default: break;
    }

    ctx->pc = 0x140310u;

    // 0x140310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x140310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x140314: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x140314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x140318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x140318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14031c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14031cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x140320: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x140320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x140324: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x140324u;
    {
        const bool branch_taken_0x140324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x140328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140324u;
        // 0x140328: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140324) {
            ctx->pc = 0x140364u;
            goto label_140364;
        }
    }
    ctx->pc = 0x14032Cu;
    // 0x14032c: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x14032cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x140330: 0xc04474a  jal         func_111D28
    ctx->pc = 0x140330u;
    SET_GPR_U32(ctx, 31, 0x140338u);
    ctx->pc = 0x140334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140330u;
    // 0x140334: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111D28u, 0x140330u, 0x140338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140338u;
label_140338:
    // 0x140338: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x140338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14033c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14033cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140340: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x140340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140344: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x140344u;
    SET_GPR_U32(ctx, 31, 0x14034Cu);
    ctx->pc = 0x140348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140344u;
    // 0x140348: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x140344u, 0x14034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14034Cu;
label_14034c:
    // 0x14034c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x14034cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140350: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x140350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140354: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x140354u;
    SET_GPR_U32(ctx, 31, 0x14035Cu);
    ctx->pc = 0x140358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140354u;
    // 0x140358: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x140354u, 0x14035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14035Cu;
label_14035c:
    // 0x14035c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14035Cu;
    {
        const bool branch_taken_0x14035c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14035Cu;
        // 0x140360: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14035c) {
            ctx->pc = 0x140368u;
            goto label_140368;
        }
    }
    ctx->pc = 0x140364u;
label_140364:
    // 0x140364: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x140364u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140368:
    // 0x140368: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x140368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14036c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14036cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140370: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x140370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140374: 0x3e00008  jr          $ra
    ctx->pc = 0x140374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140374u;
        // 0x140378: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14037Cu;
    // 0x14037c: 0x0  nop
    ctx->pc = 0x14037cu;
    // NOP
    ctx->pc = 0x140380u;
}
