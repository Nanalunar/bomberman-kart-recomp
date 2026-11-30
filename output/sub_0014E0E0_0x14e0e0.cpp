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

// Function: sub_0014E0E0
// Address: 0x14e0e0 - 0x14e160
void sub_0014E0E0_0x14e0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E0E0_0x14e0e0");
#endif

    switch (ctx->pc) {
        case 0x14e118u: goto label_14e118;
        case 0x14e120u: goto label_14e120;
        case 0x14e148u: goto label_14e148;
        default: break;
    }

    ctx->pc = 0x14e0e0u;

    // 0x14e0e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14e0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14e0e4: 0x28810006  slti        $at, $a0, 0x6
    ctx->pc = 0x14e0e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14e0e8: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x14E0E8u;
    {
        const bool branch_taken_0x14e0e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E0E8u;
        // 0x14e0ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e0e8) {
            ctx->pc = 0x14E120u;
            goto label_14e120;
        }
    }
    ctx->pc = 0x14E0F0u;
    // 0x14e0f0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14e0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e0f4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x14e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14e0f8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x14e0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14e0fc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14e0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14e100: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x14e100u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e104: 0x2463cc58  addiu       $v1, $v1, -0x33A8
    ctx->pc = 0x14e104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954072));
    // 0x14e108: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14e108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14e10c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e110: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x14E110u;
    SET_GPR_U32(ctx, 31, 0x14E118u);
    ctx->pc = 0x14E114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E110u;
    // 0x14e114: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x14E110u, 0x14E118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E118u;
label_14e118:
    // 0x14e118: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x14E118u;
    {
        const bool branch_taken_0x14e118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E118u;
        // 0x14e11c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e118) {
            ctx->pc = 0x14E14Cu;
            goto label_14e14c;
        }
    }
    ctx->pc = 0x14E120u;
label_14e120:
    // 0x14e120: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14e120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e124: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x14e124u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14e128: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x14e128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14e12c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14e12cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14e130: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x14e130u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e134: 0x2463cc50  addiu       $v1, $v1, -0x33B0
    ctx->pc = 0x14e134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954064));
    // 0x14e138: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14e138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14e13c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e140: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x14E140u;
    SET_GPR_U32(ctx, 31, 0x14E148u);
    ctx->pc = 0x14E144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E140u;
    // 0x14e144: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x14E140u, 0x14E148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E148u;
label_14e148:
    // 0x14e148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14e148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14e14c:
    // 0x14e14c: 0x3e00008  jr          $ra
    ctx->pc = 0x14E14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E14Cu;
        // 0x14e150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E154u;
    // 0x14e154: 0x0  nop
    ctx->pc = 0x14e154u;
    // NOP
    // 0x14e158: 0x0  nop
    ctx->pc = 0x14e158u;
    // NOP
    // 0x14e15c: 0x0  nop
    ctx->pc = 0x14e15cu;
    // NOP
    ctx->pc = 0x14e160u;
}
