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

// Function: sub_0014E160
// Address: 0x14e160 - 0x14e1d0
void sub_0014E160_0x14e160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E160_0x14e160");
#endif

    switch (ctx->pc) {
        case 0x14e190u: goto label_14e190;
        case 0x14e198u: goto label_14e198;
        case 0x14e1b8u: goto label_14e1b8;
        default: break;
    }

    ctx->pc = 0x14e160u;

    // 0x14e160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14e160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14e164: 0x28810006  slti        $at, $a0, 0x6
    ctx->pc = 0x14e164u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14e168: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x14E168u;
    {
        const bool branch_taken_0x14e168 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E168u;
        // 0x14e16c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e168) {
            ctx->pc = 0x14E198u;
            goto label_14e198;
        }
    }
    ctx->pc = 0x14E170u;
    // 0x14e170: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14e170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e174: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14e174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14e178: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14e178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14e17c: 0x2442cc64  addiu       $v0, $v0, -0x339C
    ctx->pc = 0x14e17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954084));
    // 0x14e180: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x14e180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14e184: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e188: 0xc0599dc  jal         func_166770
    ctx->pc = 0x14E188u;
    SET_GPR_U32(ctx, 31, 0x14E190u);
    ctx->pc = 0x14E18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E188u;
    // 0x14e18c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x14E188u, 0x14E190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E190u;
label_14e190:
    // 0x14e190: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x14E190u;
    {
        const bool branch_taken_0x14e190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E190u;
        // 0x14e194: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e190) {
            ctx->pc = 0x14E1BCu;
            goto label_14e1bc;
        }
    }
    ctx->pc = 0x14E198u;
label_14e198:
    // 0x14e198: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14e198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e19c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14e19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14e1a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14e1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14e1a4: 0x2442cc5c  addiu       $v0, $v0, -0x33A4
    ctx->pc = 0x14e1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954076));
    // 0x14e1a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x14e1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14e1ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e1b0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x14E1B0u;
    SET_GPR_U32(ctx, 31, 0x14E1B8u);
    ctx->pc = 0x14E1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E1B0u;
    // 0x14e1b4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x14E1B0u, 0x14E1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E1B8u;
label_14e1b8:
    // 0x14e1b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14e1b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14e1bc:
    // 0x14e1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x14E1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E1BCu;
        // 0x14e1c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E1C4u;
    // 0x14e1c4: 0x0  nop
    ctx->pc = 0x14e1c4u;
    // NOP
    // 0x14e1c8: 0x0  nop
    ctx->pc = 0x14e1c8u;
    // NOP
    // 0x14e1cc: 0x0  nop
    ctx->pc = 0x14e1ccu;
    // NOP
    ctx->pc = 0x14e1d0u;
}
