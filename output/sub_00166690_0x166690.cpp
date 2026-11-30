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

// Function: sub_00166690
// Address: 0x166690 - 0x1666d0
void sub_00166690_0x166690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166690_0x166690");
#endif

    switch (ctx->pc) {
        case 0x1666a8u: goto label_1666a8;
        case 0x1666b0u: goto label_1666b0;
        default: break;
    }

    ctx->pc = 0x166690u;

    // 0x166690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x166694: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x166694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x166698: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166698u;
    {
        const bool branch_taken_0x166698 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x16669Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166698u;
        // 0x16669c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166698) {
            ctx->pc = 0x1666A8u;
            goto label_1666a8;
        }
    }
    ctx->pc = 0x1666A0u;
    // 0x1666a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1666A0u;
    {
        const bool branch_taken_0x1666a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1666A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666A0u;
        // 0x1666a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1666a0) {
            ctx->pc = 0x1666BCu;
            goto label_1666bc;
        }
    }
    ctx->pc = 0x1666A8u;
label_1666a8:
    // 0x1666a8: 0xc0598e8  jal         func_1663A0
    ctx->pc = 0x1666A8u;
    SET_GPR_U32(ctx, 31, 0x1666B0u);
    ctx->pc = 0x1666ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1666A8u;
    // 0x1666ac: 0x42302  srl         $a0, $a0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1663A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1663A0u, 0x1666A8u, 0x1666B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1666B0u;
label_1666b0:
    // 0x1666b0: 0x401026  xor         $v0, $v0, $zero
    ctx->pc = 0x1666b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x1666b4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1666b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1666b8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1666b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1666bc:
    // 0x1666bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1666bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1666c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1666C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1666C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666C0u;
        // 0x1666c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1666C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1666C8u;
    // 0x1666c8: 0x0  nop
    ctx->pc = 0x1666c8u;
    // NOP
    // 0x1666cc: 0x0  nop
    ctx->pc = 0x1666ccu;
    // NOP
    ctx->pc = 0x1666d0u;
}
