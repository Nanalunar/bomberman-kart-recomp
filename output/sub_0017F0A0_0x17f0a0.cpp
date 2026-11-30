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

// Function: sub_0017F0A0
// Address: 0x17f0a0 - 0x17f160
void sub_0017F0A0_0x17f0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F0A0_0x17f0a0");
#endif

    switch (ctx->pc) {
        case 0x17f0ccu: goto label_17f0cc;
        case 0x17f104u: goto label_17f104;
        case 0x17f118u: goto label_17f118;
        case 0x17f140u: goto label_17f140;
        default: break;
    }

    ctx->pc = 0x17f0a0u;

    // 0x17f0a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x17f0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x17f0a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17f0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17f0a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17f0ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17f0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17f0b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17f0b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f0b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17f0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17f0b8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x17f0b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f0bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17f0bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f0c0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17f0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17f0c4: 0xc045d64  jal         func_117590
    ctx->pc = 0x17F0C4u;
    SET_GPR_U32(ctx, 31, 0x17F0CCu);
    ctx->pc = 0x17F0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F0C4u;
    // 0x17f0c8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x17F0C4u, 0x17F0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F0CCu;
label_17f0cc:
    // 0x17f0cc: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x17f0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f0d0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17f0d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17f0d4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17f0d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17f0d8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17f0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17f0dc: 0xc42deb74  lwc1        $f13, -0x148C($at)
    ctx->pc = 0x17f0dcu;
    { uint32_t bits = FAST_READ32(0x25EB74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x17f0e0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x17f0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17f0e4: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x17f0e4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x17f0e8: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x17f0e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x17f0ec: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x17f0ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f0f0: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x17f0f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x17f0f4: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x17f0f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f0f8: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x17f0f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x17f0fc: 0xc046384  jal         func_118E10
    ctx->pc = 0x17F0FCu;
    SET_GPR_U32(ctx, 31, 0x17F104u);
    ctx->pc = 0x17F100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F0FCu;
    // 0x17f100: 0xafa2007c  sw          $v0, 0x7C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x17F0FCu, 0x17F104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F104u;
label_17f104:
    // 0x17f104: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x17f104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17f108: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x17f108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17f10c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x17f10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17f110: 0xc05fb44  jal         func_17ED10
    ctx->pc = 0x17F110u;
    SET_GPR_U32(ctx, 31, 0x17F118u);
    ctx->pc = 0x17F114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F110u;
    // 0x17f114: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ED10u, 0x17F110u, 0x17F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F118u;
label_17f118:
    // 0x17f118: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17f118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f11c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17F11Cu;
    {
        const bool branch_taken_0x17f11c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f11c) {
            ctx->pc = 0x17F140u;
            goto label_17f140;
        }
    }
    ctx->pc = 0x17F124u;
    // 0x17f124: 0xae120214  sw          $s2, 0x214($s0)
    ctx->pc = 0x17f124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 532), GPR_U32(ctx, 18));
    // 0x17f128: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17f128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17f12c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17f12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17f130: 0xae110210  sw          $s1, 0x210($s0)
    ctx->pc = 0x17f130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 17));
    // 0x17f134: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17f134u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17f138: 0xc05fc6c  jal         func_17F1B0
    ctx->pc = 0x17F138u;
    SET_GPR_U32(ctx, 31, 0x17F140u);
    ctx->pc = 0x17F13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F138u;
    // 0x17f13c: 0xa203045d  sb          $v1, 0x45D($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1117), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F1B0u, 0x17F138u, 0x17F140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F140u;
label_17f140:
    // 0x17f140: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17f140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f144: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17f144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17f148: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17f148u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17f14c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17f14cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f150: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17f150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f154: 0x3e00008  jr          $ra
    ctx->pc = 0x17F154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F154u;
        // 0x17f158: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F15Cu;
    // 0x17f15c: 0x0  nop
    ctx->pc = 0x17f15cu;
    // NOP
    ctx->pc = 0x17f160u;
}
