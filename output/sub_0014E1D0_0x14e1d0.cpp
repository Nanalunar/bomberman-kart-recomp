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

// Function: sub_0014E1D0
// Address: 0x14e1d0 - 0x14e240
void sub_0014E1D0_0x14e1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E1D0_0x14e1d0");
#endif

    switch (ctx->pc) {
        case 0x14e200u: goto label_14e200;
        case 0x14e208u: goto label_14e208;
        case 0x14e228u: goto label_14e228;
        default: break;
    }

    ctx->pc = 0x14e1d0u;

    // 0x14e1d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14e1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14e1d4: 0x28810006  slti        $at, $a0, 0x6
    ctx->pc = 0x14e1d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14e1d8: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x14E1D8u;
    {
        const bool branch_taken_0x14e1d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E1D8u;
        // 0x14e1dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e1d8) {
            ctx->pc = 0x14E208u;
            goto label_14e208;
        }
    }
    ctx->pc = 0x14E1E0u;
    // 0x14e1e0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14e1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e1e4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14e1e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14e1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14e1ec: 0x2442cc68  addiu       $v0, $v0, -0x3398
    ctx->pc = 0x14e1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954088));
    // 0x14e1f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x14e1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14e1f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e1f8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x14E1F8u;
    SET_GPR_U32(ctx, 31, 0x14E200u);
    ctx->pc = 0x14E1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E1F8u;
    // 0x14e1fc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x14E1F8u, 0x14E200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E200u;
label_14e200:
    // 0x14e200: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x14E200u;
    {
        const bool branch_taken_0x14e200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E200u;
        // 0x14e204: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e200) {
            ctx->pc = 0x14E22Cu;
            goto label_14e22c;
        }
    }
    ctx->pc = 0x14E208u;
label_14e208:
    // 0x14e208: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14e208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e20c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14e20cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14e210: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14e210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14e214: 0x2442cc60  addiu       $v0, $v0, -0x33A0
    ctx->pc = 0x14e214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954080));
    // 0x14e218: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x14e218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14e21c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e220: 0xc0599dc  jal         func_166770
    ctx->pc = 0x14E220u;
    SET_GPR_U32(ctx, 31, 0x14E228u);
    ctx->pc = 0x14E224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E220u;
    // 0x14e224: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x14E220u, 0x14E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E228u;
label_14e228:
    // 0x14e228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14e228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14e22c:
    // 0x14e22c: 0x3e00008  jr          $ra
    ctx->pc = 0x14E22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E22Cu;
        // 0x14e230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E234u;
    // 0x14e234: 0x0  nop
    ctx->pc = 0x14e234u;
    // NOP
    // 0x14e238: 0x0  nop
    ctx->pc = 0x14e238u;
    // NOP
    // 0x14e23c: 0x0  nop
    ctx->pc = 0x14e23cu;
    // NOP
    ctx->pc = 0x14e240u;
}
