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

// Function: sub_00141010
// Address: 0x141010 - 0x1410b0
void sub_00141010_0x141010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141010_0x141010");
#endif

    switch (ctx->pc) {
        case 0x14109cu: goto label_14109c;
        default: break;
    }

    ctx->pc = 0x141010u;

    // 0x141010: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x141010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x141014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x141018: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x141018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x14101c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x14101cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x141020: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x141020u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141024: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x141024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x141028: 0x2463b150  addiu       $v1, $v1, -0x4EB0
    ctx->pc = 0x141028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947152));
    // 0x14102c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14102cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x141030: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x141030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x141034: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x141034u;
    {
        const bool branch_taken_0x141034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x141034) {
            ctx->pc = 0x14109Cu;
            goto label_14109c;
        }
    }
    ctx->pc = 0x14103Cu;
    // 0x14103c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x14103cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x141040: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x141040u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141044: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x141044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x141048: 0x2463b150  addiu       $v1, $v1, -0x4EB0
    ctx->pc = 0x141048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947152));
    // 0x14104c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14104cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x141050: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x141050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x141054: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x141054u;
    {
        const bool branch_taken_0x141054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x141054) {
            ctx->pc = 0x14109Cu;
            goto label_14109c;
        }
    }
    ctx->pc = 0x14105Cu;
    // 0x14105c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x14105cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x141060: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x141060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x141064: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x141064u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x141068: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x141068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14106c: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x14106cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x141070: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141074: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x141074u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
    // 0x141078: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x141078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x14107c: 0x34420012  ori         $v0, $v0, 0x12
    ctx->pc = 0x14107cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    // 0x141080: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x141080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x141084: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x141084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x141088: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x141088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x14108c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x14108cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x141090: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141094: 0xc050224  jal         func_140890
    ctx->pc = 0x141094u;
    SET_GPR_U32(ctx, 31, 0x14109Cu);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x141094u, 0x14109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14109Cu;
label_14109c:
    // 0x14109c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14109cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1410a0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1410a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1410a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1410A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1410A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1410ACu;
    // 0x1410ac: 0x0  nop
    ctx->pc = 0x1410acu;
    // NOP
    ctx->pc = 0x1410b0u;
}
