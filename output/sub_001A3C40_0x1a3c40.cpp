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

// Function: sub_001A3C40
// Address: 0x1a3c40 - 0x1a3cb0
void sub_001A3C40_0x1a3c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3C40_0x1a3c40");
#endif

    switch (ctx->pc) {
        case 0x1a3c68u: goto label_1a3c68;
        case 0x1a3c70u: goto label_1a3c70;
        case 0x1a3c88u: goto label_1a3c88;
        case 0x1a3c90u: goto label_1a3c90;
        case 0x1a3c98u: goto label_1a3c98;
        default: break;
    }

    ctx->pc = 0x1a3c40u;

    // 0x1a3c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a3c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a3c44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a3c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a3c48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a3c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a3c4c: 0x90a215b8  lbu         $v0, 0x15B8($a1)
    ctx->pc = 0x1a3c4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5560)));
    // 0x1a3c50: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3C50u;
    {
        const bool branch_taken_0x1a3c50 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1A3C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C50u;
        // 0x1a3c54: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c50) {
            ctx->pc = 0x1A3C68u;
            goto label_1a3c68;
        }
    }
    ctx->pc = 0x1A3C58u;
    // 0x1a3c58: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x1a3c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a3c5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a3c5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c60: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1A3C60u;
    {
        const bool branch_taken_0x1a3c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C60u;
        // 0x1a3c64: 0xa20315b8  sb          $v1, 0x15B8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5560), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c60) {
            ctx->pc = 0x1A3C9Cu;
            goto label_1a3c9c;
        }
    }
    ctx->pc = 0x1A3C68u;
label_1a3c68:
    // 0x1a3c68: 0xc069154  jal         func_1A4550
    ctx->pc = 0x1A3C68u;
    SET_GPR_U32(ctx, 31, 0x1A3C70u);
    ctx->pc = 0x1A3C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3C68u;
    // 0x1a3c6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4550u, 0x1A3C68u, 0x1A3C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C70u;
label_1a3c70:
    // 0x1a3c70: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1a3c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a3c74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a3c74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a3c78: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3C78u;
    {
        const bool branch_taken_0x1a3c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C78u;
        // 0x1a3c7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c78) {
            ctx->pc = 0x1A3C88u;
            goto label_1a3c88;
        }
    }
    ctx->pc = 0x1A3C80u;
    // 0x1a3c80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A3C80u;
    {
        const bool branch_taken_0x1a3c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C80u;
        // 0x1a3c84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c80) {
            ctx->pc = 0x1A3C9Cu;
            goto label_1a3c9c;
        }
    }
    ctx->pc = 0x1A3C88u;
label_1a3c88:
    // 0x1a3c88: 0xc069190  jal         func_1A4640
    ctx->pc = 0x1A3C88u;
    SET_GPR_U32(ctx, 31, 0x1A3C90u);
    ctx->pc = 0x1A4640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4640u, 0x1A3C88u, 0x1A3C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C90u;
label_1a3c90:
    // 0x1a3c90: 0xc068dd4  jal         func_1A3750
    ctx->pc = 0x1A3C90u;
    SET_GPR_U32(ctx, 31, 0x1A3C98u);
    ctx->pc = 0x1A3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3750u, 0x1A3C90u, 0x1A3C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C98u;
label_1a3c98:
    // 0x1a3c98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a3c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a3c9c:
    // 0x1a3c9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a3c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3ca0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3CA4u;
        // 0x1a3ca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3CACu;
    // 0x1a3cac: 0x0  nop
    ctx->pc = 0x1a3cacu;
    // NOP
    ctx->pc = 0x1a3cb0u;
}
