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

// Function: sub_0020BF40
// Address: 0x20bf40 - 0x20bfc0
void sub_0020BF40_0x20bf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020BF40_0x20bf40");
#endif

    switch (ctx->pc) {
        case 0x20bf58u: goto label_20bf58;
        case 0x20bf7cu: goto label_20bf7c;
        default: break;
    }

    ctx->pc = 0x20bf40u;

    // 0x20bf40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20bf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20bf44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20bf44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20bf48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20bf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20bf4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20bf4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bf50: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20BF50u;
    {
        const bool branch_taken_0x20bf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bf50) {
            ctx->pc = 0x20BF84u;
            goto label_20bf84;
        }
    }
    ctx->pc = 0x20BF58u;
label_20bf58:
    // 0x20bf58: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x20bf58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20bf5c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20bf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20bf60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20bf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20bf64: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x20bf64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20bf68: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20bf68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20bf6c: 0x24632070  addiu       $v1, $v1, 0x2070
    ctx->pc = 0x20bf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8304));
    // 0x20bf70: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x20bf70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20bf74: 0xc082f9c  jal         func_20BE70
    ctx->pc = 0x20BF74u;
    SET_GPR_U32(ctx, 31, 0x20BF7Cu);
    ctx->pc = 0x20BE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BE70u, 0x20BF74u, 0x20BF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF7Cu;
label_20bf7c:
    // 0x20bf7c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x20bf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x20bf80: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x20bf80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_20bf84:
    // 0x20bf84: 0x0  nop
    ctx->pc = 0x20bf84u;
    // NOP
    // 0x20bf88: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20bf88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20bf8c: 0x28630258  slti        $v1, $v1, 0x258
    ctx->pc = 0x20bf8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)600) ? 1 : 0);
    // 0x20bf90: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x20BF90u;
    {
        const bool branch_taken_0x20bf90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20bf90) {
            ctx->pc = 0x20BF58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bf58;
        }
    }
    ctx->pc = 0x20BF98u;
    // 0x20bf98: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20bf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20bf9c: 0xaf8392a8  sw          $v1, -0x6D58($gp)
    ctx->pc = 0x20bf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939304), GPR_U32(ctx, 3));
    // 0x20bfa0: 0xa78092a4  sh          $zero, -0x6D5C($gp)
    ctx->pc = 0x20bfa0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939300), (uint16_t)GPR_U32(ctx, 0));
    // 0x20bfa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20bfa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bfa8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20bfa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20bfac: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20bfacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20bfb0: 0x3e00008  jr          $ra
    ctx->pc = 0x20BFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20BFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20BFB8u;
    // 0x20bfb8: 0x0  nop
    ctx->pc = 0x20bfb8u;
    // NOP
    // 0x20bfbc: 0x0  nop
    ctx->pc = 0x20bfbcu;
    // NOP
    ctx->pc = 0x20bfc0u;
}
