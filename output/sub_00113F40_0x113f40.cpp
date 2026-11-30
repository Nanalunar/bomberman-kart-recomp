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

// Function: sub_00113F40
// Address: 0x113f40 - 0x113fa0
void sub_00113F40_0x113f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113F40_0x113f40");
#endif

    switch (ctx->pc) {
        case 0x113f74u: goto label_113f74;
        case 0x113f90u: goto label_113f90;
        default: break;
    }

    ctx->pc = 0x113f40u;

    // 0x113f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x113f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x113f44: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x113f44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x113f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x113f4c: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x113f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x113f50: 0x8d23003c  lw          $v1, 0x3C($t1)
    ctx->pc = 0x113f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 60)));
    // 0x113f54: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x113f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x113f58: 0x90620016  lbu         $v0, 0x16($v1)
    ctx->pc = 0x113f58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x113f5c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x113F5Cu;
    {
        const bool branch_taken_0x113f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F5Cu;
        // 0x113f60: 0x8d22001c  lw          $v0, 0x1C($t1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113f5c) {
            ctx->pc = 0x113F74u;
            goto label_113f74;
        }
    }
    ctx->pc = 0x113F64u;
    // 0x113f64: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x113f64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x113f68: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x113f68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x113f6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x113F6Cu;
    {
        const bool branch_taken_0x113f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F6Cu;
        // 0x113f70: 0x8ca60010  lw          $a2, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113f6c) {
            ctx->pc = 0x113F84u;
            goto label_113f84;
        }
    }
    ctx->pc = 0x113F74u;
label_113f74:
    // 0x113f74: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x113f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113f78: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x113f78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x113f7c: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x113f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x113f80: 0x8ca60014  lw          $a2, 0x14($a1)
    ctx->pc = 0x113f80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_113f84:
    // 0x113f84: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x113f84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x113f88: 0xc044d42  jal         func_113508
    ctx->pc = 0x113F88u;
    SET_GPR_U32(ctx, 31, 0x113F90u);
    ctx->pc = 0x113F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113F88u;
    // 0x113f8c: 0x473821  addu        $a3, $v0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113508u, 0x113F88u, 0x113F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113F90u;
label_113f90:
    // 0x113f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x113f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113f94: 0x3e00008  jr          $ra
    ctx->pc = 0x113F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F94u;
        // 0x113f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113F9Cu;
    // 0x113f9c: 0x0  nop
    ctx->pc = 0x113f9cu;
    // NOP
    ctx->pc = 0x113fa0u;
}
