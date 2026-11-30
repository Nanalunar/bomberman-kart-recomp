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

// Function: sub_0018E050
// Address: 0x18e050 - 0x18e0b0
void sub_0018E050_0x18e050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E050_0x18e050");
#endif

    switch (ctx->pc) {
        case 0x18e068u: goto label_18e068;
        case 0x18e098u: goto label_18e098;
        default: break;
    }

    ctx->pc = 0x18e050u;

    // 0x18e050: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18e050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18e054: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18e054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18e058: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18e058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18e05c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18e05cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e060: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x18E060u;
    SET_GPR_U32(ctx, 31, 0x18E068u);
    ctx->pc = 0x18E064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E060u;
    // 0x18e064: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x18E060u, 0x18E068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E068u;
label_18e068:
    // 0x18e068: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18e068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e06c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18e06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18e070: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18e070u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18e074: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18e074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e078: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x18e078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18e07c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x18e07cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x18e080: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x18e080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e084: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x18e084u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x18e088: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x18e088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e08c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x18e08cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x18e090: 0xc06382c  jal         func_18E0B0
    ctx->pc = 0x18E090u;
    SET_GPR_U32(ctx, 31, 0x18E098u);
    ctx->pc = 0x18E094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E090u;
    // 0x18e094: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E0B0u, 0x18E090u, 0x18E098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E098u;
label_18e098:
    // 0x18e098: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18e098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e09c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18e09cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e0a0: 0x3e00008  jr          $ra
    ctx->pc = 0x18E0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E0A0u;
        // 0x18e0a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E0A8u;
    // 0x18e0a8: 0x0  nop
    ctx->pc = 0x18e0a8u;
    // NOP
    // 0x18e0ac: 0x0  nop
    ctx->pc = 0x18e0acu;
    // NOP
    ctx->pc = 0x18e0b0u;
}
