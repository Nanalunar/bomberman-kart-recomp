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

// Function: sub_0024D6A0
// Address: 0x24d6a0 - 0x24d740
void sub_0024D6A0_0x24d6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D6A0_0x24d6a0");
#endif

    switch (ctx->pc) {
        case 0x24d6c8u: goto label_24d6c8;
        case 0x24d700u: goto label_24d700;
        case 0x24d70cu: goto label_24d70c;
        default: break;
    }

    ctx->pc = 0x24d6a0u;

    // 0x24d6a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24d6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24d6a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24d6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24d6a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24d6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24d6ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24d6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24d6b0: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x24d6b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x24d6b4: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x24d6b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x24d6b8: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x24d6b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d6bc: 0x87a50040  lh          $a1, 0x40($sp)
    ctx->pc = 0x24d6bcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d6c0: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x24D6C0u;
    SET_GPR_U32(ctx, 31, 0x24D6C8u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x24D6C0u, 0x24D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D6C8u;
label_24d6c8:
    // 0x24d6c8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x24d6c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d6cc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x24d6ccu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x24d6d0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x24d6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24d6d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24d6d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24d6d8: 0x2c410017  sltiu       $at, $v0, 0x17
    ctx->pc = 0x24d6d8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x24d6dc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x24D6DCu;
    {
        const bool branch_taken_0x24d6dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d6dc) {
            ctx->pc = 0x24D718u;
            goto label_24d718;
        }
    }
    ctx->pc = 0x24D6E4u;
    // 0x24d6e4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x24d6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x24d6e8: 0x24636590  addiu       $v1, $v1, 0x6590
    ctx->pc = 0x24d6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26000));
    // 0x24d6ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24d6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24d6f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24d6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24d6f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24d6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24d6f8: 0x400008  jr          $v0
    ctx->pc = 0x24D6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24D700u: goto label_24d700;
            case 0x24D70Cu: goto label_24d70c;
            case 0x24D718u: goto label_24d718;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D6F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24D700u;
label_24d700:
    // 0x24d700: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24d700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d704: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24D704u;
    {
        const bool branch_taken_0x24d704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d704) {
            ctx->pc = 0x24D718u;
            goto label_24d718;
        }
    }
    ctx->pc = 0x24D70Cu;
label_24d70c:
    // 0x24d70c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d710: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x24d710u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d714: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x24d714u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_24d718:
    // 0x24d718: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24d718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d71c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24d71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d720: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24d720u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d724: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24d724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d728: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x24d728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x24d72c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D734u;
    // 0x24d734: 0x0  nop
    ctx->pc = 0x24d734u;
    // NOP
    // 0x24d738: 0x0  nop
    ctx->pc = 0x24d738u;
    // NOP
    // 0x24d73c: 0x0  nop
    ctx->pc = 0x24d73cu;
    // NOP
    ctx->pc = 0x24d740u;
}
