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

// Function: sub_00204FD0
// Address: 0x204fd0 - 0x2050b0
void sub_00204FD0_0x204fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204FD0_0x204fd0");
#endif

    switch (ctx->pc) {
        case 0x205008u: goto label_205008;
        case 0x205014u: goto label_205014;
        case 0x205098u: goto label_205098;
        default: break;
    }

    ctx->pc = 0x204fd0u;

    // 0x204fd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x204fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x204fd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x204fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x204fd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x204fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x204fdc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x204fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x204fe0: 0xa7a70050  sh          $a3, 0x50($sp)
    ctx->pc = 0x204fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 7));
    // 0x204fe4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x204fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204fe8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x204FE8u;
    {
        const bool branch_taken_0x204fe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x204fe8) {
            ctx->pc = 0x205000u;
            goto label_205000;
        }
    }
    ctx->pc = 0x204FF0u;
    // 0x204ff0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x204ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204ff4: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x204ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x204ff8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x204FF8u;
    {
        const bool branch_taken_0x204ff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x204ff8) {
            ctx->pc = 0x205008u;
            goto label_205008;
        }
    }
    ctx->pc = 0x205000u;
label_205000:
    // 0x205000: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x205000u;
    {
        const bool branch_taken_0x205000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205000) {
            ctx->pc = 0x205098u;
            goto label_205098;
        }
    }
    ctx->pc = 0x205008u;
label_205008:
    // 0x205008: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x205008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x20500c: 0xc048050  jal         func_120140
    ctx->pc = 0x20500Cu;
    SET_GPR_U32(ctx, 31, 0x205014u);
    ctx->pc = 0x120140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120140u, 0x20500Cu, 0x205014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205014u;
label_205014:
    // 0x205014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x205014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205018: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x205018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20501c: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x20501cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x205020: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x205020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x205024: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x205024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x205028: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x205028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20502c: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x20502cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x205030: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x205030u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x205034: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x205034u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x205038: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x205038u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x20503c: 0xc4430010  lwc1        $f3, 0x10($v0)
    ctx->pc = 0x20503cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x205040: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x205040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x205044: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x205044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x205048: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x205048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20504c: 0xe6030010  swc1        $f3, 0x10($s0)
    ctx->pc = 0x20504cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x205050: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x205050u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x205054: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x205054u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x205058: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x205058u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x20505c: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x20505cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x205060: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x205060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x205064: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x205064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x205068: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x205068u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20506c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x20506cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205070: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x205070u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x205074: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x205074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x205078: 0xa2000029  sb          $zero, 0x29($s0)
    ctx->pc = 0x205078u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x20507c: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x20507cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x205080: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x205080u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205084: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x205084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x205088: 0x248449e0  addiu       $a0, $a0, 0x49E0
    ctx->pc = 0x205088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18912));
    // 0x20508c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20508cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205090: 0xc08199c  jal         func_206670
    ctx->pc = 0x205090u;
    SET_GPR_U32(ctx, 31, 0x205098u);
    ctx->pc = 0x206670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206670u, 0x205090u, 0x205098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205098u;
label_205098:
    // 0x205098: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x205098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20509c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20509cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2050a0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x2050a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2050a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2050A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2050A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2050ACu;
    // 0x2050ac: 0x0  nop
    ctx->pc = 0x2050acu;
    // NOP
    ctx->pc = 0x2050b0u;
}
