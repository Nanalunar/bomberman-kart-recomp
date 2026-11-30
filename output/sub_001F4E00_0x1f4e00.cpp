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

// Function: sub_001F4E00
// Address: 0x1f4e00 - 0x1f5440
void sub_001F4E00_0x1f4e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F4E00_0x1f4e00");
#endif

    switch (ctx->pc) {
        case 0x1f4e34u: goto label_1f4e34;
        case 0x1f4e48u: goto label_1f4e48;
        case 0x1f4e64u: goto label_1f4e64;
        case 0x1f4e70u: goto label_1f4e70;
        case 0x1f4e7cu: goto label_1f4e7c;
        case 0x1f4e94u: goto label_1f4e94;
        case 0x1f4ef4u: goto label_1f4ef4;
        case 0x1f4f08u: goto label_1f4f08;
        case 0x1f4f10u: goto label_1f4f10;
        case 0x1f4f18u: goto label_1f4f18;
        case 0x1f4f24u: goto label_1f4f24;
        case 0x1f4f2cu: goto label_1f4f2c;
        case 0x1f4f3cu: goto label_1f4f3c;
        case 0x1f4f44u: goto label_1f4f44;
        case 0x1f4f68u: goto label_1f4f68;
        case 0x1f4f74u: goto label_1f4f74;
        case 0x1f4f80u: goto label_1f4f80;
        case 0x1f4f88u: goto label_1f4f88;
        case 0x1f4f90u: goto label_1f4f90;
        case 0x1f4fa0u: goto label_1f4fa0;
        case 0x1f4fc0u: goto label_1f4fc0;
        case 0x1f4fc8u: goto label_1f4fc8;
        case 0x1f4fe0u: goto label_1f4fe0;
        case 0x1f4ff8u: goto label_1f4ff8;
        case 0x1f5004u: goto label_1f5004;
        case 0x1f5010u: goto label_1f5010;
        case 0x1f5018u: goto label_1f5018;
        case 0x1f503cu: goto label_1f503c;
        case 0x1f5044u: goto label_1f5044;
        case 0x1f5050u: goto label_1f5050;
        case 0x1f5058u: goto label_1f5058;
        case 0x1f5068u: goto label_1f5068;
        case 0x1f5074u: goto label_1f5074;
        case 0x1f5084u: goto label_1f5084;
        case 0x1f5098u: goto label_1f5098;
        case 0x1f50bcu: goto label_1f50bc;
        case 0x1f50d0u: goto label_1f50d0;
        case 0x1f50d8u: goto label_1f50d8;
        case 0x1f50e8u: goto label_1f50e8;
        case 0x1f50f0u: goto label_1f50f0;
        case 0x1f50fcu: goto label_1f50fc;
        case 0x1f5108u: goto label_1f5108;
        case 0x1f5118u: goto label_1f5118;
        case 0x1f5130u: goto label_1f5130;
        case 0x1f513cu: goto label_1f513c;
        case 0x1f515cu: goto label_1f515c;
        case 0x1f5174u: goto label_1f5174;
        case 0x1f5188u: goto label_1f5188;
        case 0x1f51a0u: goto label_1f51a0;
        case 0x1f51b8u: goto label_1f51b8;
        case 0x1f51c4u: goto label_1f51c4;
        case 0x1f51d0u: goto label_1f51d0;
        case 0x1f51d8u: goto label_1f51d8;
        case 0x1f51f0u: goto label_1f51f0;
        case 0x1f5210u: goto label_1f5210;
        case 0x1f521cu: goto label_1f521c;
        case 0x1f5240u: goto label_1f5240;
        case 0x1f5258u: goto label_1f5258;
        case 0x1f5260u: goto label_1f5260;
        case 0x1f52d4u: goto label_1f52d4;
        case 0x1f5300u: goto label_1f5300;
        case 0x1f530cu: goto label_1f530c;
        case 0x1f531cu: goto label_1f531c;
        case 0x1f5324u: goto label_1f5324;
        case 0x1f5330u: goto label_1f5330;
        case 0x1f5338u: goto label_1f5338;
        case 0x1f5344u: goto label_1f5344;
        case 0x1f5354u: goto label_1f5354;
        case 0x1f5360u: goto label_1f5360;
        case 0x1f536cu: goto label_1f536c;
        case 0x1f537cu: goto label_1f537c;
        case 0x1f53c4u: goto label_1f53c4;
        case 0x1f53d0u: goto label_1f53d0;
        case 0x1f53d8u: goto label_1f53d8;
        case 0x1f53e0u: goto label_1f53e0;
        default: break;
    }

    ctx->pc = 0x1f4e00u;

    // 0x1f4e00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1f4e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1f4e04: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1f4e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1f4e08: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1f4e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1f4e0c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1f4e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1f4e10: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1f4e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1f4e14: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1f4e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1f4e18: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1f4e18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4e1c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f4e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f4e20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f4e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f4e24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f4e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f4e28: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f4e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4e2c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F4E2Cu;
    SET_GPR_U32(ctx, 31, 0x1F4E34u);
    ctx->pc = 0x1F4E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4E2Cu;
    // 0x1f4e30: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F4E2Cu, 0x1F4E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4E34u;
label_1f4e34:
    // 0x1f4e34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f4e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4e38: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F4E38u;
    {
        const bool branch_taken_0x1f4e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F4E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4E38u;
        // 0x1f4e3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4e38) {
            ctx->pc = 0x1F4E8Cu;
            goto label_1f4e8c;
        }
    }
    ctx->pc = 0x1F4E40u;
    // 0x1f4e40: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x1F4E40u;
    SET_GPR_U32(ctx, 31, 0x1F4E48u);
    ctx->pc = 0x1F4E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4E40u;
    // 0x1f4e44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x1F4E40u, 0x1F4E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4E48u;
label_1f4e48:
    // 0x1f4e48: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1F4E48u;
    {
        const bool branch_taken_0x1f4e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4e48) {
            ctx->pc = 0x1F4E88u;
            goto label_1f4e88;
        }
    }
    ctx->pc = 0x1F4E50u;
    // 0x1f4e50: 0x92020013  lbu         $v0, 0x13($s0)
    ctx->pc = 0x1f4e50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x1f4e54: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F4E54u;
    {
        const bool branch_taken_0x1f4e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4E54u;
        // 0x1f4e58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4e54) {
            ctx->pc = 0x1F4E88u;
            goto label_1f4e88;
        }
    }
    ctx->pc = 0x1F4E5Cu;
    // 0x1f4e5c: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1F4E5Cu;
    SET_GPR_U32(ctx, 31, 0x1F4E64u);
    ctx->pc = 0x1F4E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4E5Cu;
    // 0x1f4e60: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1F4E5Cu, 0x1F4E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4E64u;
label_1f4e64:
    // 0x1f4e64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4e68: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1F4E68u;
    SET_GPR_U32(ctx, 31, 0x1F4E70u);
    ctx->pc = 0x1F4E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4E68u;
    // 0x1f4e6c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1F4E68u, 0x1F4E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4E70u;
label_1f4e70:
    // 0x1f4e70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4e74: 0xc07a024  jal         func_1E8090
    ctx->pc = 0x1F4E74u;
    SET_GPR_U32(ctx, 31, 0x1F4E7Cu);
    ctx->pc = 0x1F4E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4E74u;
    // 0x1f4e78: 0x26050017  addiu       $a1, $s0, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8090u, 0x1F4E74u, 0x1F4E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4E7Cu;
label_1f4e7c:
    // 0x1f4e7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f4e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4e80: 0xa2020017  sb          $v0, 0x17($s0)
    ctx->pc = 0x1f4e80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f4e84: 0xa2020013  sb          $v0, 0x13($s0)
    ctx->pc = 0x1f4e84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2));
label_1f4e88:
    // 0x1f4e88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f4e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1f4e8c:
    // 0x1f4e8c: 0xc049248  jal         func_124920
    ctx->pc = 0x1F4E8Cu;
    SET_GPR_U32(ctx, 31, 0x1F4E94u);
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1F4E8Cu, 0x1F4E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4E94u;
label_1f4e94:
    // 0x1f4e94: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F4E94u;
    {
        const bool branch_taken_0x1f4e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4e94) {
            ctx->pc = 0x1F4EC4u;
            goto label_1f4ec4;
        }
    }
    ctx->pc = 0x1F4E9Cu;
    // 0x1f4e9c: 0x9202001b  lbu         $v0, 0x1B($s0)
    ctx->pc = 0x1f4e9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 27)));
    // 0x1f4ea0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F4EA0u;
    {
        const bool branch_taken_0x1f4ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4ea0) {
            ctx->pc = 0x1F4EC4u;
            goto label_1f4ec4;
        }
    }
    ctx->pc = 0x1F4EA8u;
    // 0x1f4ea8: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x1f4ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4eac: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1f4eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1f4eb0: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1f4eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1f4eb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4eb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4eb8: 0x0  nop
    ctx->pc = 0x1f4eb8u;
    // NOP
    // 0x1f4ebc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1f4ebcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f4ec0: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x1f4ec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_1f4ec4:
    // 0x1f4ec4: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1f4ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4ec8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f4ec8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4ecc: 0x0  nop
    ctx->pc = 0x1f4eccu;
    // NOP
    // 0x1f4ed0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f4ed0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f4ed4: 0x0  nop
    ctx->pc = 0x1f4ed4u;
    // NOP
    // 0x1f4ed8: 0x45000056  bc1f        . + 4 + (0x56 << 2)
    ctx->pc = 0x1F4ED8u;
    {
        const bool branch_taken_0x1f4ed8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f4ed8) {
            ctx->pc = 0x1F5034u;
            goto label_1f5034;
        }
    }
    ctx->pc = 0x1F4EE0u;
    // 0x1f4ee0: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x1f4ee0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1f4ee4: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1F4EE4u;
    {
        const bool branch_taken_0x1f4ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4ee4) {
            ctx->pc = 0x1F5024u;
            goto label_1f5024;
        }
    }
    ctx->pc = 0x1F4EECu;
    // 0x1f4eec: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F4EECu;
    SET_GPR_U32(ctx, 31, 0x1F4EF4u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F4EECu, 0x1F4EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4EF4u;
label_1f4ef4:
    // 0x1f4ef4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f4ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4ef8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4EF8u;
    {
        const bool branch_taken_0x1f4ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F4EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4EF8u;
        // 0x1f4efc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4ef8) {
            ctx->pc = 0x1F4F08u;
            goto label_1f4f08;
        }
    }
    ctx->pc = 0x1F4F00u;
    // 0x1f4f00: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1F4F00u;
    {
        const bool branch_taken_0x1f4f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4F00u;
        // 0x1f4f04: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4f00) {
            ctx->pc = 0x1F4F88u;
            goto label_1f4f88;
        }
    }
    ctx->pc = 0x1F4F08u;
label_1f4f08:
    // 0x1f4f08: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1F4F08u;
    SET_GPR_U32(ctx, 31, 0x1F4F10u);
    ctx->pc = 0x1F4F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4F08u;
    // 0x1f4f0c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1F4F08u, 0x1F4F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4F10u;
label_1f4f10:
    // 0x1f4f10: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F4F10u;
    SET_GPR_U32(ctx, 31, 0x1F4F18u);
    ctx->pc = 0x1F4F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4F10u;
    // 0x1f4f14: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F4F10u, 0x1F4F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4F18u;
label_1f4f18:
    // 0x1f4f18: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1f4f18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f4f1c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1F4F1Cu;
    {
        const bool branch_taken_0x1f4f1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4f1c) {
            ctx->pc = 0x1F4F50u;
            goto label_1f4f50;
        }
    }
    ctx->pc = 0x1F4F24u;
label_1f4f24:
    // 0x1f4f24: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1F4F24u;
    SET_GPR_U32(ctx, 31, 0x1F4F2Cu);
    ctx->pc = 0x1F4F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4F24u;
    // 0x1f4f28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1F4F24u, 0x1F4F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4F2Cu;
label_1f4f2c:
    // 0x1f4f2c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1f4f2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f4f30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4f34: 0xc064878  jal         func_1921E0
    ctx->pc = 0x1F4F34u;
    SET_GPR_U32(ctx, 31, 0x1F4F3Cu);
    ctx->pc = 0x1F4F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4F34u;
    // 0x1f4f38: 0x26050017  addiu       $a1, $s0, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921E0u, 0x1F4F34u, 0x1F4F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4F3Cu;
label_1f4f3c:
    // 0x1f4f3c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F4F3Cu;
    SET_GPR_U32(ctx, 31, 0x1F4F44u);
    ctx->pc = 0x1F4F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4F3Cu;
    // 0x1f4f40: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F4F3Cu, 0x1F4F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4F44u;
label_1f4f44:
    // 0x1f4f44: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1f4f44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f4f48: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F4F48u;
    {
        const bool branch_taken_0x1f4f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4f48) {
            ctx->pc = 0x1F4F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4f24;
        }
    }
    ctx->pc = 0x1F4F50u;
label_1f4f50:
    // 0x1f4f50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f4f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4f54: 0xa2020017  sb          $v0, 0x17($s0)
    ctx->pc = 0x1f4f54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f4f58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4f5c: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x1f4f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1f4f60: 0xc075020  jal         func_1D4080
    ctx->pc = 0x1F4F60u;
    SET_GPR_U32(ctx, 31, 0x1F4F68u);
    ctx->pc = 0x1F4F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4F60u;
    // 0x1f4f64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x1F4F60u, 0x1F4F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4F68u;
label_1f4f68:
    // 0x1f4f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4f6c: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1F4F6Cu;
    SET_GPR_U32(ctx, 31, 0x1F4F74u);
    ctx->pc = 0x1F4F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4F6Cu;
    // 0x1f4f70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1F4F6Cu, 0x1F4F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4F74u;
label_1f4f74:
    // 0x1f4f74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4f78: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1F4F78u;
    SET_GPR_U32(ctx, 31, 0x1F4F80u);
    ctx->pc = 0x1F4F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4F78u;
    // 0x1f4f7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1F4F78u, 0x1F4F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4F80u;
label_1f4f80:
    // 0x1f4f80: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1F4F80u;
    {
        const bool branch_taken_0x1f4f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4f80) {
            ctx->pc = 0x1F5024u;
            goto label_1f5024;
        }
    }
    ctx->pc = 0x1F4F88u;
label_1f4f88:
    // 0x1f4f88: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F4F88u;
    SET_GPR_U32(ctx, 31, 0x1F4F90u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F4F88u, 0x1F4F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4F90u;
label_1f4f90:
    // 0x1f4f90: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1f4f90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f4f94: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F4F94u;
    {
        const bool branch_taken_0x1f4f94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4f94) {
            ctx->pc = 0x1F5024u;
            goto label_1f5024;
        }
    }
    ctx->pc = 0x1F4F9Cu;
    // 0x1f4f9c: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x1f4f9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_1f4fa0:
    // 0x1f4fa0: 0x92420013  lbu         $v0, 0x13($s2)
    ctx->pc = 0x1f4fa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 19)));
    // 0x1f4fa4: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F4FA4u;
    {
        const bool branch_taken_0x1f4fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4FA4u;
        // 0x1f4fa8: 0x26430013  addiu       $v1, $s2, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4fa4) {
            ctx->pc = 0x1F5010u;
            goto label_1f5010;
        }
    }
    ctx->pc = 0x1F4FACu;
    // 0x1f4fac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f4facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4fb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f4fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4fb4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1f4fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f4fb8: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1F4FB8u;
    SET_GPR_U32(ctx, 31, 0x1F4FC0u);
    ctx->pc = 0x1F4FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4FB8u;
    // 0x1f4fbc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1F4FB8u, 0x1F4FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4FC0u;
label_1f4fc0:
    // 0x1f4fc0: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1F4FC0u;
    SET_GPR_U32(ctx, 31, 0x1F4FC8u);
    ctx->pc = 0x1F4FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4FC0u;
    // 0x1f4fc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1F4FC0u, 0x1F4FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4FC8u;
label_1f4fc8:
    // 0x1f4fc8: 0x26520017  addiu       $s2, $s2, 0x17
    ctx->pc = 0x1f4fc8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 23));
    // 0x1f4fcc: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1f4fccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1f4fd0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1f4fd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f4fd4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1f4fd4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1f4fd8: 0xc064878  jal         func_1921E0
    ctx->pc = 0x1F4FD8u;
    SET_GPR_U32(ctx, 31, 0x1F4FE0u);
    ctx->pc = 0x1F4FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4FD8u;
    // 0x1f4fdc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921E0u, 0x1F4FD8u, 0x1F4FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4FE0u;
label_1f4fe0:
    // 0x1f4fe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f4fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4fe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f4fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4fe8: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x1f4fe8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f4fec: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x1f4fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1f4ff0: 0xc075020  jal         func_1D4080
    ctx->pc = 0x1F4FF0u;
    SET_GPR_U32(ctx, 31, 0x1F4FF8u);
    ctx->pc = 0x1F4FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4FF0u;
    // 0x1f4ff4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x1F4FF0u, 0x1F4FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4FF8u;
label_1f4ff8:
    // 0x1f4ff8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f4ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4ffc: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1F4FFCu;
    SET_GPR_U32(ctx, 31, 0x1F5004u);
    ctx->pc = 0x1F5000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4FFCu;
    // 0x1f5000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1F4FFCu, 0x1F5004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5004u;
label_1f5004:
    // 0x1f5004: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f5004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5008: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1F5008u;
    SET_GPR_U32(ctx, 31, 0x1F5010u);
    ctx->pc = 0x1F500Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5008u;
    // 0x1f500c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1F5008u, 0x1F5010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5010u;
label_1f5010:
    // 0x1f5010: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F5010u;
    SET_GPR_U32(ctx, 31, 0x1F5018u);
    ctx->pc = 0x1F5014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5010u;
    // 0x1f5014: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F5010u, 0x1F5018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5018u;
label_1f5018:
    // 0x1f5018: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1f5018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f501c: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1F501Cu;
    {
        const bool branch_taken_0x1f501c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F501Cu;
        // 0x1f5020: 0x2119021  addu        $s2, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f501c) {
            ctx->pc = 0x1F4FA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4fa0;
        }
    }
    ctx->pc = 0x1F5024u;
label_1f5024:
    // 0x1f5024: 0x0  nop
    ctx->pc = 0x1f5024u;
    // NOP
    // 0x1f5028: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f5028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f502c: 0xa2020010  sb          $v0, 0x10($s0)
    ctx->pc = 0x1f502cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f5030: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1f5030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_1f5034:
    // 0x1f5034: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1F5034u;
    SET_GPR_U32(ctx, 31, 0x1F503Cu);
    ctx->pc = 0x1F5038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5034u;
    // 0x1f5038: 0xc60c0008  lwc1        $f12, 0x8($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1F5034u, 0x1F503Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F503Cu;
label_1f503c:
    // 0x1f503c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F503Cu;
    SET_GPR_U32(ctx, 31, 0x1F5044u);
    ctx->pc = 0x1F5040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F503Cu;
    // 0x1f5040: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F503Cu, 0x1F5044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5044u;
label_1f5044:
    // 0x1f5044: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1f5044u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f5048: 0x10200066  beqz        $at, . + 4 + (0x66 << 2)
    ctx->pc = 0x1F5048u;
    {
        const bool branch_taken_0x1f5048 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5048) {
            ctx->pc = 0x1F51E4u;
            goto label_1f51e4;
        }
    }
    ctx->pc = 0x1F5050u;
label_1f5050:
    // 0x1f5050: 0xc049248  jal         func_124920
    ctx->pc = 0x1F5050u;
    SET_GPR_U32(ctx, 31, 0x1F5058u);
    ctx->pc = 0x1F5054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5050u;
    // 0x1f5054: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1F5050u, 0x1F5058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5058u;
label_1f5058:
    // 0x1f5058: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1F5058u;
    {
        const bool branch_taken_0x1f5058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5058u;
        // 0x1f505c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5058) {
            ctx->pc = 0x1F51D0u;
            goto label_1f51d0;
        }
    }
    ctx->pc = 0x1F5060u;
    // 0x1f5060: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1F5060u;
    SET_GPR_U32(ctx, 31, 0x1F5068u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1F5060u, 0x1F5068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5068u;
label_1f5068:
    // 0x1f5068: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f5068u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f506c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1F506Cu;
    SET_GPR_U32(ctx, 31, 0x1F5074u);
    ctx->pc = 0x1F5070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F506Cu;
    // 0x1f5070: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1F506Cu, 0x1F5074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5074u;
label_1f5074:
    // 0x1f5074: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1f5074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f5078: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f5078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f507c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1F507Cu;
    SET_GPR_U32(ctx, 31, 0x1F5084u);
    ctx->pc = 0x1F5080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F507Cu;
    // 0x1f5080: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1F507Cu, 0x1F5084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5084u;
label_1f5084:
    // 0x1f5084: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1f5084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f5088: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1f5088u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1f508c: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x1f508cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1f5090: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1F5090u;
    SET_GPR_U32(ctx, 31, 0x1F5098u);
    ctx->pc = 0x1F5094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5090u;
    // 0x1f5094: 0x26060030  addiu       $a2, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1F5090u, 0x1F5098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5098u;
label_1f5098:
    // 0x1f5098: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1f5098u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f509c: 0x0  nop
    ctx->pc = 0x1f509cu;
    // NOP
    // 0x1f50a0: 0x4500004b  bc1f        . + 4 + (0x4B << 2)
    ctx->pc = 0x1F50A0u;
    {
        const bool branch_taken_0x1f50a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F50A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F50A0u;
        // 0x1f50a4: 0x2119021  addu        $s2, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f50a0) {
            ctx->pc = 0x1F51D0u;
            goto label_1f51d0;
        }
    }
    ctx->pc = 0x1F50A8u;
    // 0x1f50a8: 0x92420013  lbu         $v0, 0x13($s2)
    ctx->pc = 0x1f50a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 19)));
    // 0x1f50ac: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1F50ACu;
    {
        const bool branch_taken_0x1f50ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F50B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F50ACu;
        // 0x1f50b0: 0x26530013  addiu       $s3, $s2, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f50ac) {
            ctx->pc = 0x1F51D0u;
            goto label_1f51d0;
        }
    }
    ctx->pc = 0x1F50B4u;
    // 0x1f50b4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F50B4u;
    SET_GPR_U32(ctx, 31, 0x1F50BCu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F50B4u, 0x1F50BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F50BCu;
label_1f50bc:
    // 0x1f50bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f50bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f50c0: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F50C0u;
    {
        const bool branch_taken_0x1f50c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1f50c0) {
            ctx->pc = 0x1F50D0u;
            goto label_1f50d0;
        }
    }
    ctx->pc = 0x1F50C8u;
    // 0x1f50c8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1F50C8u;
    {
        const bool branch_taken_0x1f50c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f50c8) {
            ctx->pc = 0x1F5144u;
            goto label_1f5144;
        }
    }
    ctx->pc = 0x1F50D0u;
label_1f50d0:
    // 0x1f50d0: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1F50D0u;
    SET_GPR_U32(ctx, 31, 0x1F50D8u);
    ctx->pc = 0x1F50D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F50D0u;
    // 0x1f50d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1F50D0u, 0x1F50D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F50D8u;
label_1f50d8:
    // 0x1f50d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F50D8u;
    {
        const bool branch_taken_0x1f50d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F50DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F50D8u;
        // 0x1f50dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f50d8) {
            ctx->pc = 0x1F50F0u;
            goto label_1f50f0;
        }
    }
    ctx->pc = 0x1F50E0u;
    // 0x1f50e0: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1F50E0u;
    SET_GPR_U32(ctx, 31, 0x1F50E8u);
    ctx->pc = 0x1F50E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F50E0u;
    // 0x1f50e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1F50E0u, 0x1F50E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F50E8u;
label_1f50e8:
    // 0x1f50e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F50E8u;
    {
        const bool branch_taken_0x1f50e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f50e8) {
            ctx->pc = 0x1F50FCu;
            goto label_1f50fc;
        }
    }
    ctx->pc = 0x1F50F0u;
label_1f50f0:
    // 0x1f50f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f50f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f50f4: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1F50F4u;
    SET_GPR_U32(ctx, 31, 0x1F50FCu);
    ctx->pc = 0x1F50F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F50F4u;
    // 0x1f50f8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1F50F4u, 0x1F50FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F50FCu;
label_1f50fc:
    // 0x1f50fc: 0x0  nop
    ctx->pc = 0x1f50fcu;
    // NOP
    // 0x1f5100: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1F5100u;
    SET_GPR_U32(ctx, 31, 0x1F5108u);
    ctx->pc = 0x1F5104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5100u;
    // 0x1f5104: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1F5100u, 0x1F5108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5108u;
label_1f5108:
    // 0x1f5108: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1f5108u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f510c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f510cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5110: 0xc064880  jal         func_192200
    ctx->pc = 0x1F5110u;
    SET_GPR_U32(ctx, 31, 0x1F5118u);
    ctx->pc = 0x1F5114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5110u;
    // 0x1f5114: 0x26050017  addiu       $a1, $s0, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1F5110u, 0x1F5118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5118u;
label_1f5118:
    // 0x1f5118: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f5118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f511c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f511cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5120: 0xa2020017  sb          $v0, 0x17($s0)
    ctx->pc = 0x1f5120u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f5124: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f5124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5128: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1F5128u;
    SET_GPR_U32(ctx, 31, 0x1F5130u);
    ctx->pc = 0x1F512Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5128u;
    // 0x1f512c: 0xa2020013  sb          $v0, 0x13($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1F5128u, 0x1F5130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5130u;
label_1f5130:
    // 0x1f5130: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f5130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5134: 0xc049224  jal         func_124890
    ctx->pc = 0x1F5134u;
    SET_GPR_U32(ctx, 31, 0x1F513Cu);
    ctx->pc = 0x1F5138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5134u;
    // 0x1f5138: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1F5134u, 0x1F513Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F513Cu;
label_1f513c:
    // 0x1f513c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1F513Cu;
    {
        const bool branch_taken_0x1f513c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f513c) {
            ctx->pc = 0x1F51C4u;
            goto label_1f51c4;
        }
    }
    ctx->pc = 0x1F5144u;
label_1f5144:
    // 0x1f5144: 0x0  nop
    ctx->pc = 0x1f5144u;
    // NOP
    // 0x1f5148: 0x9202001c  lbu         $v0, 0x1C($s0)
    ctx->pc = 0x1f5148u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1f514c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F514Cu;
    {
        const bool branch_taken_0x1f514c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F514Cu;
        // 0x1f5150: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f514c) {
            ctx->pc = 0x1F5164u;
            goto label_1f5164;
        }
    }
    ctx->pc = 0x1F5154u;
    // 0x1f5154: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1F5154u;
    SET_GPR_U32(ctx, 31, 0x1F515Cu);
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1F5154u, 0x1F515Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F515Cu;
label_1f515c:
    // 0x1f515c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F515Cu;
    {
        const bool branch_taken_0x1f515c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f515c) {
            ctx->pc = 0x1F5174u;
            goto label_1f5174;
        }
    }
    ctx->pc = 0x1F5164u;
label_1f5164:
    // 0x1f5164: 0x0  nop
    ctx->pc = 0x1f5164u;
    // NOP
    // 0x1f5168: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f5168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f516c: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1F516Cu;
    SET_GPR_U32(ctx, 31, 0x1F5174u);
    ctx->pc = 0x1F5170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F516Cu;
    // 0x1f5170: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1F516Cu, 0x1F5174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5174u;
label_1f5174:
    // 0x1f5174: 0x0  nop
    ctx->pc = 0x1f5174u;
    // NOP
    // 0x1f5178: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f5178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f517c: 0xa202001c  sb          $v0, 0x1C($s0)
    ctx->pc = 0x1f517cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f5180: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1F5180u;
    SET_GPR_U32(ctx, 31, 0x1F5188u);
    ctx->pc = 0x1F5184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5180u;
    // 0x1f5184: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1F5180u, 0x1F5188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5188u;
label_1f5188:
    // 0x1f5188: 0x26520017  addiu       $s2, $s2, 0x17
    ctx->pc = 0x1f5188u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 23));
    // 0x1f518c: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1f518cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1f5190: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1f5190u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f5194: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1f5194u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1f5198: 0xc064880  jal         func_192200
    ctx->pc = 0x1F5198u;
    SET_GPR_U32(ctx, 31, 0x1F51A0u);
    ctx->pc = 0x1F519Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5198u;
    // 0x1f519c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1F5198u, 0x1F51A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F51A0u;
label_1f51a0:
    // 0x1f51a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f51a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f51a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f51a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f51a8: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x1f51a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f51ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f51acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f51b0: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1F51B0u;
    SET_GPR_U32(ctx, 31, 0x1F51B8u);
    ctx->pc = 0x1F51B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F51B0u;
    // 0x1f51b4: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1F51B0u, 0x1F51B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F51B8u;
label_1f51b8:
    // 0x1f51b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f51b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f51bc: 0xc049224  jal         func_124890
    ctx->pc = 0x1F51BCu;
    SET_GPR_U32(ctx, 31, 0x1F51C4u);
    ctx->pc = 0x1F51C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F51BCu;
    // 0x1f51c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1F51BCu, 0x1F51C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F51C4u;
label_1f51c4:
    // 0x1f51c4: 0x0  nop
    ctx->pc = 0x1f51c4u;
    // NOP
    // 0x1f51c8: 0xc075360  jal         func_1D4D80
    ctx->pc = 0x1F51C8u;
    SET_GPR_U32(ctx, 31, 0x1F51D0u);
    ctx->pc = 0x1D4D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D80u, 0x1F51C8u, 0x1F51D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F51D0u;
label_1f51d0:
    // 0x1f51d0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F51D0u;
    SET_GPR_U32(ctx, 31, 0x1F51D8u);
    ctx->pc = 0x1F51D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F51D0u;
    // 0x1f51d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F51D0u, 0x1F51D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F51D8u;
label_1f51d8:
    // 0x1f51d8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1f51d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f51dc: 0x1440ff9c  bnez        $v0, . + 4 + (-0x64 << 2)
    ctx->pc = 0x1F51DCu;
    {
        const bool branch_taken_0x1f51dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f51dc) {
            ctx->pc = 0x1F5050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5050;
        }
    }
    ctx->pc = 0x1F51E4u;
label_1f51e4:
    // 0x1f51e4: 0x0  nop
    ctx->pc = 0x1f51e4u;
    // NOP
    // 0x1f51e8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F51E8u;
    SET_GPR_U32(ctx, 31, 0x1F51F0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F51E8u, 0x1F51F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F51F0u;
label_1f51f0:
    // 0x1f51f0: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x1f51f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f51f4: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x1f51f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x1f51f8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F51F8u;
    {
        const bool branch_taken_0x1f51f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F51FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F51F8u;
        // 0x1f51fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f51f8) {
            ctx->pc = 0x1F5208u;
            goto label_1f5208;
        }
    }
    ctx->pc = 0x1F5200u;
    // 0x1f5200: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f5200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f5204: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x1f5204u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
label_1f5208:
    // 0x1f5208: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F5208u;
    SET_GPR_U32(ctx, 31, 0x1F5210u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F5208u, 0x1F5210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5210u;
label_1f5210:
    // 0x1f5210: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1f5210u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f5214: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1F5214u;
    {
        const bool branch_taken_0x1f5214 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5214) {
            ctx->pc = 0x1F524Cu;
            goto label_1f524c;
        }
    }
    ctx->pc = 0x1F521Cu;
label_1f521c:
    // 0x1f521c: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1f521cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1f5220: 0x90420013  lbu         $v0, 0x13($v0)
    ctx->pc = 0x1f5220u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1f5224: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F5224u;
    {
        const bool branch_taken_0x1f5224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5224) {
            ctx->pc = 0x1F5238u;
            goto label_1f5238;
        }
    }
    ctx->pc = 0x1F522Cu;
    // 0x1f522c: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x1f522cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x1f5230: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f5230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f5234: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x1f5234u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
label_1f5238:
    // 0x1f5238: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F5238u;
    SET_GPR_U32(ctx, 31, 0x1F5240u);
    ctx->pc = 0x1F523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5238u;
    // 0x1f523c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F5238u, 0x1F5240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5240u;
label_1f5240:
    // 0x1f5240: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1f5240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f5244: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1F5244u;
    {
        const bool branch_taken_0x1f5244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5244) {
            ctx->pc = 0x1F521Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f521c;
        }
    }
    ctx->pc = 0x1F524Cu;
label_1f524c:
    // 0x1f524c: 0x0  nop
    ctx->pc = 0x1f524cu;
    // NOP
    // 0x1f5250: 0xa2000012  sb          $zero, 0x12($s0)
    ctx->pc = 0x1f5250u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f5254: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f5254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f5258:
    // 0x1f5258: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1F5258u;
    SET_GPR_U32(ctx, 31, 0x1F5260u);
    ctx->pc = 0x1F525Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5258u;
    // 0x1f525c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1F5258u, 0x1F5260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5260u;
label_1f5260:
    // 0x1f5260: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1f5260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1f5264: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1f5264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f5268: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F5268u;
    {
        const bool branch_taken_0x1f5268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f5268) {
            ctx->pc = 0x1F5284u;
            goto label_1f5284;
        }
    }
    ctx->pc = 0x1F5270u;
    // 0x1f5270: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1f5270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1f5274: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x1f5274u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1f5278: 0x90420017  lbu         $v0, 0x17($v0)
    ctx->pc = 0x1f5278u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 23)));
    // 0x1f527c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f527cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f5280: 0xa2020012  sb          $v0, 0x12($s0)
    ctx->pc = 0x1f5280u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 2));
label_1f5284:
    // 0x1f5284: 0x0  nop
    ctx->pc = 0x1f5284u;
    // NOP
    // 0x1f5288: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f5288u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f528c: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x1f528cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1f5290: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1F5290u;
    {
        const bool branch_taken_0x1f5290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5290) {
            ctx->pc = 0x1F5258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5258;
        }
    }
    ctx->pc = 0x1F5298u;
    // 0x1f5298: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x1f5298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x1f529c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F529Cu;
    {
        const bool branch_taken_0x1f529c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F52A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F529Cu;
        // 0x1f52a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f529c) {
            ctx->pc = 0x1F52A8u;
            goto label_1f52a8;
        }
    }
    ctx->pc = 0x1F52A4u;
    // 0x1f52a4: 0xa202001b  sb          $v0, 0x1B($s0)
    ctx->pc = 0x1f52a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 2));
label_1f52a8:
    // 0x1f52a8: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x1f52a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x1f52ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F52ACu;
    {
        const bool branch_taken_0x1f52ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f52ac) {
            ctx->pc = 0x1F52C0u;
            goto label_1f52c0;
        }
    }
    ctx->pc = 0x1F52B4u;
    // 0x1f52b4: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x1f52b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1f52b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F52B8u;
    {
        const bool branch_taken_0x1f52b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f52b8) {
            ctx->pc = 0x1F52D4u;
            goto label_1f52d4;
        }
    }
    ctx->pc = 0x1F52C0u;
label_1f52c0:
    // 0x1f52c0: 0x92020012  lbu         $v0, 0x12($s0)
    ctx->pc = 0x1f52c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1f52c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F52C4u;
    {
        const bool branch_taken_0x1f52c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f52c4) {
            ctx->pc = 0x1F52D4u;
            goto label_1f52d4;
        }
    }
    ctx->pc = 0x1F52CCu;
    // 0x1f52cc: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1F52CCu;
    SET_GPR_U32(ctx, 31, 0x1F52D4u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1F52CCu, 0x1F52D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F52D4u;
label_1f52d4:
    // 0x1f52d4: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x1f52d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x1f52d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F52D8u;
    {
        const bool branch_taken_0x1f52d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f52d8) {
            ctx->pc = 0x1F52ECu;
            goto label_1f52ec;
        }
    }
    ctx->pc = 0x1F52E0u;
    // 0x1f52e0: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x1f52e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1f52e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F52E4u;
    {
        const bool branch_taken_0x1f52e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F52E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F52E4u;
        // 0x1f52e8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f52e4) {
            ctx->pc = 0x1F5304u;
            goto label_1f5304;
        }
    }
    ctx->pc = 0x1F52ECu;
label_1f52ec:
    // 0x1f52ec: 0x92020012  lbu         $v0, 0x12($s0)
    ctx->pc = 0x1f52ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1f52f0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F52F0u;
    {
        const bool branch_taken_0x1f52f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F52F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F52F0u;
        // 0x1f52f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f52f0) {
            ctx->pc = 0x1F5300u;
            goto label_1f5300;
        }
    }
    ctx->pc = 0x1F52F8u;
    // 0x1f52f8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1F52F8u;
    {
        const bool branch_taken_0x1f52f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F52FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F52F8u;
        // 0x1f52fc: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f52f8) {
            ctx->pc = 0x1F5410u;
            goto label_1f5410;
        }
    }
    ctx->pc = 0x1F5300u;
label_1f5300:
    // 0x1f5300: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f5300u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f5304:
    // 0x1f5304: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1F5304u;
    {
        const bool branch_taken_0x1f5304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5304u;
        // 0x1f5308: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5304) {
            ctx->pc = 0x1F53F8u;
            goto label_1f53f8;
        }
    }
    ctx->pc = 0x1F530Cu;
label_1f530c:
    // 0x1f530c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1f530cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f5310: 0x8e640040  lw          $a0, 0x40($s3)
    ctx->pc = 0x1f5310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1f5314: 0xc04e948  jal         func_13A520
    ctx->pc = 0x1F5314u;
    SET_GPR_U32(ctx, 31, 0x1F531Cu);
    ctx->pc = 0x1F5318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5314u;
    // 0x1f5318: 0x26720040  addiu       $s2, $s3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x1F5314u, 0x1F531Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F531Cu;
label_1f531c:
    // 0x1f531c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F531Cu;
    SET_GPR_U32(ctx, 31, 0x1F5324u);
    ctx->pc = 0x1F5320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F531Cu;
    // 0x1f5320: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F531Cu, 0x1F5324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5324u;
label_1f5324:
    // 0x1f5324: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1f5324u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f5328: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
    ctx->pc = 0x1F5328u;
    {
        const bool branch_taken_0x1f5328 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5328) {
            ctx->pc = 0x1F53ECu;
            goto label_1f53ec;
        }
    }
    ctx->pc = 0x1F5330u;
label_1f5330:
    // 0x1f5330: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1F5330u;
    SET_GPR_U32(ctx, 31, 0x1F5338u);
    ctx->pc = 0x1F5334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5330u;
    // 0x1f5334: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1F5330u, 0x1F5338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5338u;
label_1f5338:
    // 0x1f5338: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1f5338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f533c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1F533Cu;
    SET_GPR_U32(ctx, 31, 0x1F5344u);
    ctx->pc = 0x1F5340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F533Cu;
    // 0x1f5340: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1F533Cu, 0x1F5344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5344u;
label_1f5344:
    // 0x1f5344: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1f5344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f5348: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1f5348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f534c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1F534Cu;
    SET_GPR_U32(ctx, 31, 0x1F5354u);
    ctx->pc = 0x1F5350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F534Cu;
    // 0x1f5350: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1F534Cu, 0x1F5354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5354u;
label_1f5354:
    // 0x1f5354: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1f5354u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1f5358: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1F5358u;
    SET_GPR_U32(ctx, 31, 0x1F5360u);
    ctx->pc = 0x1F535Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5358u;
    // 0x1f535c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1F5358u, 0x1F5360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5360u;
label_1f5360:
    // 0x1f5360: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f5360u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5364: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1F5364u;
    SET_GPR_U32(ctx, 31, 0x1F536Cu);
    ctx->pc = 0x1F5368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5364u;
    // 0x1f5368: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1F5364u, 0x1F536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F536Cu;
label_1f536c:
    // 0x1f536c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1f536cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f5370: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1f5370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5374: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1F5374u;
    SET_GPR_U32(ctx, 31, 0x1F537Cu);
    ctx->pc = 0x1F5378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5374u;
    // 0x1f5378: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1F5374u, 0x1F537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F537Cu;
label_1f537c:
    // 0x1f537c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1f537cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5380: 0x0  nop
    ctx->pc = 0x1f5380u;
    // NOP
    // 0x1f5384: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x1F5384u;
    {
        const bool branch_taken_0x1f5384 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F5388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5384u;
        // 0x1f5388: 0x2141021  addu        $v0, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5384) {
            ctx->pc = 0x1F53D8u;
            goto label_1f53d8;
        }
    }
    ctx->pc = 0x1F538Cu;
    // 0x1f538c: 0x90420013  lbu         $v0, 0x13($v0)
    ctx->pc = 0x1f538cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1f5390: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F5390u;
    {
        const bool branch_taken_0x1f5390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5390) {
            ctx->pc = 0x1F53D8u;
            goto label_1f53d8;
        }
    }
    ctx->pc = 0x1F5398u;
    // 0x1f5398: 0x8e620080  lw          $v0, 0x80($s3)
    ctx->pc = 0x1f5398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
    // 0x1f539c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f539cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f53a0: 0xae620080  sw          $v0, 0x80($s3)
    ctx->pc = 0x1f53a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 128), GPR_U32(ctx, 2));
    // 0x1f53a4: 0x8e620080  lw          $v0, 0x80($s3)
    ctx->pc = 0x1f53a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
    // 0x1f53a8: 0x28410071  slti        $at, $v0, 0x71
    ctx->pc = 0x1f53a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x1f53ac: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1F53ACu;
    {
        const bool branch_taken_0x1f53ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F53B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F53ACu;
        // 0x1f53b0: 0x26740080  addiu       $s4, $s3, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f53ac) {
            ctx->pc = 0x1F53ECu;
            goto label_1f53ec;
        }
    }
    ctx->pc = 0x1F53B4u;
    // 0x1f53b4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1f53b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f53b8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1f53b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f53bc: 0xc04e040  jal         func_138100
    ctx->pc = 0x1F53BCu;
    SET_GPR_U32(ctx, 31, 0x1F53C4u);
    ctx->pc = 0x1F53C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F53BCu;
    // 0x1f53c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138100u, 0x1F53BCu, 0x1F53C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F53C4u;
label_1f53c4:
    // 0x1f53c4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1f53c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f53c8: 0xc04e994  jal         func_13A650
    ctx->pc = 0x1F53C8u;
    SET_GPR_U32(ctx, 31, 0x1F53D0u);
    ctx->pc = 0x1F53CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F53C8u;
    // 0x1f53cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A650u, 0x1F53C8u, 0x1F53D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F53D0u;
label_1f53d0:
    // 0x1f53d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F53D0u;
    {
        const bool branch_taken_0x1f53d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F53D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F53D0u;
        // 0x1f53d4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f53d0) {
            ctx->pc = 0x1F53ECu;
            goto label_1f53ec;
        }
    }
    ctx->pc = 0x1F53D8u;
label_1f53d8:
    // 0x1f53d8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F53D8u;
    SET_GPR_U32(ctx, 31, 0x1F53E0u);
    ctx->pc = 0x1F53DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F53D8u;
    // 0x1f53dc: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F53D8u, 0x1F53E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F53E0u;
label_1f53e0:
    // 0x1f53e0: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1f53e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f53e4: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1F53E4u;
    {
        const bool branch_taken_0x1f53e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f53e4) {
            ctx->pc = 0x1F5330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5330;
        }
    }
    ctx->pc = 0x1F53ECu;
label_1f53ec:
    // 0x1f53ec: 0x0  nop
    ctx->pc = 0x1f53ecu;
    // NOP
    // 0x1f53f0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1f53f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1f53f4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1f53f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1f53f8:
    // 0x1f53f8: 0x8e0200c0  lw          $v0, 0xC0($s0)
    ctx->pc = 0x1f53f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x1f53fc: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x1f53fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f5400: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1F5400u;
    {
        const bool branch_taken_0x1f5400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5400u;
        // 0x1f5404: 0x2119821  addu        $s3, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5400) {
            ctx->pc = 0x1F530Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f530c;
        }
    }
    ctx->pc = 0x1F5408u;
    // 0x1f5408: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f5408u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f540c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1f540cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1f5410:
    // 0x1f5410: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1f5410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f5414: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1f5414u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f5418: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1f5418u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f541c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1f541cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f5420: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1f5420u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f5424: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f5424u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f5428: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f5428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f542c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f542cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f5430: 0x3e00008  jr          $ra
    ctx->pc = 0x1F5430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F5434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5430u;
        // 0x1f5434: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5438u;
    // 0x1f5438: 0x0  nop
    ctx->pc = 0x1f5438u;
    // NOP
    // 0x1f543c: 0x0  nop
    ctx->pc = 0x1f543cu;
    // NOP
    ctx->pc = 0x1f5440u;
}
