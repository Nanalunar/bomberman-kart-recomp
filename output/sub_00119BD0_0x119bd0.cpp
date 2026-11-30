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

// Function: sub_00119BD0
// Address: 0x119bd0 - 0x119c10
void sub_00119BD0_0x119bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119BD0_0x119bd0");
#endif

    switch (ctx->pc) {
        case 0x119bf4u: goto label_119bf4;
        default: break;
    }

    ctx->pc = 0x119bd0u;

    // 0x119bd0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x119bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x119bd4: 0x2442a580  addiu       $v0, $v0, -0x5A80
    ctx->pc = 0x119bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944128));
    // 0x119bd8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x119bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119bdc: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x119bdcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x119be0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x119be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119be4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x119BE4u;
    {
        const bool branch_taken_0x119be4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x119BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119BE4u;
        // 0x119be8: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119be4) {
            ctx->pc = 0x119BF4u;
            goto label_119bf4;
        }
    }
    ctx->pc = 0x119BECu;
    // 0x119bec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x119BECu;
    {
        const bool branch_taken_0x119bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119BECu;
        // 0x119bf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119bec) {
            ctx->pc = 0x119C08u;
            goto label_119c08;
        }
    }
    ctx->pc = 0x119BF4u;
label_119bf4:
    // 0x119bf4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x119bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x119bf8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x119bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119bfc: 0x2442ecb0  addiu       $v0, $v0, -0x1350
    ctx->pc = 0x119bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962352));
    // 0x119c00: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x119c00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x119c04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x119c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_119c08:
    // 0x119c08: 0x3e00008  jr          $ra
    ctx->pc = 0x119C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119C10u;
}
