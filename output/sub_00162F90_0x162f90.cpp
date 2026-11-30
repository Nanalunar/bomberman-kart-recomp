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

// Function: sub_00162F90
// Address: 0x162f90 - 0x162fe0
void sub_00162F90_0x162f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162F90_0x162f90");
#endif

    switch (ctx->pc) {
        case 0x162fb0u: goto label_162fb0;
        case 0x162fc0u: goto label_162fc0;
        default: break;
    }

    ctx->pc = 0x162f90u;

    // 0x162f90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x162f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x162f94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x162f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x162f98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x162f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x162f9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x162f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x162fa0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x162fa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162fa4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x162fa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162fa8: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x162FA8u;
    SET_GPR_U32(ctx, 31, 0x162FB0u);
    ctx->pc = 0x162FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162FA8u;
    // 0x162fac: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x162FA8u, 0x162FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162FB0u;
label_162fb0:
    // 0x162fb0: 0x103102  srl         $a2, $s0, 4
    ctx->pc = 0x162fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
    // 0x162fb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x162fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162fb8: 0xc0403c6  jal         func_100F18
    ctx->pc = 0x162FB8u;
    SET_GPR_U32(ctx, 31, 0x162FC0u);
    ctx->pc = 0x162FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162FB8u;
    // 0x162fbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100F18u, 0x162FB8u, 0x162FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162FC0u;
label_162fc0:
    // 0x162fc0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x162fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x162fc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x162fc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162fc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x162fc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x162FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162FCCu;
        // 0x162fd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162FD4u;
    // 0x162fd4: 0x0  nop
    ctx->pc = 0x162fd4u;
    // NOP
    // 0x162fd8: 0x0  nop
    ctx->pc = 0x162fd8u;
    // NOP
    // 0x162fdc: 0x0  nop
    ctx->pc = 0x162fdcu;
    // NOP
    ctx->pc = 0x162fe0u;
}
