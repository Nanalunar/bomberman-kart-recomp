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

// Function: sub_0013E520
// Address: 0x13e520 - 0x13e560
void sub_0013E520_0x13e520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E520_0x13e520");
#endif

    switch (ctx->pc) {
        case 0x13e534u: goto label_13e534;
        case 0x13e544u: goto label_13e544;
        case 0x13e550u: goto label_13e550;
        default: break;
    }

    ctx->pc = 0x13e520u;

    // 0x13e520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e524: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e528: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e52c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x13E52Cu;
    SET_GPR_U32(ctx, 31, 0x13E534u);
    ctx->pc = 0x13E530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E52Cu;
    // 0x13e530: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x13E52Cu, 0x13E534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E534u;
label_13e534:
    // 0x13e534: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13E534u;
    {
        const bool branch_taken_0x13e534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E534u;
        // 0x13e538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e534) {
            ctx->pc = 0x13E550u;
            goto label_13e550;
        }
    }
    ctx->pc = 0x13E53Cu;
    // 0x13e53c: 0xc04f848  jal         func_13E120
    ctx->pc = 0x13E53Cu;
    SET_GPR_U32(ctx, 31, 0x13E544u);
    ctx->pc = 0x13E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E120u, 0x13E53Cu, 0x13E544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E544u;
label_13e544:
    // 0x13e544: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e548: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x13E548u;
    SET_GPR_U32(ctx, 31, 0x13E550u);
    ctx->pc = 0x13E54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E548u;
    // 0x13e54c: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x13E548u, 0x13E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E550u;
label_13e550:
    // 0x13e550: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e554: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e558: 0x3e00008  jr          $ra
    ctx->pc = 0x13E558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E558u;
        // 0x13e55c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E560u;
}
