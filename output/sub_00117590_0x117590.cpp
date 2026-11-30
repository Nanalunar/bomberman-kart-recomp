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

// Function: sub_00117590
// Address: 0x117590 - 0x117638
void sub_00117590_0x117590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117590_0x117590");
#endif

    switch (ctx->pc) {
        case 0x1175d4u: goto label_1175d4;
        case 0x1175e0u: goto label_1175e0;
        default: break;
    }

    ctx->pc = 0x117590u;

    // 0x117590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x117590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x117594: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x117594u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x117598: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x117598u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x11759c: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x11759cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x1175a0: 0x4485a000  mtc1        $a1, $f20
    ctx->pc = 0x1175a0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1175a4: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x1175a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x1175a8: 0xc7818014  lwc1        $f1, -0x7FEC($gp)
    ctx->pc = 0x1175a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1175ac: 0x3c013a00  lui         $at, 0x3A00
    ctx->pc = 0x1175acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14848 << 16));
    // 0x1175b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1175b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1175b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1175b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1175b8: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x1175b8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1175bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1175bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1175c0: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x1175c0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1175c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1175c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1175c8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1175c8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1175cc: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1175CCu;
    SET_GPR_U32(ctx, 31, 0x1175D4u);
    ctx->pc = 0x1175D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1175CCu;
    // 0x1175d0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1175CCu, 0x1175D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1175D4u;
label_1175d4:
    // 0x1175d4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1175d4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1175d8: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1175D8u;
    SET_GPR_U32(ctx, 31, 0x1175E0u);
    ctx->pc = 0x1175DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1175D8u;
    // 0x1175dc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1175D8u, 0x1175E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1175E0u;
label_1175e0:
    // 0x1175e0: 0x4600a887  neg.s       $f2, $f21
    ctx->pc = 0x1175e0u;
    ctx->f[2] = FPU_NEG_S(ctx->f[21]);
    // 0x1175e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1175e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1175e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1175e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1175ec: 0xe6150020  swc1        $f21, 0x20($s0)
    ctx->pc = 0x1175ecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x1175f0: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x1175f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x1175f4: 0xe6020008  swc1        $f2, 0x8($s0)
    ctx->pc = 0x1175f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1175f8: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x1175f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x1175fc: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x1175fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x117600: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x117600u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x117604: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x117604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x117608: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x117608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x11760c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x11760cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x117610: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x117610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x117614: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x117614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x117618: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x117618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x11761c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11761cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117620: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117620u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117624: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x117624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x117628: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x117628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11762c: 0x3e00008  jr          $ra
    ctx->pc = 0x11762Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11762Cu;
        // 0x117630: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11762Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117634u;
    // 0x117634: 0x0  nop
    ctx->pc = 0x117634u;
    // NOP
    ctx->pc = 0x117638u;
}
