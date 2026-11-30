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

// Function: sub_001FD008
// Address: 0x1fd008 - 0x1fd070
void sub_001FD008_0x1fd008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD008_0x1fd008");
#endif

    switch (ctx->pc) {
        case 0x1fd038u: goto label_1fd038;
        default: break;
    }

    ctx->pc = 0x1fd008u;

    // 0x1fd008: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1fd008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1fd00c: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x1fd00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1fd010: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1fd010u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fd014: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1FD014u;
    {
        const bool branch_taken_0x1fd014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd014) {
            ctx->pc = 0x1FD068u;
            goto label_1fd068;
        }
    }
    ctx->pc = 0x1FD01Cu;
    // 0x1fd01c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fd01cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fd020: 0x248a0014  addiu       $t2, $a0, 0x14
    ctx->pc = 0x1fd020u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1fd024: 0x24a20014  addiu       $v0, $a1, 0x14
    ctx->pc = 0x1fd024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x1fd028: 0x1433821  addu        $a3, $t2, $v1
    ctx->pc = 0x1fd028u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x1fd02c: 0x434821  addu        $t1, $v0, $v1
    ctx->pc = 0x1fd02cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fd030: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x1fd030u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x1fd034: 0x0  nop
    ctx->pc = 0x1fd034u;
    // NOP
label_1fd038:
    // 0x1fd038: 0x2529fffc  addiu       $t1, $t1, -0x4
    ctx->pc = 0x1fd038u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
    // 0x1fd03c: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x1fd03cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1fd040: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1fd040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd044: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x1fd044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1fd048: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1fd048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fd04c: 0x147402b  sltu        $t0, $t2, $a3
    ctx->pc = 0x1fd04cu;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1fd050: 0xa4182b  sltu        $v1, $a1, $a0
    ctx->pc = 0x1fd050u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1fd054: 0x14a40004  bne         $a1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD054u;
    {
        const bool branch_taken_0x1fd054 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x1FD058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD054u;
        // 0x1fd058: 0xc3100a  movz        $v0, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd054) {
            ctx->pc = 0x1FD068u;
            goto label_1fd068;
        }
    }
    ctx->pc = 0x1FD05Cu;
    // 0x1fd05c: 0x5500fff6  bnel        $t0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x1FD05Cu;
    {
        const bool branch_taken_0x1fd05c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd05c) {
            ctx->pc = 0x1FD060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD05Cu;
            // 0x1fd060: 0x24e7fffc  addiu       $a3, $a3, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd038;
        }
    }
    ctx->pc = 0x1FD064u;
    // 0x1fd064: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fd064u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fd068:
    // 0x1fd068: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD070u;
}
