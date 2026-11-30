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

// Function: sub_0018DFE0
// Address: 0x18dfe0 - 0x18e050
void sub_0018DFE0_0x18dfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018DFE0_0x18dfe0");
#endif

    switch (ctx->pc) {
        case 0x18dff8u: goto label_18dff8;
        case 0x18e000u: goto label_18e000;
        case 0x18e034u: goto label_18e034;
        default: break;
    }

    ctx->pc = 0x18dfe0u;

    // 0x18dfe0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18dfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18dfe4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18dfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18dfe8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18dfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18dfec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18dfecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dff0: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x18DFF0u;
    SET_GPR_U32(ctx, 31, 0x18DFF8u);
    ctx->pc = 0x18DFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DFF0u;
    // 0x18dff4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x18DFF0u, 0x18DFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DFF8u;
label_18dff8:
    // 0x18dff8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x18DFF8u;
    SET_GPR_U32(ctx, 31, 0x18E000u);
    ctx->pc = 0x18DFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DFF8u;
    // 0x18dffc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x18DFF8u, 0x18E000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E000u;
label_18e000:
    // 0x18e000: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x18e000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e004: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x18e004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x18e008: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x18e008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x18e00c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x18e00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18e010: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x18e010u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18e014: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18e014u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x18e018: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x18e018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x18e01c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x18e01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e020: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x18e020u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x18e024: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x18e024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e028: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x18e028u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x18e02c: 0xc06382c  jal         func_18E0B0
    ctx->pc = 0x18E02Cu;
    SET_GPR_U32(ctx, 31, 0x18E034u);
    ctx->pc = 0x18E030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E02Cu;
    // 0x18e030: 0xafa3005c  sw          $v1, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E0B0u, 0x18E02Cu, 0x18E034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E034u;
label_18e034:
    // 0x18e034: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18e034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e038: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18e038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e03c: 0x3e00008  jr          $ra
    ctx->pc = 0x18E03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E03Cu;
        // 0x18e040: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E044u;
    // 0x18e044: 0x0  nop
    ctx->pc = 0x18e044u;
    // NOP
    // 0x18e048: 0x0  nop
    ctx->pc = 0x18e048u;
    // NOP
    // 0x18e04c: 0x0  nop
    ctx->pc = 0x18e04cu;
    // NOP
    ctx->pc = 0x18e050u;
}
