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

// Function: sub_0020EC30
// Address: 0x20ec30 - 0x20ecb0
void sub_0020EC30_0x20ec30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020EC30_0x20ec30");
#endif

    switch (ctx->pc) {
        case 0x20ec44u: goto label_20ec44;
        default: break;
    }

    ctx->pc = 0x20ec30u;

    // 0x20ec30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20ec30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20ec34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20ec34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20ec38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20ec38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ec3c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x20EC3Cu;
    {
        const bool branch_taken_0x20ec3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ec3c) {
            ctx->pc = 0x20EC90u;
            goto label_20ec90;
        }
    }
    ctx->pc = 0x20EC44u;
label_20ec44:
    // 0x20ec44: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x20ec44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20ec48: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20ec48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20ec4c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20ec4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20ec50: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20ec50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20ec54: 0x246380f0  addiu       $v1, $v1, -0x7F10
    ctx->pc = 0x20ec54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934768));
    // 0x20ec58: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x20ec58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20ec5c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x20ec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x20ec60: 0x24636040  addiu       $v1, $v1, 0x6040
    ctx->pc = 0x20ec60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24640));
    // 0x20ec64: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x20ec64u;
    { uint32_t bits = FAST_READ32(0x276040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20ec68: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x20ec68u;
    { uint32_t bits = FAST_READ32(0x276044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20ec6c: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x20ec6cu;
    { uint32_t bits = FAST_READ32(0x276048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20ec70: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x20ec70u;
    { uint32_t bits = FAST_READ32(0x27604Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20ec74: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x20ec74u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x20ec78: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x20ec78u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x20ec7c: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x20ec7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x20ec80: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x20ec80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x20ec84: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x20ec84u;
    { uint32_t bits = FAST_READ32(0x276050u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20ec88: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x20ec88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x20ec8c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20ec8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20ec90:
    // 0x20ec90: 0x2a030040  slti        $v1, $s0, 0x40
    ctx->pc = 0x20ec90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x20ec94: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x20EC94u;
    {
        const bool branch_taken_0x20ec94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ec94) {
            ctx->pc = 0x20EC44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ec44;
        }
    }
    ctx->pc = 0x20EC9Cu;
    // 0x20ec9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20ec9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20eca0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x20eca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20eca4: 0x3e00008  jr          $ra
    ctx->pc = 0x20ECA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20ECA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20ECACu;
    // 0x20ecac: 0x0  nop
    ctx->pc = 0x20ecacu;
    // NOP
    ctx->pc = 0x20ecb0u;
}
