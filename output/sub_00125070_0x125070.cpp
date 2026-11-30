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

// Function: sub_00125070
// Address: 0x125070 - 0x125130
void sub_00125070_0x125070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125070_0x125070");
#endif

    switch (ctx->pc) {
        case 0x125088u: goto label_125088;
        case 0x125098u: goto label_125098;
        case 0x1250a8u: goto label_1250a8;
        case 0x1250b4u: goto label_1250b4;
        case 0x1250c8u: goto label_1250c8;
        case 0x1250d0u: goto label_1250d0;
        case 0x125100u: goto label_125100;
        default: break;
    }

    ctx->pc = 0x125070u;

    // 0x125070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x125070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x125074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x125074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x125078: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x125078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12507c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12507cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125080: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x125080u;
    SET_GPR_U32(ctx, 31, 0x125088u);
    ctx->pc = 0x125084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125080u;
    // 0x125084: 0x8c840108  lw          $a0, 0x108($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x125080u, 0x125088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125088u;
label_125088:
    // 0x125088: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x125088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12508c: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x12508cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x125090: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x125090u;
    SET_GPR_U32(ctx, 31, 0x125098u);
    ctx->pc = 0x125094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125090u;
    // 0x125094: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x125090u, 0x125098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125098u;
label_125098:
    // 0x125098: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x125098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12509c: 0x26050080  addiu       $a1, $s0, 0x80
    ctx->pc = 0x12509cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x1250a0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1250A0u;
    SET_GPR_U32(ctx, 31, 0x1250A8u);
    ctx->pc = 0x1250A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1250A0u;
    // 0x1250a4: 0x26060060  addiu       $a2, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1250A0u, 0x1250A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1250A8u;
label_1250a8:
    // 0x1250a8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1250a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1250ac: 0xc046102  jal         func_118408
    ctx->pc = 0x1250ACu;
    SET_GPR_U32(ctx, 31, 0x1250B4u);
    ctx->pc = 0x1250B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1250ACu;
    // 0x1250b0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1250ACu, 0x1250B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1250B4u;
label_1250b4:
    // 0x1250b4: 0xc60c00f0  lwc1        $f12, 0xF0($s0)
    ctx->pc = 0x1250b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1250b8: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x1250b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x1250bc: 0x26050060  addiu       $a1, $s0, 0x60
    ctx->pc = 0x1250bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x1250c0: 0xc04608c  jal         func_118230
    ctx->pc = 0x1250C0u;
    SET_GPR_U32(ctx, 31, 0x1250C8u);
    ctx->pc = 0x1250C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1250C0u;
    // 0x1250c4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x1250C0u, 0x1250C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1250C8u;
label_1250c8:
    // 0x1250c8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1250C8u;
    SET_GPR_U32(ctx, 31, 0x1250D0u);
    ctx->pc = 0x1250CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1250C8u;
    // 0x1250cc: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1250C8u, 0x1250D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1250D0u;
label_1250d0:
    // 0x1250d0: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x1250d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1250d4: 0x3c03c120  lui         $v1, 0xC120
    ctx->pc = 0x1250d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
    // 0x1250d8: 0xc6010084  lwc1        $f1, 0x84($s0)
    ctx->pc = 0x1250d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1250dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1250dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1250e0: 0x0  nop
    ctx->pc = 0x1250e0u;
    // NOP
    // 0x1250e4: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1250e4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1250e8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1250e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1250ec: 0x0  nop
    ctx->pc = 0x1250ecu;
    // NOP
    // 0x1250f0: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1250F0u;
    {
        const bool branch_taken_0x1250f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1250f0) {
            ctx->pc = 0x125118u;
            goto label_125118;
        }
    }
    ctx->pc = 0x1250F8u;
    // 0x1250f8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1250F8u;
    SET_GPR_U32(ctx, 31, 0x125100u);
    ctx->pc = 0x1250FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1250F8u;
    // 0x1250fc: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1250F8u, 0x125100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125100u;
label_125100:
    // 0x125100: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x125100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125104: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x125104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x125108: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x125108u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12510c: 0x0  nop
    ctx->pc = 0x12510cu;
    // NOP
    // 0x125110: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x125110u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x125114: 0xe6000084  swc1        $f0, 0x84($s0)
    ctx->pc = 0x125114u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
label_125118:
    // 0x125118: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x125118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12511c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12511cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125120: 0x3e00008  jr          $ra
    ctx->pc = 0x125120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125120u;
        // 0x125124: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125128u;
    // 0x125128: 0x0  nop
    ctx->pc = 0x125128u;
    // NOP
    // 0x12512c: 0x0  nop
    ctx->pc = 0x12512cu;
    // NOP
    ctx->pc = 0x125130u;
}
