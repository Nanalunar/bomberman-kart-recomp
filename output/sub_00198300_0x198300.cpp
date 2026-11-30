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

// Function: sub_00198300
// Address: 0x198300 - 0x198350
void sub_00198300_0x198300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198300_0x198300");
#endif

    switch (ctx->pc) {
        case 0x198318u: goto label_198318;
        case 0x198328u: goto label_198328;
        case 0x198330u: goto label_198330;
        case 0x198338u: goto label_198338;
        default: break;
    }

    ctx->pc = 0x198300u;

    // 0x198300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x198304: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x198304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x198308: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x198308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19830c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19830cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x198310: 0xc050f84  jal         func_143E10
    ctx->pc = 0x198310u;
    SET_GPR_U32(ctx, 31, 0x198318u);
    ctx->pc = 0x198314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198310u;
    // 0x198314: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x198310u, 0x198318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198318u;
label_198318:
    // 0x198318: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x198318u;
    {
        const bool branch_taken_0x198318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198318u;
        // 0x19831c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198318) {
            ctx->pc = 0x198330u;
            goto label_198330;
        }
    }
    ctx->pc = 0x198320u;
    // 0x198320: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198320u;
    SET_GPR_U32(ctx, 31, 0x198328u);
    ctx->pc = 0x198324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198320u;
    // 0x198324: 0x8e040068  lw          $a0, 0x68($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198320u, 0x198328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198328u;
label_198328:
    // 0x198328: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x198328u;
    {
        const bool branch_taken_0x198328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198328u;
        // 0x19832c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198328) {
            ctx->pc = 0x198338u;
            goto label_198338;
        }
    }
    ctx->pc = 0x198330u;
label_198330:
    // 0x198330: 0xc066134  jal         func_1984D0
    ctx->pc = 0x198330u;
    SET_GPR_U32(ctx, 31, 0x198338u);
    ctx->pc = 0x1984D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1984D0u, 0x198330u, 0x198338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198338u;
label_198338:
    // 0x198338: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x198338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19833c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19833cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198340: 0x3e00008  jr          $ra
    ctx->pc = 0x198340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198340u;
        // 0x198344: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198348u;
    // 0x198348: 0x0  nop
    ctx->pc = 0x198348u;
    // NOP
    // 0x19834c: 0x0  nop
    ctx->pc = 0x19834cu;
    // NOP
    ctx->pc = 0x198350u;
}
