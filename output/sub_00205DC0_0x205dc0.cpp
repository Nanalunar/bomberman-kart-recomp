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

// Function: sub_00205DC0
// Address: 0x205dc0 - 0x205eb0
void sub_00205DC0_0x205dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205DC0_0x205dc0");
#endif

    switch (ctx->pc) {
        case 0x205e08u: goto label_205e08;
        case 0x205e14u: goto label_205e14;
        case 0x205e9cu: goto label_205e9c;
        default: break;
    }

    ctx->pc = 0x205dc0u;

    // 0x205dc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x205dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x205dc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x205dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x205dc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x205dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x205dcc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x205dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x205dd0: 0xa7a60040  sh          $a2, 0x40($sp)
    ctx->pc = 0x205dd0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 6));
    // 0x205dd4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x205dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205dd8: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x205DD8u;
    {
        const bool branch_taken_0x205dd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x205dd8) {
            ctx->pc = 0x205E9Cu;
            goto label_205e9c;
        }
    }
    ctx->pc = 0x205DE0u;
    // 0x205de0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x205de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205de4: 0x90630007  lbu         $v1, 0x7($v1)
    ctx->pc = 0x205de4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x205de8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x205de8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x205dec: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x205decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x205df0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x205df0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x205df4: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x205df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x205df8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x205DF8u;
    {
        const bool branch_taken_0x205df8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x205df8) {
            ctx->pc = 0x205E08u;
            goto label_205e08;
        }
    }
    ctx->pc = 0x205E00u;
    // 0x205e00: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x205E00u;
    {
        const bool branch_taken_0x205e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205e00) {
            ctx->pc = 0x205E9Cu;
            goto label_205e9c;
        }
    }
    ctx->pc = 0x205E08u;
label_205e08:
    // 0x205e08: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x205e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x205e0c: 0xc048050  jal         func_120140
    ctx->pc = 0x205E0Cu;
    SET_GPR_U32(ctx, 31, 0x205E14u);
    ctx->pc = 0x120140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120140u, 0x205E0Cu, 0x205E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205E14u;
label_205e14:
    // 0x205e14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x205e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205e18: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x205e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205e1c: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x205e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x205e20: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x205e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x205e24: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x205e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x205e28: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x205e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x205e2c: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x205e2cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x205e30: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x205e30u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x205e34: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x205e34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x205e38: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x205e38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x205e3c: 0xc4430010  lwc1        $f3, 0x10($v0)
    ctx->pc = 0x205e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x205e40: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x205e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x205e44: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x205e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x205e48: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x205e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x205e4c: 0xe6030010  swc1        $f3, 0x10($s0)
    ctx->pc = 0x205e4cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x205e50: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x205e50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x205e54: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x205e54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x205e58: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x205e58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x205e5c: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x205e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x205e60: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x205e60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x205e64: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x205e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x205e68: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x205e68u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x205e6c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205e70: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x205e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x205e74: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x205e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x205e78: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x205e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x205e7c: 0xa2020028  sb          $v0, 0x28($s0)
    ctx->pc = 0x205e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x205e80: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x205e80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x205e84: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x205e84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205e88: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x205e88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x205e8c: 0x24845cd0  addiu       $a0, $a0, 0x5CD0
    ctx->pc = 0x205e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23760));
    // 0x205e90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x205e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205e94: 0xc08199c  jal         func_206670
    ctx->pc = 0x205E94u;
    SET_GPR_U32(ctx, 31, 0x205E9Cu);
    ctx->pc = 0x206670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206670u, 0x205E94u, 0x205E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205E9Cu;
label_205e9c:
    // 0x205e9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x205e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205ea0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x205ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x205ea4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x205ea4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x205ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x205EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205EB0u;
}
