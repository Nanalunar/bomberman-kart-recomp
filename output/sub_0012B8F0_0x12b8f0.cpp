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

// Function: sub_0012B8F0
// Address: 0x12b8f0 - 0x12b970
void sub_0012B8F0_0x12b8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B8F0_0x12b8f0");
#endif

    switch (ctx->pc) {
        case 0x12b918u: goto label_12b918;
        case 0x12b930u: goto label_12b930;
        case 0x12b944u: goto label_12b944;
        case 0x12b94cu: goto label_12b94c;
        default: break;
    }

    ctx->pc = 0x12b8f0u;

    // 0x12b8f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12b8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12b8f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12b8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12b8f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12b8fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b900: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12b900u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b904: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x12b904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b908: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12b908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12b90c: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x12b90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x12b910: 0xc0434ec  jal         func_10D3B0
    ctx->pc = 0x12B910u;
    SET_GPR_U32(ctx, 31, 0x12B918u);
    ctx->pc = 0x12B914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B910u;
    // 0x12b914: 0x26060010  addiu       $a2, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D3B0u, 0x12B910u, 0x12B918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B918u;
label_12b918:
    // 0x12b918: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x12B918u;
    {
        const bool branch_taken_0x12b918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B918u;
        // 0x12b91c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b918) {
            ctx->pc = 0x12B944u;
            goto label_12b944;
        }
    }
    ctx->pc = 0x12B920u;
    // 0x12b920: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12B920u;
    {
        const bool branch_taken_0x12b920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x12b920) {
            ctx->pc = 0x12B930u;
            goto label_12b930;
        }
    }
    ctx->pc = 0x12B928u;
    // 0x12b928: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12B928u;
    {
        const bool branch_taken_0x12b928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B928u;
        // 0x12b92c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b928) {
            ctx->pc = 0x12B94Cu;
            goto label_12b94c;
        }
    }
    ctx->pc = 0x12B930u;
label_12b930:
    // 0x12b930: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x12b930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12b934: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x12b934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x12b938: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x12b938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x12b93c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12B93Cu;
    {
        const bool branch_taken_0x12b93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B93Cu;
        // 0x12b940: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b93c) {
            ctx->pc = 0x12B95Cu;
            goto label_12b95c;
        }
    }
    ctx->pc = 0x12B944u;
label_12b944:
    // 0x12b944: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12B944u;
    {
        const bool branch_taken_0x12b944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B944u;
        // 0x12b948: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b944) {
            ctx->pc = 0x12B95Cu;
            goto label_12b95c;
        }
    }
    ctx->pc = 0x12B94Cu;
label_12b94c:
    // 0x12b94c: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x12b94cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x12b950: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x12b950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12b954: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x12b954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x12b958: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x12b958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_12b95c:
    // 0x12b95c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12b95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b960: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b964: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b968: 0x3e00008  jr          $ra
    ctx->pc = 0x12B968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B968u;
        // 0x12b96c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B970u;
}
