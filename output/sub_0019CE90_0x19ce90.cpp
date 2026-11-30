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

// Function: sub_0019CE90
// Address: 0x19ce90 - 0x19cee0
void sub_0019CE90_0x19ce90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CE90_0x19ce90");
#endif

    switch (ctx->pc) {
        case 0x19ceb0u: goto label_19ceb0;
        case 0x19ceb8u: goto label_19ceb8;
        default: break;
    }

    ctx->pc = 0x19ce90u;

    // 0x19ce90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19ce90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19ce94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19ce94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19ce98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ce98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19ce9c: 0x938382a0  lbu         $v1, -0x7D60($gp)
    ctx->pc = 0x19ce9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935200)));
    // 0x19cea0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19CEA0u;
    {
        const bool branch_taken_0x19cea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CEA0u;
        // 0x19cea4: 0x3c040073  lui         $a0, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)115 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cea0) {
            ctx->pc = 0x19CEB0u;
            goto label_19ceb0;
        }
    }
    ctx->pc = 0x19CEA8u;
    // 0x19cea8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19CEA8u;
    {
        const bool branch_taken_0x19cea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CEA8u;
        // 0x19ceac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cea8) {
            ctx->pc = 0x19CECCu;
            goto label_19cecc;
        }
    }
    ctx->pc = 0x19CEB0u;
label_19ceb0:
    // 0x19ceb0: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x19CEB0u;
    SET_GPR_U32(ctx, 31, 0x19CEB8u);
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x19CEB0u, 0x19CEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CEB8u;
label_19ceb8:
    // 0x19ceb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ceb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cebc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19cebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cec0: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x19cec0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x19cec4: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x19cec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x19cec8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19cec8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_19cecc:
    // 0x19cecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ceccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ced0: 0x3e00008  jr          $ra
    ctx->pc = 0x19CED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CED0u;
        // 0x19ced4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CED8u;
    // 0x19ced8: 0x0  nop
    ctx->pc = 0x19ced8u;
    // NOP
    // 0x19cedc: 0x0  nop
    ctx->pc = 0x19cedcu;
    // NOP
    ctx->pc = 0x19cee0u;
}
