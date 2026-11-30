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

// Function: sub_00205740
// Address: 0x205740 - 0x205820
void sub_00205740_0x205740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205740_0x205740");
#endif

    switch (ctx->pc) {
        case 0x205784u: goto label_205784;
        case 0x20580cu: goto label_20580c;
        default: break;
    }

    ctx->pc = 0x205740u;

    // 0x205740: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x205740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x205744: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x205744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x205748: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x205748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20574c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x20574cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x205750: 0xa7a60040  sh          $a2, 0x40($sp)
    ctx->pc = 0x205750u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 6));
    // 0x205754: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x205754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205758: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x205758u;
    {
        const bool branch_taken_0x205758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x205758) {
            ctx->pc = 0x20580Cu;
            goto label_20580c;
        }
    }
    ctx->pc = 0x205760u;
    // 0x205760: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x205760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205764: 0x9463000c  lhu         $v1, 0xC($v1)
    ctx->pc = 0x205764u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x205768: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x205768u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20576c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20576cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205770: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x205770u;
    {
        const bool branch_taken_0x205770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x205770) {
            ctx->pc = 0x20580Cu;
            goto label_20580c;
        }
    }
    ctx->pc = 0x205778u;
    // 0x205778: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x205778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x20577c: 0xc048050  jal         func_120140
    ctx->pc = 0x20577Cu;
    SET_GPR_U32(ctx, 31, 0x205784u);
    ctx->pc = 0x120140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120140u, 0x20577Cu, 0x205784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205784u;
label_205784:
    // 0x205784: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x205784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205788: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x205788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20578c: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x20578cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x205790: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x205790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x205794: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x205794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x205798: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x205798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20579c: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x20579cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2057a0: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x2057a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x2057a4: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x2057a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x2057a8: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x2057a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x2057ac: 0xc4430010  lwc1        $f3, 0x10($v0)
    ctx->pc = 0x2057acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2057b0: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x2057b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2057b4: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x2057b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2057b8: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x2057b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2057bc: 0xe6030010  swc1        $f3, 0x10($s0)
    ctx->pc = 0x2057bcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x2057c0: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x2057c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x2057c4: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x2057c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x2057c8: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x2057c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x2057cc: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x2057ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2057d0: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2057d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x2057d4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2057d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2057d8: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x2057d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2057dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2057dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2057e0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2057e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2057e4: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2057e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2057e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2057e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2057ec: 0xa2020028  sb          $v0, 0x28($s0)
    ctx->pc = 0x2057ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x2057f0: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x2057f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2057f4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x2057f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2057f8: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x2057f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x2057fc: 0x248450b0  addiu       $a0, $a0, 0x50B0
    ctx->pc = 0x2057fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20656));
    // 0x205800: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x205800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205804: 0xc08199c  jal         func_206670
    ctx->pc = 0x205804u;
    SET_GPR_U32(ctx, 31, 0x20580Cu);
    ctx->pc = 0x206670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206670u, 0x205804u, 0x20580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20580Cu;
label_20580c:
    // 0x20580c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20580cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205810: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x205810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x205814: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x205814u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x205818: 0x3e00008  jr          $ra
    ctx->pc = 0x205818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205820u;
}
