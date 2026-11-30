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

// Function: sub_0015C180
// Address: 0x15c180 - 0x15c1c0
void sub_0015C180_0x15c180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C180_0x15c180");
#endif

    switch (ctx->pc) {
        case 0x15c198u: goto label_15c198;
        case 0x15c1acu: goto label_15c1ac;
        default: break;
    }

    ctx->pc = 0x15c180u;

    // 0x15c180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15c180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15c184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15c184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c188: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15c188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15c18c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15c18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15c190: 0xc050604  jal         func_141810
    ctx->pc = 0x15C190u;
    SET_GPR_U32(ctx, 31, 0x15C198u);
    ctx->pc = 0x15C194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C190u;
    // 0x15c194: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141810u, 0x15C190u, 0x15C198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C198u;
label_15c198:
    // 0x15c198: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15C198u;
    {
        const bool branch_taken_0x15c198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C198u;
        // 0x15c19c: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c198) {
            ctx->pc = 0x15C1ACu;
            goto label_15c1ac;
        }
    }
    ctx->pc = 0x15C1A0u;
    // 0x15c1a0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x15c1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x15c1a4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15C1A4u;
    SET_GPR_U32(ctx, 31, 0x15C1ACu);
    ctx->pc = 0x15C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C1A4u;
    // 0x15c1a8: 0x2484c0d0  addiu       $a0, $a0, -0x3F30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15C1A4u, 0x15C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C1ACu;
label_15c1ac:
    // 0x15c1ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15c1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c1b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15c1b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x15C1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C1B4u;
        // 0x15c1b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C1BCu;
    // 0x15c1bc: 0x0  nop
    ctx->pc = 0x15c1bcu;
    // NOP
    ctx->pc = 0x15c1c0u;
}
