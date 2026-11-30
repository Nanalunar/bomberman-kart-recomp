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

// Function: sub_00197FA0
// Address: 0x197fa0 - 0x197ff0
void sub_00197FA0_0x197fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197FA0_0x197fa0");
#endif

    switch (ctx->pc) {
        case 0x197fb0u: goto label_197fb0;
        case 0x197fc4u: goto label_197fc4;
        case 0x197fd4u: goto label_197fd4;
        case 0x197fdcu: goto label_197fdc;
        default: break;
    }

    ctx->pc = 0x197fa0u;

    // 0x197fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197fa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197fa8: 0xc0599a4  jal         func_166690
    ctx->pc = 0x197FA8u;
    SET_GPR_U32(ctx, 31, 0x197FB0u);
    ctx->pc = 0x197FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197FA8u;
    // 0x197fac: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x197FA8u, 0x197FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197FB0u;
label_197fb0:
    // 0x197fb0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x197FB0u;
    {
        const bool branch_taken_0x197fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x197fb0) {
            ctx->pc = 0x197FCCu;
            goto label_197fcc;
        }
    }
    ctx->pc = 0x197FB8u;
    // 0x197fb8: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x197fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x197fbc: 0xc0599a4  jal         func_166690
    ctx->pc = 0x197FBCu;
    SET_GPR_U32(ctx, 31, 0x197FC4u);
    ctx->pc = 0x197FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197FBCu;
    // 0x197fc0: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x197FBCu, 0x197FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197FC4u;
label_197fc4:
    // 0x197fc4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x197FC4u;
    {
        const bool branch_taken_0x197fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FC4u;
        // 0x197fc8: 0x3c040019  lui         $a0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197fc4) {
            ctx->pc = 0x197FD4u;
            goto label_197fd4;
        }
    }
    ctx->pc = 0x197FCCu;
label_197fcc:
    // 0x197fcc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x197FCCu;
    {
        const bool branch_taken_0x197fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FCCu;
        // 0x197fd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197fcc) {
            ctx->pc = 0x197FE0u;
            goto label_197fe0;
        }
    }
    ctx->pc = 0x197FD4u;
label_197fd4:
    // 0x197fd4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x197FD4u;
    SET_GPR_U32(ctx, 31, 0x197FDCu);
    ctx->pc = 0x197FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197FD4u;
    // 0x197fd8: 0x24847ff0  addiu       $a0, $a0, 0x7FF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x197FD4u, 0x197FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197FDCu;
label_197fdc:
    // 0x197fdc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x197fdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_197fe0:
    // 0x197fe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x197FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FE4u;
        // 0x197fe8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197FECu;
    // 0x197fec: 0x0  nop
    ctx->pc = 0x197fecu;
    // NOP
    ctx->pc = 0x197ff0u;
}
