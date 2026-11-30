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

// Function: sub_001892A0
// Address: 0x1892a0 - 0x189350
void sub_001892A0_0x1892a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001892A0_0x1892a0");
#endif

    switch (ctx->pc) {
        case 0x1892c0u: goto label_1892c0;
        case 0x1892d0u: goto label_1892d0;
        case 0x189304u: goto label_189304;
        case 0x18933cu: goto label_18933c;
        default: break;
    }

    ctx->pc = 0x1892a0u;

    // 0x1892a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1892a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1892a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1892a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1892a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1892a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1892ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1892acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1892b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1892b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1892b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1892b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1892b8: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1892B8u;
    SET_GPR_U32(ctx, 31, 0x1892C0u);
    ctx->pc = 0x1892BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1892B8u;
    // 0x1892bc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1892B8u, 0x1892C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1892C0u;
label_1892c0:
    // 0x1892c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1892c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1892c4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1892c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1892c8: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1892C8u;
    SET_GPR_U32(ctx, 31, 0x1892D0u);
    ctx->pc = 0x1892CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1892C8u;
    // 0x1892cc: 0x26050030  addiu       $a1, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1892C8u, 0x1892D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1892D0u;
label_1892d0:
    // 0x1892d0: 0xc6030020  lwc1        $f3, 0x20($s0)
    ctx->pc = 0x1892d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1892d4: 0xc7a20040  lwc1        $f2, 0x40($sp)
    ctx->pc = 0x1892d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1892d8: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x1892d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1892dc: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1892dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1892e0: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1892e0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1892e4: 0xe7a20040  swc1        $f2, 0x40($sp)
    ctx->pc = 0x1892e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1892e8: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x1892e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1892ec: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1892ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1892f0: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x1892f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1892f4: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x1892f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1892f8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1892f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1892fc: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1892FCu;
    SET_GPR_U32(ctx, 31, 0x189304u);
    ctx->pc = 0x189300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1892FCu;
    // 0x189300: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1892FCu, 0x189304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189304u;
label_189304:
    // 0x189304: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x189304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x189308: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x189308u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18930c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18930cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189310: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x189310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x189314: 0x86020050  lh          $v0, 0x50($s0)
    ctx->pc = 0x189314u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x189318: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x189318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18931c: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x18931cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x189320: 0x26080010  addiu       $t0, $s0, 0x10
    ctx->pc = 0x189320u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x189324: 0x26090014  addiu       $t1, $s0, 0x14
    ctx->pc = 0x189324u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x189328: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x189328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x18932c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x18932cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x189330: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x189330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x189334: 0xc056a24  jal         func_15A890
    ctx->pc = 0x189334u;
    SET_GPR_U32(ctx, 31, 0x18933Cu);
    ctx->pc = 0x189338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189334u;
    // 0x189338: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x189334u, 0x18933Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18933Cu;
label_18933c:
    // 0x18933c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18933cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x189340: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x189340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x189344: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x189344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189348: 0x3e00008  jr          $ra
    ctx->pc = 0x189348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189348u;
        // 0x18934c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189350u;
}
