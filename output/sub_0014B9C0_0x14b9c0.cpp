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

// Function: sub_0014B9C0
// Address: 0x14b9c0 - 0x14ba30
void sub_0014B9C0_0x14b9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B9C0_0x14b9c0");
#endif

    switch (ctx->pc) {
        case 0x14b9f8u: goto label_14b9f8;
        case 0x14ba1cu: goto label_14ba1c;
        default: break;
    }

    ctx->pc = 0x14b9c0u;

    // 0x14b9c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14b9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14b9c4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x14b9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x14b9c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14b9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14b9cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14b9ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b9d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14b9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14b9d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x14b9d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b9d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14b9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14b9dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x14b9dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b9e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x14b9e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b9e4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14b9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14b9e8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x14b9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x14b9ec: 0x2484b930  addiu       $a0, $a0, -0x46D0
    ctx->pc = 0x14b9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949168));
    // 0x14b9f0: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x14B9F0u;
    SET_GPR_U32(ctx, 31, 0x14B9F8u);
    ctx->pc = 0x14B9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B9F0u;
    // 0x14b9f4: 0x24a5b9a0  addiu       $a1, $a1, -0x4660 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x14B9F0u, 0x14B9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B9F8u;
label_14b9f8:
    // 0x14b9f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14B9F8u;
    {
        const bool branch_taken_0x14b9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b9f8) {
            ctx->pc = 0x14BA1Cu;
            goto label_14ba1c;
        }
    }
    ctx->pc = 0x14BA00u;
    // 0x14ba00: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x14ba00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x14ba04: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x14ba04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14ba08: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x14ba08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x14ba0c: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x14ba0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x14ba10: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x14ba10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x14ba14: 0xc0535a8  jal         func_14D6A0
    ctx->pc = 0x14BA14u;
    SET_GPR_U32(ctx, 31, 0x14BA1Cu);
    ctx->pc = 0x14BA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BA14u;
    // 0x14ba18: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D6A0u, 0x14BA14u, 0x14BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BA1Cu;
label_14ba1c:
    // 0x14ba1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14ba1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14ba20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14ba20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ba24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14ba24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14ba28: 0x3e00008  jr          $ra
    ctx->pc = 0x14BA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BA28u;
        // 0x14ba2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14BA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14BA30u;
}
