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

// Function: sub_001BAAE0
// Address: 0x1baae0 - 0x1bab50
void sub_001BAAE0_0x1baae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAAE0_0x1baae0");
#endif

    switch (ctx->pc) {
        case 0x1baafcu: goto label_1baafc;
        case 0x1bab30u: goto label_1bab30;
        default: break;
    }

    ctx->pc = 0x1baae0u;

    // 0x1baae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1baae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1baae4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1baae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1baae8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1baae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1baaec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1baaecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1baaf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1baaf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baaf4: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1BAAF4u;
    SET_GPR_U32(ctx, 31, 0x1BAAFCu);
    ctx->pc = 0x1BAAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAAF4u;
    // 0x1baaf8: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1BAAF4u, 0x1BAAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAAFCu;
label_1baafc:
    // 0x1baafc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BAAFCu;
    {
        const bool branch_taken_0x1baafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAAFCu;
        // 0x1bab00: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baafc) {
            ctx->pc = 0x1BAB34u;
            goto label_1bab34;
        }
    }
    ctx->pc = 0x1BAB04u;
    // 0x1bab04: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x1bab04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1bab08: 0x8c830324  lw          $v1, 0x324($a0)
    ctx->pc = 0x1bab08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 804)));
    // 0x1bab0c: 0x18600009  blez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BAB0Cu;
    {
        const bool branch_taken_0x1bab0c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1BAB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB0Cu;
        // 0x1bab10: 0x24850324  addiu       $a1, $a0, 0x324 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 804));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab0c) {
            ctx->pc = 0x1BAB34u;
            goto label_1bab34;
        }
    }
    ctx->pc = 0x1BAB14u;
    // 0x1bab14: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1bab14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1bab18: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1bab18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1bab1c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1bab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bab20: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BAB20u;
    {
        const bool branch_taken_0x1bab20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB20u;
        // 0x1bab24: 0x24900304  addiu       $s0, $a0, 0x304 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 772));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab20) {
            ctx->pc = 0x1BAB34u;
            goto label_1bab34;
        }
    }
    ctx->pc = 0x1BAB28u;
    // 0x1bab28: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x1BAB28u;
    SET_GPR_U32(ctx, 31, 0x1BAB30u);
    ctx->pc = 0x1BAB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAB28u;
    // 0x1bab2c: 0x8c840304  lw          $a0, 0x304($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 772)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x1BAB28u, 0x1BAB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAB30u;
label_1bab30:
    // 0x1bab30: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1bab30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1bab34:
    // 0x1bab34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bab34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bab38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bab38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bab3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bab3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bab40: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB40u;
        // 0x1bab44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAB48u;
    // 0x1bab48: 0x0  nop
    ctx->pc = 0x1bab48u;
    // NOP
    // 0x1bab4c: 0x0  nop
    ctx->pc = 0x1bab4cu;
    // NOP
    ctx->pc = 0x1bab50u;
}
