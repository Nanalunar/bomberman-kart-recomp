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

// Function: sub_00128870
// Address: 0x128870 - 0x1288f0
void sub_00128870_0x128870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128870_0x128870");
#endif

    switch (ctx->pc) {
        case 0x1288a0u: goto label_1288a0;
        default: break;
    }

    ctx->pc = 0x128870u;

    // 0x128870: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x128870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x128874: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x128874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x128878: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x128878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12887c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12887cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x128880: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x128880u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128884: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x128884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x128888: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x128888u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12888c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12888cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x128890: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x128890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128894: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x128894u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x128898: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x128898u;
    SET_GPR_U32(ctx, 31, 0x1288A0u);
    ctx->pc = 0x12889Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128898u;
    // 0x12889c: 0x26440040  addiu       $a0, $s2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x128898u, 0x1288A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1288A0u;
label_1288a0:
    // 0x1288a0: 0xe6540118  swc1        $f20, 0x118($s2)
    ctx->pc = 0x1288a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 280), bits); }
    // 0x1288a4: 0xae400108  sw          $zero, 0x108($s2)
    ctx->pc = 0x1288a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 0));
    // 0x1288a8: 0xae400110  sw          $zero, 0x110($s2)
    ctx->pc = 0x1288a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 272), GPR_U32(ctx, 0));
    // 0x1288ac: 0xa640012c  sh          $zero, 0x12C($s2)
    ctx->pc = 0x1288acu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 300), (uint16_t)GPR_U32(ctx, 0));
    // 0x1288b0: 0xa6400130  sh          $zero, 0x130($s2)
    ctx->pc = 0x1288b0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 304), (uint16_t)GPR_U32(ctx, 0));
    // 0x1288b4: 0xa6400132  sh          $zero, 0x132($s2)
    ctx->pc = 0x1288b4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 306), (uint16_t)GPR_U32(ctx, 0));
    // 0x1288b8: 0xae40011c  sw          $zero, 0x11C($s2)
    ctx->pc = 0x1288b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 284), GPR_U32(ctx, 0));
    // 0x1288bc: 0xae500128  sw          $s0, 0x128($s2)
    ctx->pc = 0x1288bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 296), GPR_U32(ctx, 16));
    // 0x1288c0: 0xae400124  sw          $zero, 0x124($s2)
    ctx->pc = 0x1288c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 292), GPR_U32(ctx, 0));
    // 0x1288c4: 0xae510100  sw          $s1, 0x100($s2)
    ctx->pc = 0x1288c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 256), GPR_U32(ctx, 17));
    // 0x1288c8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1288c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1288cc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1288ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1288d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1288d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1288d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1288d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1288d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1288d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1288dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1288DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1288E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1288DCu;
        // 0x1288e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1288DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1288E4u;
    // 0x1288e4: 0x0  nop
    ctx->pc = 0x1288e4u;
    // NOP
    // 0x1288e8: 0x0  nop
    ctx->pc = 0x1288e8u;
    // NOP
    // 0x1288ec: 0x0  nop
    ctx->pc = 0x1288ecu;
    // NOP
    ctx->pc = 0x1288f0u;
}
