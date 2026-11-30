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

// Function: sub_00181FE0
// Address: 0x181fe0 - 0x182020
void sub_00181FE0_0x181fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181FE0_0x181fe0");
#endif

    switch (ctx->pc) {
        case 0x181ff4u: goto label_181ff4;
        case 0x182008u: goto label_182008;
        default: break;
    }

    ctx->pc = 0x181fe0u;

    // 0x181fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x181fe4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x181fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181fe8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x181fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x181fec: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x181FECu;
    SET_GPR_U32(ctx, 31, 0x181FF4u);
    ctx->pc = 0x181FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181FECu;
    // 0x181ff0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x181FECu, 0x181FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181FF4u;
label_181ff4:
    // 0x181ff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x181ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181ff8: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x181ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x181ffc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x181ffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182000: 0xc060774  jal         func_181DD0
    ctx->pc = 0x182000u;
    SET_GPR_U32(ctx, 31, 0x182008u);
    ctx->pc = 0x182004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182000u;
    // 0x182004: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181DD0u, 0x182000u, 0x182008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182008u;
label_182008:
    // 0x182008: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x182008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18200c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18200cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182010: 0x3e00008  jr          $ra
    ctx->pc = 0x182010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182010u;
        // 0x182014: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182018u;
    // 0x182018: 0x0  nop
    ctx->pc = 0x182018u;
    // NOP
    // 0x18201c: 0x0  nop
    ctx->pc = 0x18201cu;
    // NOP
    ctx->pc = 0x182020u;
}
