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

// Function: sub_002059C0
// Address: 0x2059c0 - 0x205a60
void sub_002059C0_0x2059c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002059C0_0x2059c0");
#endif

    switch (ctx->pc) {
        case 0x2059ecu: goto label_2059ec;
        case 0x205a4cu: goto label_205a4c;
        default: break;
    }

    ctx->pc = 0x2059c0u;

    // 0x2059c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2059c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2059c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2059c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2059c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2059c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2059cc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x2059ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2059d0: 0xa7a60040  sh          $a2, 0x40($sp)
    ctx->pc = 0x2059d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 6));
    // 0x2059d4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2059d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2059d8: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2059D8u;
    {
        const bool branch_taken_0x2059d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2059d8) {
            ctx->pc = 0x205A4Cu;
            goto label_205a4c;
        }
    }
    ctx->pc = 0x2059E0u;
    // 0x2059e0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x2059e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2059e4: 0xc048050  jal         func_120140
    ctx->pc = 0x2059E4u;
    SET_GPR_U32(ctx, 31, 0x2059ECu);
    ctx->pc = 0x120140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120140u, 0x2059E4u, 0x2059ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2059ECu;
label_2059ec:
    // 0x2059ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2059ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2059f0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2059f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2059f4: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x2059f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2059f8: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x2059f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2059fc: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x2059fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x205a00: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x205a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x205a04: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x205a04u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x205a08: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x205a08u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x205a0c: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x205a0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x205a10: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x205a10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x205a14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x205a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x205a18: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x205a18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x205a1c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205a20: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x205a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x205a24: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x205a24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x205a28: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x205a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x205a2c: 0xa2020014  sb          $v0, 0x14($s0)
    ctx->pc = 0x205a2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x205a30: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x205a30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x205a34: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x205a34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205a38: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x205a38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x205a3c: 0x24845820  addiu       $a0, $a0, 0x5820
    ctx->pc = 0x205a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22560));
    // 0x205a40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x205a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205a44: 0xc08199c  jal         func_206670
    ctx->pc = 0x205A44u;
    SET_GPR_U32(ctx, 31, 0x205A4Cu);
    ctx->pc = 0x206670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206670u, 0x205A44u, 0x205A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205A4Cu;
label_205a4c:
    // 0x205a4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x205a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205a50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x205a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x205a54: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x205a54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x205a58: 0x3e00008  jr          $ra
    ctx->pc = 0x205A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205A60u;
}
