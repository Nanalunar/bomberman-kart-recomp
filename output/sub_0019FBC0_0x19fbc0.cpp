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

// Function: sub_0019FBC0
// Address: 0x19fbc0 - 0x19fc50
void sub_0019FBC0_0x19fbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FBC0_0x19fbc0");
#endif

    switch (ctx->pc) {
        case 0x19fbf0u: goto label_19fbf0;
        case 0x19fc18u: goto label_19fc18;
        default: break;
    }

    ctx->pc = 0x19fbc0u;

    // 0x19fbc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19fbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19fbc4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x19fbc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x19fbc8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19fbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19fbcc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19fbccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19fbd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19fbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19fbd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19fbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fbd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19fbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19fbdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19fbdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fbe0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19FBE0u;
    {
        const bool branch_taken_0x19fbe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FBE0u;
        // 0x19fbe4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fbe0) {
            ctx->pc = 0x19FBF8u;
            goto label_19fbf8;
        }
    }
    ctx->pc = 0x19FBE8u;
    // 0x19fbe8: 0xc04e428  jal         func_1390A0
    ctx->pc = 0x19FBE8u;
    SET_GPR_U32(ctx, 31, 0x19FBF0u);
    ctx->pc = 0x1390A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1390A0u, 0x19FBE8u, 0x19FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FBF0u;
label_19fbf0:
    // 0x19fbf0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x19FBF0u;
    {
        const bool branch_taken_0x19fbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fbf0) {
            ctx->pc = 0x19FC34u;
            goto label_19fc34;
        }
    }
    ctx->pc = 0x19FBF8u;
label_19fbf8:
    // 0x19fbf8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19fbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19fbfc: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19fbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19fc00: 0x2484fc50  addiu       $a0, $a0, -0x3B0
    ctx->pc = 0x19fc00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966352));
    // 0x19fc04: 0x24a50420  addiu       $a1, $a1, 0x420
    ctx->pc = 0x19fc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1056));
    // 0x19fc08: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x19fc08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x19fc0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19fc0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fc10: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x19FC10u;
    SET_GPR_U32(ctx, 31, 0x19FC18u);
    ctx->pc = 0x19FC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FC10u;
    // 0x19fc14: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x19FC10u, 0x19FC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FC18u;
label_19fc18:
    // 0x19fc18: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19FC18u;
    {
        const bool branch_taken_0x19fc18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fc18) {
            ctx->pc = 0x19FC34u;
            goto label_19fc34;
        }
    }
    ctx->pc = 0x19FC20u;
    // 0x19fc20: 0xa4510026  sh          $s1, 0x26($v0)
    ctx->pc = 0x19fc20u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 38), (uint16_t)GPR_U32(ctx, 17));
    // 0x19fc24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19fc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fc28: 0xa4500028  sh          $s0, 0x28($v0)
    ctx->pc = 0x19fc28u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 16));
    // 0x19fc2c: 0xa040002c  sb          $zero, 0x2C($v0)
    ctx->pc = 0x19fc2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x19fc30: 0xa383921c  sb          $v1, -0x6DE4($gp)
    ctx->pc = 0x19fc30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939164), (uint8_t)GPR_U32(ctx, 3));
label_19fc34:
    // 0x19fc34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19fc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19fc38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19fc38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fc3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19fc3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fc40: 0x3e00008  jr          $ra
    ctx->pc = 0x19FC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FC40u;
        // 0x19fc44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FC48u;
    // 0x19fc48: 0x0  nop
    ctx->pc = 0x19fc48u;
    // NOP
    // 0x19fc4c: 0x0  nop
    ctx->pc = 0x19fc4cu;
    // NOP
    ctx->pc = 0x19fc50u;
}
