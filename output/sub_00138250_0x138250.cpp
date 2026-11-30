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

// Function: sub_00138250
// Address: 0x138250 - 0x1382a0
void sub_00138250_0x138250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138250_0x138250");
#endif

    switch (ctx->pc) {
        case 0x13826cu: goto label_13826c;
        default: break;
    }

    ctx->pc = 0x138250u;

    // 0x138250: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x138250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x138254: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x138254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x138258: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x138258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13825c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13825cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x138260: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x138260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138264: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138264u;
    SET_GPR_U32(ctx, 31, 0x13826Cu);
    ctx->pc = 0x138268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138264u;
    // 0x138268: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138264u, 0x13826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13826Cu;
label_13826c:
    // 0x13826c: 0x8c430ac4  lw          $v1, 0xAC4($v0)
    ctx->pc = 0x13826cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2756)));
    // 0x138270: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x138270u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x138274: 0x8c430acc  lw          $v1, 0xACC($v0)
    ctx->pc = 0x138274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2764)));
    // 0x138278: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x138278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x13827c: 0x8c430ac8  lw          $v1, 0xAC8($v0)
    ctx->pc = 0x13827cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2760)));
    // 0x138280: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x138280u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x138284: 0x8c430ad0  lw          $v1, 0xAD0($v0)
    ctx->pc = 0x138284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2768)));
    // 0x138288: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x138288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x13828c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13828cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138290: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x138290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138294: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x138294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138298: 0x3e00008  jr          $ra
    ctx->pc = 0x138298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138298u;
        // 0x13829c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1382A0u;
}
