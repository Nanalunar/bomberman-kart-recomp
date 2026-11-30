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

// Function: sub_0019E6A0
// Address: 0x19e6a0 - 0x19e730
void sub_0019E6A0_0x19e6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E6A0_0x19e6a0");
#endif

    switch (ctx->pc) {
        case 0x19e6ccu: goto label_19e6cc;
        case 0x19e70cu: goto label_19e70c;
        default: break;
    }

    ctx->pc = 0x19e6a0u;

    // 0x19e6a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x19e6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x19e6a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19e6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19e6a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19e6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19e6ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19e6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19e6b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19e6b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e6b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19e6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19e6b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19e6b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e6bc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x19e6bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e6c0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x19e6c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e6c4: 0xc045d64  jal         func_117590
    ctx->pc = 0x19E6C4u;
    SET_GPR_U32(ctx, 31, 0x19E6CCu);
    ctx->pc = 0x19E6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E6C4u;
    // 0x19e6c8: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x19E6C4u, 0x19E6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E6CCu;
label_19e6cc:
    // 0x19e6cc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x19e6ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e6d0: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x19e6d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x19e6d4: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x19e6d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x19e6d8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19e6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19e6dc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x19e6dcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x19e6e0: 0x3208ffff  andi        $t0, $s0, 0xFFFF
    ctx->pc = 0x19e6e0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x19e6e4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x19e6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19e6e8: 0x24c60b00  addiu       $a2, $a2, 0xB00
    ctx->pc = 0x19e6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2816));
    // 0x19e6ec: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x19e6ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19e6f0: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x19e6f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x19e6f4: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x19e6f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e6f8: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x19e6f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x19e6fc: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x19e6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e700: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x19e700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x19e704: 0xc0678f0  jal         func_19E3C0
    ctx->pc = 0x19E704u;
    SET_GPR_U32(ctx, 31, 0x19E70Cu);
    ctx->pc = 0x19E708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E704u;
    // 0x19e708: 0xafa2007c  sw          $v0, 0x7C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E3C0u, 0x19E704u, 0x19E70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E70Cu;
label_19e70c:
    // 0x19e70c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19e70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19e710: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19e710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19e714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19e714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e718: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19e718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e71c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E71Cu;
        // 0x19e720: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E724u;
    // 0x19e724: 0x0  nop
    ctx->pc = 0x19e724u;
    // NOP
    // 0x19e728: 0x0  nop
    ctx->pc = 0x19e728u;
    // NOP
    // 0x19e72c: 0x0  nop
    ctx->pc = 0x19e72cu;
    // NOP
    ctx->pc = 0x19e730u;
}
