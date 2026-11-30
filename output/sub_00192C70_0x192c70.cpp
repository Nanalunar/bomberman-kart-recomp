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

// Function: sub_00192C70
// Address: 0x192c70 - 0x192cd0
void sub_00192C70_0x192c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192C70_0x192c70");
#endif

    switch (ctx->pc) {
        case 0x192c98u: goto label_192c98;
        case 0x192ca0u: goto label_192ca0;
        case 0x192ca8u: goto label_192ca8;
        case 0x192cbcu: goto label_192cbc;
        default: break;
    }

    ctx->pc = 0x192c70u;

    // 0x192c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192c74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x192c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x192c78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192c7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x192c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x192c80: 0x938382a0  lbu         $v1, -0x7D60($gp)
    ctx->pc = 0x192c80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935200)));
    // 0x192c84: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x192C84u;
    {
        const bool branch_taken_0x192c84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x192C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192C84u;
        // 0x192c88: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192c84) {
            ctx->pc = 0x192CA0u;
            goto label_192ca0;
        }
    }
    ctx->pc = 0x192C8Cu;
    // 0x192c8c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x192c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x192c90: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x192C90u;
    SET_GPR_U32(ctx, 31, 0x192C98u);
    ctx->pc = 0x192C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192C90u;
    // 0x192c94: 0x24842e20  addiu       $a0, $a0, 0x2E20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x192C90u, 0x192C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192C98u;
label_192c98:
    // 0x192c98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x192C98u;
    {
        const bool branch_taken_0x192c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192C98u;
        // 0x192c9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192c98) {
            ctx->pc = 0x192CC0u;
            goto label_192cc0;
        }
    }
    ctx->pc = 0x192CA0u;
label_192ca0:
    // 0x192ca0: 0xc067398  jal         func_19CE60
    ctx->pc = 0x192CA0u;
    SET_GPR_U32(ctx, 31, 0x192CA8u);
    ctx->pc = 0x19CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CE60u, 0x192CA0u, 0x192CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192CA8u;
label_192ca8:
    // 0x192ca8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x192ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192cac: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x192cacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x192cb0: 0x24842cd0  addiu       $a0, $a0, 0x2CD0
    ctx->pc = 0x192cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11472));
    // 0x192cb4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x192CB4u;
    SET_GPR_U32(ctx, 31, 0x192CBCu);
    ctx->pc = 0x192CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192CB4u;
    // 0x192cb8: 0xa2021456  sb          $v0, 0x1456($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5206), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x192CB4u, 0x192CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192CBCu;
label_192cbc:
    // 0x192cbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x192cbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_192cc0:
    // 0x192cc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x192cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192cc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x192cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x192CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192CC8u;
        // 0x192ccc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192CD0u;
}
