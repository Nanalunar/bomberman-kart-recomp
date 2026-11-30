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

// Function: sub_00172D30
// Address: 0x172d30 - 0x172d90
void sub_00172D30_0x172d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172D30_0x172d30");
#endif

    switch (ctx->pc) {
        case 0x172d48u: goto label_172d48;
        case 0x172d54u: goto label_172d54;
        case 0x172d6cu: goto label_172d6c;
        default: break;
    }

    ctx->pc = 0x172d30u;

    // 0x172d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x172d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x172d34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x172d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x172d38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x172d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x172d3c: 0x8ca40300  lw          $a0, 0x300($a1)
    ctx->pc = 0x172d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x172d40: 0xc0500e0  jal         func_140380
    ctx->pc = 0x172D40u;
    SET_GPR_U32(ctx, 31, 0x172D48u);
    ctx->pc = 0x172D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172D40u;
    // 0x172d44: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x172D40u, 0x172D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172D48u;
label_172d48:
    // 0x172d48: 0xae020300  sw          $v0, 0x300($s0)
    ctx->pc = 0x172d48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 768), GPR_U32(ctx, 2));
    // 0x172d4c: 0xc0500e0  jal         func_140380
    ctx->pc = 0x172D4Cu;
    SET_GPR_U32(ctx, 31, 0x172D54u);
    ctx->pc = 0x172D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172D4Cu;
    // 0x172d50: 0x8e04030c  lw          $a0, 0x30C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x172D4Cu, 0x172D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172D54u;
label_172d54:
    // 0x172d54: 0xae02030c  sw          $v0, 0x30C($s0)
    ctx->pc = 0x172d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 780), GPR_U32(ctx, 2));
    // 0x172d58: 0x9202032d  lbu         $v0, 0x32D($s0)
    ctx->pc = 0x172d58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 813)));
    // 0x172d5c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x172D5Cu;
    {
        const bool branch_taken_0x172d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x172d5c) {
            ctx->pc = 0x172D6Cu;
            goto label_172d6c;
        }
    }
    ctx->pc = 0x172D64u;
    // 0x172d64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x172D64u;
    {
        const bool branch_taken_0x172d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D64u;
        // 0x172d68: 0xaf8091f0  sw          $zero, -0x6E10($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939120), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172d64) {
            ctx->pc = 0x172D70u;
            goto label_172d70;
        }
    }
    ctx->pc = 0x172D6Cu;
label_172d6c:
    // 0x172d6c: 0xaf8091f4  sw          $zero, -0x6E0C($gp)
    ctx->pc = 0x172d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939124), GPR_U32(ctx, 0));
label_172d70:
    // 0x172d70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x172d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x172d74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x172d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x172d78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x172d78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x172D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D7Cu;
        // 0x172d80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172D84u;
    // 0x172d84: 0x0  nop
    ctx->pc = 0x172d84u;
    // NOP
    // 0x172d88: 0x0  nop
    ctx->pc = 0x172d88u;
    // NOP
    // 0x172d8c: 0x0  nop
    ctx->pc = 0x172d8cu;
    // NOP
    ctx->pc = 0x172d90u;
}
