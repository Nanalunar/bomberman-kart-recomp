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

// Function: sub_00125130
// Address: 0x125130 - 0x125210
void sub_00125130_0x125130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125130_0x125130");
#endif

    switch (ctx->pc) {
        case 0x125164u: goto label_125164;
        case 0x125174u: goto label_125174;
        case 0x125184u: goto label_125184;
        case 0x125190u: goto label_125190;
        case 0x1251a4u: goto label_1251a4;
        case 0x1251acu: goto label_1251ac;
        case 0x1251dcu: goto label_1251dc;
        default: break;
    }

    ctx->pc = 0x125130u;

    // 0x125130: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x125130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x125134: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x125134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x125138: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x125138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12513c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12513cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x125140: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x125140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x125144: 0x78820070  lq          $v0, 0x70($a0)
    ctx->pc = 0x125144u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x125148: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x125148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12514c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x12514cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x125150: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x125150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125154: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x125154u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x125158: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x125158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x12515c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x12515Cu;
    SET_GPR_U32(ctx, 31, 0x125164u);
    ctx->pc = 0x125160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12515Cu;
    // 0x125160: 0x8c840108  lw          $a0, 0x108($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x12515Cu, 0x125164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125164u;
label_125164:
    // 0x125164: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x125164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125168: 0x26040090  addiu       $a0, $s0, 0x90
    ctx->pc = 0x125168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x12516c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x12516Cu;
    SET_GPR_U32(ctx, 31, 0x125174u);
    ctx->pc = 0x125170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12516Cu;
    // 0x125170: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x12516Cu, 0x125174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125174u;
label_125174:
    // 0x125174: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x125174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x125178: 0x26050090  addiu       $a1, $s0, 0x90
    ctx->pc = 0x125178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x12517c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x12517Cu;
    SET_GPR_U32(ctx, 31, 0x125184u);
    ctx->pc = 0x125180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12517Cu;
    // 0x125180: 0x26060060  addiu       $a2, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x12517Cu, 0x125184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125184u;
label_125184:
    // 0x125184: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x125184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x125188: 0xc046102  jal         func_118408
    ctx->pc = 0x125188u;
    SET_GPR_U32(ctx, 31, 0x125190u);
    ctx->pc = 0x12518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125188u;
    // 0x12518c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x125188u, 0x125190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125190u;
label_125190:
    // 0x125190: 0xc60c00f0  lwc1        $f12, 0xF0($s0)
    ctx->pc = 0x125190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x125194: 0x26040090  addiu       $a0, $s0, 0x90
    ctx->pc = 0x125194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x125198: 0x26050060  addiu       $a1, $s0, 0x60
    ctx->pc = 0x125198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x12519c: 0xc04608c  jal         func_118230
    ctx->pc = 0x12519Cu;
    SET_GPR_U32(ctx, 31, 0x1251A4u);
    ctx->pc = 0x1251A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12519Cu;
    // 0x1251a0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x12519Cu, 0x1251A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1251A4u;
label_1251a4:
    // 0x1251a4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1251A4u;
    SET_GPR_U32(ctx, 31, 0x1251ACu);
    ctx->pc = 0x1251A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1251A4u;
    // 0x1251a8: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1251A4u, 0x1251ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1251ACu;
label_1251ac:
    // 0x1251ac: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x1251acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1251b0: 0x3c03c160  lui         $v1, 0xC160
    ctx->pc = 0x1251b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49504 << 16));
    // 0x1251b4: 0xc6010094  lwc1        $f1, 0x94($s0)
    ctx->pc = 0x1251b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1251b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1251b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1251bc: 0x0  nop
    ctx->pc = 0x1251bcu;
    // NOP
    // 0x1251c0: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1251c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1251c4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1251c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1251c8: 0x0  nop
    ctx->pc = 0x1251c8u;
    // NOP
    // 0x1251cc: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1251CCu;
    {
        const bool branch_taken_0x1251cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1251cc) {
            ctx->pc = 0x1251F4u;
            goto label_1251f4;
        }
    }
    ctx->pc = 0x1251D4u;
    // 0x1251d4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1251D4u;
    SET_GPR_U32(ctx, 31, 0x1251DCu);
    ctx->pc = 0x1251D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1251D4u;
    // 0x1251d8: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1251D4u, 0x1251DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1251DCu;
label_1251dc:
    // 0x1251dc: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1251dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1251e0: 0x3c034160  lui         $v1, 0x4160
    ctx->pc = 0x1251e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16736 << 16));
    // 0x1251e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1251e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1251e8: 0x0  nop
    ctx->pc = 0x1251e8u;
    // NOP
    // 0x1251ec: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1251ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1251f0: 0xe6000094  swc1        $f0, 0x94($s0)
    ctx->pc = 0x1251f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
label_1251f4:
    // 0x1251f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1251f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1251f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1251f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1251fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1251FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1251FCu;
        // 0x125200: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1251FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125204u;
    // 0x125204: 0x0  nop
    ctx->pc = 0x125204u;
    // NOP
    // 0x125208: 0x0  nop
    ctx->pc = 0x125208u;
    // NOP
    // 0x12520c: 0x0  nop
    ctx->pc = 0x12520cu;
    // NOP
    ctx->pc = 0x125210u;
}
