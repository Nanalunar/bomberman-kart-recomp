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

// Function: sub_00151900
// Address: 0x151900 - 0x151970
void sub_00151900_0x151900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151900_0x151900");
#endif

    switch (ctx->pc) {
        case 0x151938u: goto label_151938;
        case 0x15195cu: goto label_15195c;
        default: break;
    }

    ctx->pc = 0x151900u;

    // 0x151900: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x151900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x151904: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x151904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x151908: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x151908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15190c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15190cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151910: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x151910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x151914: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x151914u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151918: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x151918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15191c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15191cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151920: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x151920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151924: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x151924u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x151928: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x151928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x15192c: 0x24841870  addiu       $a0, $a0, 0x1870
    ctx->pc = 0x15192cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6256));
    // 0x151930: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x151930u;
    SET_GPR_U32(ctx, 31, 0x151938u);
    ctx->pc = 0x151934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151930u;
    // 0x151934: 0x24a518e0  addiu       $a1, $a1, 0x18E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x151930u, 0x151938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151938u;
label_151938:
    // 0x151938: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x151938u;
    {
        const bool branch_taken_0x151938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x151938) {
            ctx->pc = 0x15195Cu;
            goto label_15195c;
        }
    }
    ctx->pc = 0x151940u;
    // 0x151940: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x151940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x151944: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x151944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x151948: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x151948u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x15194c: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x15194cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x151950: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x151950u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x151954: 0xc054480  jal         func_151200
    ctx->pc = 0x151954u;
    SET_GPR_U32(ctx, 31, 0x15195Cu);
    ctx->pc = 0x151958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151954u;
    // 0x151958: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151200u, 0x151954u, 0x15195Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15195Cu;
label_15195c:
    // 0x15195c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15195cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x151960: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x151960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151964: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x151964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151968: 0x3e00008  jr          $ra
    ctx->pc = 0x151968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151968u;
        // 0x15196c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151970u;
}
