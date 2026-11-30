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

// Function: sub_001176B8
// Address: 0x1176b8 - 0x117760
void sub_001176B8_0x1176b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001176B8_0x1176b8");
#endif

    switch (ctx->pc) {
        case 0x1176fcu: goto label_1176fc;
        case 0x117708u: goto label_117708;
        default: break;
    }

    ctx->pc = 0x1176b8u;

    // 0x1176b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1176b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1176bc: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x1176bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x1176c0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x1176c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1176c4: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x1176c4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x1176c8: 0x4485a000  mtc1        $a1, $f20
    ctx->pc = 0x1176c8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1176cc: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x1176ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x1176d0: 0xc7818014  lwc1        $f1, -0x7FEC($gp)
    ctx->pc = 0x1176d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1176d4: 0x3c013a00  lui         $at, 0x3A00
    ctx->pc = 0x1176d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14848 << 16));
    // 0x1176d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1176d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1176dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1176dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1176e0: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x1176e0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1176e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1176e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1176e8: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x1176e8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1176ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1176ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1176f0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1176f0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1176f4: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1176F4u;
    SET_GPR_U32(ctx, 31, 0x1176FCu);
    ctx->pc = 0x1176F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1176F4u;
    // 0x1176f8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1176F4u, 0x1176FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1176FCu;
label_1176fc:
    // 0x1176fc: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1176fcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x117700: 0xc045c4c  jal         func_117130
    ctx->pc = 0x117700u;
    SET_GPR_U32(ctx, 31, 0x117708u);
    ctx->pc = 0x117704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117700u;
    // 0x117704: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x117700u, 0x117708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117708u;
label_117708:
    // 0x117708: 0x4600a847  neg.s       $f1, $f21
    ctx->pc = 0x117708u;
    ctx->f[1] = FPU_NEG_S(ctx->f[21]);
    // 0x11770c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x11770cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x117710: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x117710u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x117714: 0xe6150004  swc1        $f21, 0x4($s0)
    ctx->pc = 0x117714u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x117718: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x117718u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x11771c: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x11771cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x117720: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x117720u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x117724: 0xe6020028  swc1        $f2, 0x28($s0)
    ctx->pc = 0x117724u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x117728: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x117728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x11772c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x11772cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x117730: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x117730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x117734: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x117734u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x117738: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x117738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x11773c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x11773cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x117740: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x117740u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x117744: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x117744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117748: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117748u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11774c: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x11774cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x117750: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x117750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x117754: 0x3e00008  jr          $ra
    ctx->pc = 0x117754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117754u;
        // 0x117758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11775Cu;
    // 0x11775c: 0x0  nop
    ctx->pc = 0x11775cu;
    // NOP
    ctx->pc = 0x117760u;
}
