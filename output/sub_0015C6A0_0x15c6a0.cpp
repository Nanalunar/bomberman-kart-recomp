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

// Function: sub_0015C6A0
// Address: 0x15c6a0 - 0x15c740
void sub_0015C6A0_0x15c6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C6A0_0x15c6a0");
#endif

    switch (ctx->pc) {
        case 0x15c6c0u: goto label_15c6c0;
        case 0x15c6d0u: goto label_15c6d0;
        case 0x15c6d8u: goto label_15c6d8;
        case 0x15c6f4u: goto label_15c6f4;
        case 0x15c72cu: goto label_15c72c;
        default: break;
    }

    ctx->pc = 0x15c6a0u;

    // 0x15c6a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15c6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15c6a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15c6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c6a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15c6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15c6ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15c6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15c6b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15c6b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c6b4: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x15c6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x15c6b8: 0xc057898  jal         func_15E260
    ctx->pc = 0x15C6B8u;
    SET_GPR_U32(ctx, 31, 0x15C6C0u);
    ctx->pc = 0x15C6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C6B8u;
    // 0x15c6bc: 0x24848680  addiu       $a0, $a0, -0x7980 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E260u, 0x15C6B8u, 0x15C6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C6C0u;
label_15c6c0:
    // 0x15c6c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15C6C0u;
    {
        const bool branch_taken_0x15c6c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15C6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C6C0u;
        // 0x15c6c4: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c6c0) {
            ctx->pc = 0x15C6D0u;
            goto label_15c6d0;
        }
    }
    ctx->pc = 0x15C6C8u;
    // 0x15c6c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x15C6C8u;
    {
        const bool branch_taken_0x15c6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C6C8u;
        // 0x15c6cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c6c8) {
            ctx->pc = 0x15C6F4u;
            goto label_15c6f4;
        }
    }
    ctx->pc = 0x15C6D0u;
label_15c6d0:
    // 0x15c6d0: 0xc0578e8  jal         func_15E3A0
    ctx->pc = 0x15C6D0u;
    SET_GPR_U32(ctx, 31, 0x15C6D8u);
    ctx->pc = 0x15C6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C6D0u;
    // 0x15c6d4: 0x24848680  addiu       $a0, $a0, -0x7980 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3A0u, 0x15C6D0u, 0x15C6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C6D8u;
label_15c6d8:
    // 0x15c6d8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15c6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x15c6dc: 0x8f829134  lw          $v0, -0x6ECC($gp)
    ctx->pc = 0x15c6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938932)));
    // 0x15c6e0: 0x28414001  slti        $at, $v0, 0x4001
    ctx->pc = 0x15c6e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16385) ? 1 : 0);
    // 0x15c6e4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x15C6E4u;
    {
        const bool branch_taken_0x15c6e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c6e4) {
            ctx->pc = 0x15C6F4u;
            goto label_15c6f4;
        }
    }
    ctx->pc = 0x15C6ECu;
    // 0x15c6ec: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x15C6ECu;
    {
        const bool branch_taken_0x15c6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C6ECu;
        // 0x15c6f0: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c6ec) {
            ctx->pc = 0x15C6F4u;
            goto label_15c6f4;
        }
    }
    ctx->pc = 0x15C6F4u;
label_15c6f4:
    // 0x15c6f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15c6f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c6f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15c6f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x15C6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C6FCu;
        // 0x15c700: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C704u;
    // 0x15c704: 0x0  nop
    ctx->pc = 0x15c704u;
    // NOP
    // 0x15c708: 0x0  nop
    ctx->pc = 0x15c708u;
    // NOP
    // 0x15c70c: 0x0  nop
    ctx->pc = 0x15c70cu;
    // NOP
    // 0x15c710: 0x8f829134  lw          $v0, -0x6ECC($gp)
    ctx->pc = 0x15c710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938932)));
    // 0x15c714: 0x28414001  slti        $at, $v0, 0x4001
    ctx->pc = 0x15c714u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16385) ? 1 : 0);
    // 0x15c718: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x15C718u;
    {
        const bool branch_taken_0x15c718 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c718) {
            ctx->pc = 0x15C72Cu;
            goto label_15c72c;
        }
    }
    ctx->pc = 0x15C720u;
    // 0x15c720: 0x2442c000  addiu       $v0, $v0, -0x4000
    ctx->pc = 0x15c720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950912));
    // 0x15c724: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15C724u;
    {
        const bool branch_taken_0x15c724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C724u;
        // 0x15c728: 0xaf829134  sw          $v0, -0x6ECC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938932), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c724) {
            ctx->pc = 0x15C730u;
            goto label_15c730;
        }
    }
    ctx->pc = 0x15C72Cu;
label_15c72c:
    // 0x15c72c: 0xaf809134  sw          $zero, -0x6ECC($gp)
    ctx->pc = 0x15c72cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938932), GPR_U32(ctx, 0));
label_15c730:
    // 0x15c730: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x15c730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x15c734: 0x80578b0  j           func_15E2C0
    ctx->pc = 0x15C734u;
    ctx->pc = 0x15C738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C734u;
    // 0x15c738: 0x24848680  addiu       $a0, $a0, -0x7980 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E2C0u, 0x15C734u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C73Cu;
    // 0x15c73c: 0x0  nop
    ctx->pc = 0x15c73cu;
    // NOP
    ctx->pc = 0x15c740u;
}
