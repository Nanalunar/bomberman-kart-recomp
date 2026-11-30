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

// Function: sub_00244BD0
// Address: 0x244bd0 - 0x244c40
void sub_00244BD0_0x244bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244BD0_0x244bd0");
#endif

    ctx->pc = 0x244bd0u;

    // 0x244bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x244bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x244bd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x244bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x244bd8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x244bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x244bdc: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x244bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x244be0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x244be0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244be4: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x244be4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244be8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x244be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x244bec: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x244BECu;
    {
        const bool branch_taken_0x244bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x244bec) {
            ctx->pc = 0x244C28u;
            goto label_244c28;
        }
    }
    ctx->pc = 0x244BF4u;
    // 0x244bf4: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x244bf4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244bf8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x244bf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x244bfc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x244bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244c00: 0x94420044  lhu         $v0, 0x44($v0)
    ctx->pc = 0x244c00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x244c04: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x244c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x244c08: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x244c08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244c0c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x244c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x244c10: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x244c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x244c14: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x244C14u;
    {
        const bool branch_taken_0x244c14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x244c14) {
            ctx->pc = 0x244C28u;
            goto label_244c28;
        }
    }
    ctx->pc = 0x244C1Cu;
    // 0x244c1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x244c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244c20: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x244c20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x244c24: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x244c24u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_244c28:
    // 0x244c28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x244c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244c2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x244c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244c30: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x244c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x244c34: 0x3e00008  jr          $ra
    ctx->pc = 0x244C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244C3Cu;
    // 0x244c3c: 0x0  nop
    ctx->pc = 0x244c3cu;
    // NOP
    ctx->pc = 0x244c40u;
}
