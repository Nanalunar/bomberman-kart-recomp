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

// Function: sub_00117A38
// Address: 0x117a38 - 0x117b38
void sub_00117A38_0x117a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117A38_0x117a38");
#endif

    switch (ctx->pc) {
        case 0x117a5cu: goto label_117a5c;
        case 0x117a64u: goto label_117a64;
        case 0x117a6cu: goto label_117a6c;
        case 0x117a78u: goto label_117a78;
        default: break;
    }

    ctx->pc = 0x117a38u;

    // 0x117a38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x117a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x117a3c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x117a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x117a40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x117a40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a44: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x117a44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x117a48: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x117a48u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x117a4c: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x117a4cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x117a50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x117a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x117a54: 0xc046102  jal         func_118408
    ctx->pc = 0x117A54u;
    SET_GPR_U32(ctx, 31, 0x117A5Cu);
    ctx->pc = 0x117A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117A54u;
    // 0x117a58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x117A54u, 0x117A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A5Cu;
label_117a5c:
    // 0x117a5c: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x117A5Cu;
    SET_GPR_U32(ctx, 31, 0x117A64u);
    ctx->pc = 0x117A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117A5Cu;
    // 0x117a60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x117A5Cu, 0x117A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A64u;
label_117a64:
    // 0x117a64: 0xc045c8c  jal         func_117230
    ctx->pc = 0x117A64u;
    SET_GPR_U32(ctx, 31, 0x117A6Cu);
    ctx->pc = 0x117A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117A64u;
    // 0x117a68: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x117A64u, 0x117A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A6Cu;
label_117a6c:
    // 0x117a6c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x117a6cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x117a70: 0xc045c4c  jal         func_117130
    ctx->pc = 0x117A70u;
    SET_GPR_U32(ctx, 31, 0x117A78u);
    ctx->pc = 0x117A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117A70u;
    // 0x117a74: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x117A70u, 0x117A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A78u;
label_117a78:
    // 0x117a78: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x117a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x117a7c: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x117a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x117a80: 0xc7a70008  lwc1        $f7, 0x8($sp)
    ctx->pc = 0x117a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x117a84: 0x46151242  mul.s       $f9, $f2, $f21
    ctx->pc = 0x117a84u;
    ctx->f[9] = FPU_MUL_S(ctx->f[2], ctx->f[21]);
    // 0x117a88: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x117a88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x117a8c: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x117a8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x117a90: 0x46041142  mul.s       $f5, $f2, $f4
    ctx->pc = 0x117a90u;
    ctx->f[5] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x117a94: 0x460238c2  mul.s       $f3, $f7, $f2
    ctx->pc = 0x117a94u;
    ctx->f[3] = FPU_MUL_S(ctx->f[7], ctx->f[2]);
    // 0x117a98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x117a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117a9c: 0x46004281  sub.s       $f10, $f8, $f0
    ctx->pc = 0x117a9cu;
    ctx->f[10] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
    // 0x117aa0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x117aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x117aa4: 0x46072042  mul.s       $f1, $f4, $f7
    ctx->pc = 0x117aa4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[7]);
    // 0x117aa8: 0x460a2942  mul.s       $f5, $f5, $f10
    ctx->pc = 0x117aa8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[10]);
    // 0x117aac: 0x460a0842  mul.s       $f1, $f1, $f10
    ctx->pc = 0x117aacu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[10]);
    // 0x117ab0: 0x460a18c2  mul.s       $f3, $f3, $f10
    ctx->pc = 0x117ab0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[10]);
    // 0x117ab4: 0x46021282  mul.s       $f10, $f2, $f2
    ctx->pc = 0x117ab4u;
    ctx->f[10] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x117ab8: 0x46090980  add.s       $f6, $f1, $f9
    ctx->pc = 0x117ab8u;
    ctx->f[6] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x117abc: 0x46090841  sub.s       $f1, $f1, $f9
    ctx->pc = 0x117abcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[9]);
    // 0x117ac0: 0x460a4081  sub.s       $f2, $f8, $f10
    ctx->pc = 0x117ac0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[8], ctx->f[10]);
    // 0x117ac4: 0x46152242  mul.s       $f9, $f4, $f21
    ctx->pc = 0x117ac4u;
    ctx->f[9] = FPU_MUL_S(ctx->f[4], ctx->f[21]);
    // 0x117ac8: 0xe6060018  swc1        $f6, 0x18($s0)
    ctx->pc = 0x117ac8u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x117acc: 0xe6010024  swc1        $f1, 0x24($s0)
    ctx->pc = 0x117accu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x117ad0: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x117ad0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x117ad4: 0x46091841  sub.s       $f1, $f3, $f9
    ctx->pc = 0x117ad4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[9]);
    // 0x117ad8: 0x460918c0  add.s       $f3, $f3, $f9
    ctx->pc = 0x117ad8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[9]);
    // 0x117adc: 0x46025080  add.s       $f2, $f10, $f2
    ctx->pc = 0x117adcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[10], ctx->f[2]);
    // 0x117ae0: 0x46042282  mul.s       $f10, $f4, $f4
    ctx->pc = 0x117ae0u;
    ctx->f[10] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x117ae4: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x117ae4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x117ae8: 0x46153a42  mul.s       $f9, $f7, $f21
    ctx->pc = 0x117ae8u;
    ctx->f[9] = FPU_MUL_S(ctx->f[7], ctx->f[21]);
    // 0x117aec: 0xe6030020  swc1        $f3, 0x20($s0)
    ctx->pc = 0x117aecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x117af0: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x117af0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x117af4: 0x460a4041  sub.s       $f1, $f8, $f10
    ctx->pc = 0x117af4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[8], ctx->f[10]);
    // 0x117af8: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x117af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x117afc: 0x46092880  add.s       $f2, $f5, $f9
    ctx->pc = 0x117afcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[9]);
    // 0x117b00: 0x46092941  sub.s       $f5, $f5, $f9
    ctx->pc = 0x117b00u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[9]);
    // 0x117b04: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x117b04u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x117b08: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x117b08u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x117b0c: 0xe6050010  swc1        $f5, 0x10($s0)
    ctx->pc = 0x117b0cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x117b10: 0x46015040  add.s       $f1, $f10, $f1
    ctx->pc = 0x117b10u;
    ctx->f[1] = FPU_ADD_S(ctx->f[10], ctx->f[1]);
    // 0x117b14: 0x46073a82  mul.s       $f10, $f7, $f7
    ctx->pc = 0x117b14u;
    ctx->f[10] = FPU_MUL_S(ctx->f[7], ctx->f[7]);
    // 0x117b18: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x117b18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x117b1c: 0x460a4201  sub.s       $f8, $f8, $f10
    ctx->pc = 0x117b1cu;
    ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[10]);
    // 0x117b20: 0x46080002  mul.s       $f0, $f0, $f8
    ctx->pc = 0x117b20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[8]);
    // 0x117b24: 0x46005000  add.s       $f0, $f10, $f0
    ctx->pc = 0x117b24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[10], ctx->f[0]);
    // 0x117b28: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x117b28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x117b2c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x117b2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117b30: 0x3e00008  jr          $ra
    ctx->pc = 0x117B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117B30u;
        // 0x117b34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117B38u;
}
