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

// Function: sub_001585F0
// Address: 0x1585f0 - 0x158660
void sub_001585F0_0x1585f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001585F0_0x1585f0");
#endif

    switch (ctx->pc) {
        case 0x158628u: goto label_158628;
        default: break;
    }

    ctx->pc = 0x1585f0u;

    // 0x1585f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1585f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1585f4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1585f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1585f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1585f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1585fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1585fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158600: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x158600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x158604: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x158604u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158608: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x158608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15860c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15860cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158610: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x158610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158614: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x158614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x158618: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x158618u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x15861c: 0x24848590  addiu       $a0, $a0, -0x7A70
    ctx->pc = 0x15861cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935952));
    // 0x158620: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x158620u;
    SET_GPR_U32(ctx, 31, 0x158628u);
    ctx->pc = 0x158624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158620u;
    // 0x158624: 0x24a58560  addiu       $a1, $a1, -0x7AA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x158620u, 0x158628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158628u;
label_158628:
    // 0x158628: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x158628u;
    {
        const bool branch_taken_0x158628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x158628) {
            ctx->pc = 0x158644u;
            goto label_158644;
        }
    }
    ctx->pc = 0x158630u;
    // 0x158630: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x158630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x158634: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x158634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x158638: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x158638u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x15863c: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x15863cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x158640: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x158640u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
label_158644:
    // 0x158644: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x158644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x158648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15864c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15864cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158650: 0x3e00008  jr          $ra
    ctx->pc = 0x158650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158650u;
        // 0x158654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158658u;
    // 0x158658: 0x0  nop
    ctx->pc = 0x158658u;
    // NOP
    // 0x15865c: 0x0  nop
    ctx->pc = 0x15865cu;
    // NOP
    ctx->pc = 0x158660u;
}
