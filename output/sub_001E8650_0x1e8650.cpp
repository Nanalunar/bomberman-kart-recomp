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

// Function: sub_001E8650
// Address: 0x1e8650 - 0x1e86a0
void sub_001E8650_0x1e8650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8650_0x1e8650");
#endif

    switch (ctx->pc) {
        case 0x1e8664u: goto label_1e8664;
        default: break;
    }

    ctx->pc = 0x1e8650u;

    // 0x1e8650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e8650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e8654: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e8654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e8658: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1e8658u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e865c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E865Cu;
    SET_GPR_U32(ctx, 31, 0x1E8664u);
    ctx->pc = 0x1E8660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E865Cu;
    // 0x1e8660: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E865Cu, 0x1E8664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8664u;
label_1e8664:
    // 0x1e8664: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1e8664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e8668: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E8668u;
    {
        const bool branch_taken_0x1e8668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8668u;
        // 0x1e866c: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8668) {
            ctx->pc = 0x1E8688u;
            goto label_1e8688;
        }
    }
    ctx->pc = 0x1E8670u;
    // 0x1e8670: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1e8670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1e8674: 0x8c2420c8  lw          $a0, 0x20C8($at)
    ctx->pc = 0x1e8674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 8392)));
    // 0x1e8678: 0x24632168  addiu       $v1, $v1, 0x2168
    ctx->pc = 0x1e8678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8552));
    // 0x1e867c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1e867cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e8680: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e8680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e8684: 0xe4740000  swc1        $f20, 0x0($v1)
    ctx->pc = 0x1e8684u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1e8688:
    // 0x1e8688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e8688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e868c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e868cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e8690: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8690u;
        // 0x1e8694: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8698u;
    // 0x1e8698: 0x0  nop
    ctx->pc = 0x1e8698u;
    // NOP
    // 0x1e869c: 0x0  nop
    ctx->pc = 0x1e869cu;
    // NOP
    ctx->pc = 0x1e86a0u;
}
