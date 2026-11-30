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

// Function: sub_00176130
// Address: 0x176130 - 0x176160
void sub_00176130_0x176130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176130_0x176130");
#endif

    switch (ctx->pc) {
        case 0x176140u: goto label_176140;
        default: break;
    }

    ctx->pc = 0x176130u;

    // 0x176130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x176130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x176134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x176134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x176138: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x176138u;
    SET_GPR_U32(ctx, 31, 0x176140u);
    ctx->pc = 0x17613Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176138u;
    // 0x17613c: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x176138u, 0x176140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176140u;
label_176140:
    // 0x176140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x176140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x176144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x176144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176148: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x176148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17614c: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x17614cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x176150: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x176150u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176154: 0x3e00008  jr          $ra
    ctx->pc = 0x176154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176154u;
        // 0x176158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17615Cu;
    // 0x17615c: 0x0  nop
    ctx->pc = 0x17615cu;
    // NOP
    ctx->pc = 0x176160u;
}
