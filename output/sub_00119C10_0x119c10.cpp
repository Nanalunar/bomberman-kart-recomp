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

// Function: sub_00119C10
// Address: 0x119c10 - 0x119c60
void sub_00119C10_0x119c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119C10_0x119c10");
#endif

    switch (ctx->pc) {
        case 0x119c34u: goto label_119c34;
        default: break;
    }

    ctx->pc = 0x119c10u;

    // 0x119c10: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x119c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x119c14: 0x2442a580  addiu       $v0, $v0, -0x5A80
    ctx->pc = 0x119c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944128));
    // 0x119c18: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x119c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119c1c: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x119c1cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x119c20: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x119c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119c24: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x119C24u;
    {
        const bool branch_taken_0x119c24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x119C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C24u;
        // 0x119c28: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c24) {
            ctx->pc = 0x119C34u;
            goto label_119c34;
        }
    }
    ctx->pc = 0x119C2Cu;
    // 0x119c2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x119C2Cu;
    {
        const bool branch_taken_0x119c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C2Cu;
        // 0x119c30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c2c) {
            ctx->pc = 0x119C4Cu;
            goto label_119c4c;
        }
    }
    ctx->pc = 0x119C34u;
label_119c34:
    // 0x119c34: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x119c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x119c38: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x119c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119c3c: 0x2442ecb0  addiu       $v0, $v0, -0x1350
    ctx->pc = 0x119c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962352));
    // 0x119c40: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x119c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x119c44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x119c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x119c48: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x119c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_119c4c:
    // 0x119c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x119C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119C54u;
    // 0x119c54: 0x0  nop
    ctx->pc = 0x119c54u;
    // NOP
    // 0x119c58: 0x0  nop
    ctx->pc = 0x119c58u;
    // NOP
    // 0x119c5c: 0x0  nop
    ctx->pc = 0x119c5cu;
    // NOP
    ctx->pc = 0x119c60u;
}
