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

// Function: sub_00205580
// Address: 0x205580 - 0x205660
void sub_00205580_0x205580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205580_0x205580");
#endif

    switch (ctx->pc) {
        case 0x2055c4u: goto label_2055c4;
        case 0x20564cu: goto label_20564c;
        default: break;
    }

    ctx->pc = 0x205580u;

    // 0x205580: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x205580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x205584: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x205584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x205588: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x205588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20558c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x20558cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x205590: 0xa7a60040  sh          $a2, 0x40($sp)
    ctx->pc = 0x205590u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 6));
    // 0x205594: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x205594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205598: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x205598u;
    {
        const bool branch_taken_0x205598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x205598) {
            ctx->pc = 0x20564Cu;
            goto label_20564c;
        }
    }
    ctx->pc = 0x2055A0u;
    // 0x2055a0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2055a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2055a4: 0x9463000c  lhu         $v1, 0xC($v1)
    ctx->pc = 0x2055a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2055a8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2055a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2055ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2055acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2055b0: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x2055B0u;
    {
        const bool branch_taken_0x2055b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2055b0) {
            ctx->pc = 0x20564Cu;
            goto label_20564c;
        }
    }
    ctx->pc = 0x2055B8u;
    // 0x2055b8: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x2055b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2055bc: 0xc048050  jal         func_120140
    ctx->pc = 0x2055BCu;
    SET_GPR_U32(ctx, 31, 0x2055C4u);
    ctx->pc = 0x120140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120140u, 0x2055BCu, 0x2055C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2055C4u;
label_2055c4:
    // 0x2055c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2055c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2055c8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2055c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2055cc: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x2055ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2055d0: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x2055d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2055d4: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x2055d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2055d8: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x2055d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2055dc: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x2055dcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2055e0: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x2055e0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x2055e4: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x2055e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x2055e8: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x2055e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x2055ec: 0xc4430010  lwc1        $f3, 0x10($v0)
    ctx->pc = 0x2055ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2055f0: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x2055f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2055f4: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x2055f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2055f8: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x2055f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2055fc: 0xe6030010  swc1        $f3, 0x10($s0)
    ctx->pc = 0x2055fcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x205600: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x205600u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x205604: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x205604u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x205608: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x205608u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x20560c: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x20560cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x205610: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x205610u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x205614: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x205614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x205618: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x205618u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20561c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x20561cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205620: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x205620u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x205624: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x205624u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x205628: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x205628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20562c: 0xa2020028  sb          $v0, 0x28($s0)
    ctx->pc = 0x20562cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x205630: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x205630u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x205634: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x205634u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205638: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x205638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x20563c: 0x248450b0  addiu       $a0, $a0, 0x50B0
    ctx->pc = 0x20563cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20656));
    // 0x205640: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x205640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205644: 0xc08199c  jal         func_206670
    ctx->pc = 0x205644u;
    SET_GPR_U32(ctx, 31, 0x20564Cu);
    ctx->pc = 0x206670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206670u, 0x205644u, 0x20564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20564Cu;
label_20564c:
    // 0x20564c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20564cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205650: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x205650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x205654: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x205654u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x205658: 0x3e00008  jr          $ra
    ctx->pc = 0x205658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205660u;
}
