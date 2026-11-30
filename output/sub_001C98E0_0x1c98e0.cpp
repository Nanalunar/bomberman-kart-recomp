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

// Function: sub_001C98E0
// Address: 0x1c98e0 - 0x1c9e40
void sub_001C98E0_0x1c98e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C98E0_0x1c98e0");
#endif

    switch (ctx->pc) {
        case 0x1c999cu: goto label_1c999c;
        case 0x1c99a4u: goto label_1c99a4;
        case 0x1c9a14u: goto label_1c9a14;
        case 0x1c9a1cu: goto label_1c9a1c;
        case 0x1c9a44u: goto label_1c9a44;
        case 0x1c9a88u: goto label_1c9a88;
        case 0x1c9ac8u: goto label_1c9ac8;
        case 0x1c9af4u: goto label_1c9af4;
        case 0x1c9b28u: goto label_1c9b28;
        case 0x1c9b60u: goto label_1c9b60;
        case 0x1c9b88u: goto label_1c9b88;
        case 0x1c9bb4u: goto label_1c9bb4;
        case 0x1c9bdcu: goto label_1c9bdc;
        case 0x1c9bfcu: goto label_1c9bfc;
        case 0x1c9c04u: goto label_1c9c04;
        case 0x1c9c24u: goto label_1c9c24;
        case 0x1c9c2cu: goto label_1c9c2c;
        case 0x1c9c58u: goto label_1c9c58;
        case 0x1c9c80u: goto label_1c9c80;
        case 0x1c9cacu: goto label_1c9cac;
        case 0x1c9cecu: goto label_1c9cec;
        case 0x1c9d24u: goto label_1c9d24;
        case 0x1c9d4cu: goto label_1c9d4c;
        case 0x1c9d78u: goto label_1c9d78;
        case 0x1c9db0u: goto label_1c9db0;
        case 0x1c9e1cu: goto label_1c9e1c;
        default: break;
    }

    ctx->pc = 0x1c98e0u;

    // 0x1c98e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c98e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c98e4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1c98e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c98e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c98e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c98ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c98ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c98f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c98f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c98f4: 0x8ca2011c  lw          $v0, 0x11C($a1)
    ctx->pc = 0x1c98f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1c98f8: 0x8cb002ec  lw          $s0, 0x2EC($a1)
    ctx->pc = 0x1c98f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c98fc: 0x94430018  lhu         $v1, 0x18($v0)
    ctx->pc = 0x1c98fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c9900: 0x146a0028  bne         $v1, $t2, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C9900u;
    {
        const bool branch_taken_0x1c9900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 10));
        ctx->pc = 0x1C9904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9900u;
        // 0x1c9904: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9900) {
            ctx->pc = 0x1C99A4u;
            goto label_1c99a4;
        }
    }
    ctx->pc = 0x1C9908u;
    // 0x1c9908: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x1c9908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c990c: 0x3c023b44  lui         $v0, 0x3B44
    ctx->pc = 0x1c990cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15172 << 16));
    // 0x1c9910: 0x34439ba6  ori         $v1, $v0, 0x9BA6
    ctx->pc = 0x1c9910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39846);
    // 0x1c9914: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c9914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9918: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c9918u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c991c: 0x3c023b03  lui         $v0, 0x3B03
    ctx->pc = 0x1c991cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15107 << 16));
    // 0x1c9920: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1c9920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1c9924: 0x24050061  addiu       $a1, $zero, 0x61
    ctx->pc = 0x1c9924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1c9928: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9928u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c992c: 0x262602a0  addiu       $a2, $s1, 0x2A0
    ctx->pc = 0x1c992cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 672));
    // 0x1c9930: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c9930u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c9934: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c9934u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9938: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1c9938u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1c993c: 0x3c023bdd  lui         $v0, 0x3BDD
    ctx->pc = 0x1c993cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15325 << 16));
    // 0x1c9940: 0x34432f1b  ori         $v1, $v0, 0x2F1B
    ctx->pc = 0x1c9940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12059);
    // 0x1c9944: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1c9944u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c9948: 0x3c023c17  lui         $v0, 0x3C17
    ctx->pc = 0x1c9948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15383 << 16));
    // 0x1c994c: 0x34428d50  ori         $v0, $v0, 0x8D50
    ctx->pc = 0x1c994cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36176);
    // 0x1c9950: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9950u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1c9954: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1c9954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9958: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1c9958u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1c995c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1c995cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c9960: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c9960u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c9964: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x1c9964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1c9968: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1c9968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c996c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1c996cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1c9970: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x1c9970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1c9974: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x1c9974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9978: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1c9978u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1c997c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1c997cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x1c9980: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x1c9980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9984: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1c9984u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1c9988: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x1c9988u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x1c998c: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x1c998cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9990: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1c9990u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1c9994: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C9994u;
    SET_GPR_U32(ctx, 31, 0x1C999Cu);
    ctx->pc = 0x1C9998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9994u;
    // 0x1c9998: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C9994u, 0x1C999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C999Cu;
label_1c999c:
    // 0x1c999c: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x1C999Cu;
    {
        const bool branch_taken_0x1c999c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C99A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C999Cu;
        // 0x1c99a0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c999c) {
            ctx->pc = 0x1C9DA0u;
            goto label_1c9da0;
        }
    }
    ctx->pc = 0x1C99A4u;
label_1c99a4:
    // 0x1c99a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c99a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c99a8: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C99A8u;
    {
        const bool branch_taken_0x1c99a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C99ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C99A8u;
        // 0x1c99ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c99a8) {
            ctx->pc = 0x1C9A1Cu;
            goto label_1c9a1c;
        }
    }
    ctx->pc = 0x1C99B0u;
    // 0x1c99b0: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x1c99b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c99b4: 0x3c023b44  lui         $v0, 0x3B44
    ctx->pc = 0x1c99b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15172 << 16));
    // 0x1c99b8: 0x34439ba6  ori         $v1, $v0, 0x9BA6
    ctx->pc = 0x1c99b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39846);
    // 0x1c99bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c99bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c99c0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1c99c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c99c4: 0x3c023bdd  lui         $v0, 0x3BDD
    ctx->pc = 0x1c99c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15325 << 16));
    // 0x1c99c8: 0x34422f1b  ori         $v0, $v0, 0x2F1B
    ctx->pc = 0x1c99c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12059);
    // 0x1c99cc: 0x24050061  addiu       $a1, $zero, 0x61
    ctx->pc = 0x1c99ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1c99d0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c99d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c99d4: 0x262602a0  addiu       $a2, $s1, 0x2A0
    ctx->pc = 0x1c99d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 672));
    // 0x1c99d8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c99d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c99dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c99dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c99e0: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1c99e0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1c99e4: 0x3c023c17  lui         $v0, 0x3C17
    ctx->pc = 0x1c99e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15383 << 16));
    // 0x1c99e8: 0x34428d50  ori         $v0, $v0, 0x8D50
    ctx->pc = 0x1c99e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36176);
    // 0x1c99ec: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1c99ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c99f0: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x1c99f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1c99f4: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x1c99f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c99f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c99f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c99fc: 0x0  nop
    ctx->pc = 0x1c99fcu;
    // NOP
    // 0x1c9a00: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1c9a00u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1c9a04: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c9a04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c9a08: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x1c9a08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1c9a0c: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C9A0Cu;
    SET_GPR_U32(ctx, 31, 0x1C9A14u);
    ctx->pc = 0x1C9A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9A0Cu;
    // 0x1c9a10: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C9A0Cu, 0x1C9A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9A14u;
label_1c9a14:
    // 0x1c9a14: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x1C9A14u;
    {
        const bool branch_taken_0x1c9a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9a14) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9A1Cu;
label_1c9a1c:
    // 0x1c9a1c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9A1Cu;
    {
        const bool branch_taken_0x1c9a1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9a1c) {
            ctx->pc = 0x1C9A44u;
            goto label_1c9a44;
        }
    }
    ctx->pc = 0x1C9A24u;
    // 0x1c9a24: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9a28: 0x3c023ccc  lui         $v0, 0x3CCC
    ctx->pc = 0x1c9a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15564 << 16));
    // 0x1c9a2c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c9a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c9a30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9a30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9a34: 0x0  nop
    ctx->pc = 0x1c9a34u;
    // NOP
    // 0x1c9a38: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c9a38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c9a3c: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x1C9A3Cu;
    {
        const bool branch_taken_0x1c9a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9A3Cu;
        // 0x1c9a40: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9a3c) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9A44u;
label_1c9a44:
    // 0x1c9a44: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c9a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c9a48: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C9A48u;
    {
        const bool branch_taken_0x1c9a48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9A48u;
        // 0x1c9a4c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9a48) {
            ctx->pc = 0x1C9A88u;
            goto label_1c9a88;
        }
    }
    ctx->pc = 0x1C9A50u;
    // 0x1c9a50: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x1c9a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c9a54: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x1c9a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x1c9a58: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x1c9a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c9a5c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c9a5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c9a60: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x1c9a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x1c9a64: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c9a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c9a68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9a68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9a6c: 0x0  nop
    ctx->pc = 0x1c9a6cu;
    // NOP
    // 0x1c9a70: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1c9a70u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1c9a74: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9a74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1c9a78: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1c9a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9a7c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c9a7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c9a80: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x1C9A80u;
    {
        const bool branch_taken_0x1c9a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9A80u;
        // 0x1c9a84: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9a80) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9A88u;
label_1c9a88:
    // 0x1c9a88: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C9A88u;
    {
        const bool branch_taken_0x1c9a88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9a88) {
            ctx->pc = 0x1C9AC8u;
            goto label_1c9ac8;
        }
    }
    ctx->pc = 0x1C9A90u;
    // 0x1c9a90: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x1c9a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c9a94: 0x3c023d42  lui         $v0, 0x3D42
    ctx->pc = 0x1c9a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15682 << 16));
    // 0x1c9a98: 0x34438f5c  ori         $v1, $v0, 0x8F5C
    ctx->pc = 0x1c9a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36700);
    // 0x1c9a9c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c9a9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c9aa0: 0x3c023ce1  lui         $v0, 0x3CE1
    ctx->pc = 0x1c9aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15585 << 16));
    // 0x1c9aa4: 0x344247ae  ori         $v0, $v0, 0x47AE
    ctx->pc = 0x1c9aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18350);
    // 0x1c9aa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9aa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9aac: 0x0  nop
    ctx->pc = 0x1c9aacu;
    // NOP
    // 0x1c9ab0: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1c9ab0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1c9ab4: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9ab4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1c9ab8: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1c9ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9abc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c9abcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c9ac0: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x1C9AC0u;
    {
        const bool branch_taken_0x1c9ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9AC0u;
        // 0x1c9ac4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9ac0) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9AC8u;
label_1c9ac8:
    // 0x1c9ac8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1c9ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c9acc: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9ACCu;
    {
        const bool branch_taken_0x1c9acc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9ACCu;
        // 0x1c9ad0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9acc) {
            ctx->pc = 0x1C9AF4u;
            goto label_1c9af4;
        }
    }
    ctx->pc = 0x1C9AD4u;
    // 0x1c9ad4: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9ad8: 0x3c023cf5  lui         $v0, 0x3CF5
    ctx->pc = 0x1c9ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15605 << 16));
    // 0x1c9adc: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x1c9adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1c9ae0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9ae0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9ae4: 0x0  nop
    ctx->pc = 0x1c9ae4u;
    // NOP
    // 0x1c9ae8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c9ae8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c9aec: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x1C9AECu;
    {
        const bool branch_taken_0x1c9aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9AECu;
        // 0x1c9af0: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9aec) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9AF4u;
label_1c9af4:
    // 0x1c9af4: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C9AF4u;
    {
        const bool branch_taken_0x1c9af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9af4) {
            ctx->pc = 0x1C9B28u;
            goto label_1c9b28;
        }
    }
    ctx->pc = 0x1C9AFCu;
    // 0x1c9afc: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1c9afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9b00: 0x3c023cf5  lui         $v0, 0x3CF5
    ctx->pc = 0x1c9b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15605 << 16));
    // 0x1c9b04: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x1c9b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1c9b08: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c9b08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c9b0c: 0x0  nop
    ctx->pc = 0x1c9b0cu;
    // NOP
    // 0x1c9b10: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c9b10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c9b14: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1c9b14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1c9b18: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1c9b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9b1c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c9b1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c9b20: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x1C9B20u;
    {
        const bool branch_taken_0x1c9b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9B20u;
        // 0x1c9b24: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9b20) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9B28u;
label_1c9b28:
    // 0x1c9b28: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1c9b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c9b2c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C9B2Cu;
    {
        const bool branch_taken_0x1c9b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9B2Cu;
        // 0x1c9b30: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9b2c) {
            ctx->pc = 0x1C9B60u;
            goto label_1c9b60;
        }
    }
    ctx->pc = 0x1C9B34u;
    // 0x1c9b34: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1c9b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9b38: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x1c9b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x1c9b3c: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1c9b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1c9b40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c9b40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c9b44: 0x0  nop
    ctx->pc = 0x1c9b44u;
    // NOP
    // 0x1c9b48: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c9b48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c9b4c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1c9b4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1c9b50: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1c9b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9b54: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c9b54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c9b58: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x1C9B58u;
    {
        const bool branch_taken_0x1c9b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9B58u;
        // 0x1c9b5c: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9b58) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9B60u;
label_1c9b60:
    // 0x1c9b60: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9B60u;
    {
        const bool branch_taken_0x1c9b60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9b60) {
            ctx->pc = 0x1C9B88u;
            goto label_1c9b88;
        }
    }
    ctx->pc = 0x1C9B68u;
    // 0x1c9b68: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9b6c: 0x3c023c75  lui         $v0, 0x3C75
    ctx->pc = 0x1c9b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15477 << 16));
    // 0x1c9b70: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x1c9b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1c9b74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9b74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9b78: 0x0  nop
    ctx->pc = 0x1c9b78u;
    // NOP
    // 0x1c9b7c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c9b7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c9b80: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x1C9B80u;
    {
        const bool branch_taken_0x1c9b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9B80u;
        // 0x1c9b84: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9b80) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9B88u;
label_1c9b88:
    // 0x1c9b88: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c9b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c9b8c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9B8Cu;
    {
        const bool branch_taken_0x1c9b8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9B8Cu;
        // 0x1c9b90: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9b8c) {
            ctx->pc = 0x1C9BB4u;
            goto label_1c9bb4;
        }
    }
    ctx->pc = 0x1C9B94u;
    // 0x1c9b94: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9b98: 0x3c023b83  lui         $v0, 0x3B83
    ctx->pc = 0x1c9b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15235 << 16));
    // 0x1c9b9c: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1c9b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1c9ba0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9ba0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9ba4: 0x0  nop
    ctx->pc = 0x1c9ba4u;
    // NOP
    // 0x1c9ba8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c9ba8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c9bac: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1C9BACu;
    {
        const bool branch_taken_0x1c9bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9BACu;
        // 0x1c9bb0: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9bac) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9BB4u;
label_1c9bb4:
    // 0x1c9bb4: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C9BB4u;
    {
        const bool branch_taken_0x1c9bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9bb4) {
            ctx->pc = 0x1C9C2Cu;
            goto label_1c9c2c;
        }
    }
    ctx->pc = 0x1C9BBCu;
    // 0x1c9bbc: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9bc0: 0x3c023ccc  lui         $v0, 0x3CCC
    ctx->pc = 0x1c9bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15564 << 16));
    // 0x1c9bc4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c9bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c9bc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9bc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9bcc: 0x0  nop
    ctx->pc = 0x1c9bccu;
    // NOP
    // 0x1c9bd0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c9bd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c9bd4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C9BD4u;
    SET_GPR_U32(ctx, 31, 0x1C9BDCu);
    ctx->pc = 0x1C9BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9BD4u;
    // 0x1c9bd8: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C9BD4u, 0x1C9BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9BDCu;
label_1c9bdc:
    // 0x1c9bdc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9be0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c9be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9be4: 0x2447003f  addiu       $a3, $v0, 0x3F
    ctx->pc = 0x1c9be4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x1c9be8: 0x24050086  addiu       $a1, $zero, 0x86
    ctx->pc = 0x1c9be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x1c9bec: 0x262602a0  addiu       $a2, $s1, 0x2A0
    ctx->pc = 0x1c9becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 672));
    // 0x1c9bf0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c9bf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9bf4: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1C9BF4u;
    SET_GPR_U32(ctx, 31, 0x1C9BFCu);
    ctx->pc = 0x1C9BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9BF4u;
    // 0x1c9bf8: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1C9BF4u, 0x1C9BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9BFCu;
label_1c9bfc:
    // 0x1c9bfc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C9BFCu;
    SET_GPR_U32(ctx, 31, 0x1C9C04u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C9BFCu, 0x1C9C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9C04u;
label_1c9c04:
    // 0x1c9c04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c9c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9c0c: 0x2447007f  addiu       $a3, $v0, 0x7F
    ctx->pc = 0x1c9c0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 127));
    // 0x1c9c10: 0x24050089  addiu       $a1, $zero, 0x89
    ctx->pc = 0x1c9c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x1c9c14: 0x262602a0  addiu       $a2, $s1, 0x2A0
    ctx->pc = 0x1c9c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 672));
    // 0x1c9c18: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1c9c18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9c1c: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1C9C1Cu;
    SET_GPR_U32(ctx, 31, 0x1C9C24u);
    ctx->pc = 0x1C9C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9C1Cu;
    // 0x1c9c20: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1C9C1Cu, 0x1C9C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9C24u;
label_1c9c24:
    // 0x1c9c24: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1C9C24u;
    {
        const bool branch_taken_0x1c9c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9c24) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9C2Cu;
label_1c9c2c:
    // 0x1c9c2c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1c9c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c9c30: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9C30u;
    {
        const bool branch_taken_0x1c9c30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9C30u;
        // 0x1c9c34: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9c30) {
            ctx->pc = 0x1C9C58u;
            goto label_1c9c58;
        }
    }
    ctx->pc = 0x1C9C38u;
    // 0x1c9c38: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9c3c: 0x3c023d38  lui         $v0, 0x3D38
    ctx->pc = 0x1c9c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15672 << 16));
    // 0x1c9c40: 0x344251ec  ori         $v0, $v0, 0x51EC
    ctx->pc = 0x1c9c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20972);
    // 0x1c9c44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9c44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9c48: 0x0  nop
    ctx->pc = 0x1c9c48u;
    // NOP
    // 0x1c9c4c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c9c4cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c9c50: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x1C9C50u;
    {
        const bool branch_taken_0x1c9c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9C50u;
        // 0x1c9c54: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9c50) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9C58u;
label_1c9c58:
    // 0x1c9c58: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9C58u;
    {
        const bool branch_taken_0x1c9c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9c58) {
            ctx->pc = 0x1C9C80u;
            goto label_1c9c80;
        }
    }
    ctx->pc = 0x1C9C60u;
    // 0x1c9c60: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9c64: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1c9c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1c9c68: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c9c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c9c6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9c6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9c70: 0x0  nop
    ctx->pc = 0x1c9c70u;
    // NOP
    // 0x1c9c74: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c9c74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c9c78: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1C9C78u;
    {
        const bool branch_taken_0x1c9c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9C78u;
        // 0x1c9c7c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9c78) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9C80u;
label_1c9c80:
    // 0x1c9c80: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1c9c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1c9c84: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9C84u;
    {
        const bool branch_taken_0x1c9c84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9C84u;
        // 0x1c9c88: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9c84) {
            ctx->pc = 0x1C9CACu;
            goto label_1c9cac;
        }
    }
    ctx->pc = 0x1C9C8Cu;
    // 0x1c9c8c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9c90: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x1c9c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x1c9c94: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c9c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c9c98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9c98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9c9c: 0x0  nop
    ctx->pc = 0x1c9c9cu;
    // NOP
    // 0x1c9ca0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c9ca0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c9ca4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1C9CA4u;
    {
        const bool branch_taken_0x1c9ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9CA4u;
        // 0x1c9ca8: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9ca4) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9CACu;
label_1c9cac:
    // 0x1c9cac: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C9CACu;
    {
        const bool branch_taken_0x1c9cac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9cac) {
            ctx->pc = 0x1C9CECu;
            goto label_1c9cec;
        }
    }
    ctx->pc = 0x1C9CB4u;
    // 0x1c9cb4: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x1c9cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c9cb8: 0x3c023b23  lui         $v0, 0x3B23
    ctx->pc = 0x1c9cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15139 << 16));
    // 0x1c9cbc: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x1c9cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c9cc0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c9cc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c9cc4: 0x3c023bf5  lui         $v0, 0x3BF5
    ctx->pc = 0x1c9cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15349 << 16));
    // 0x1c9cc8: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x1c9cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1c9ccc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9cccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9cd0: 0x0  nop
    ctx->pc = 0x1c9cd0u;
    // NOP
    // 0x1c9cd4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1c9cd4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1c9cd8: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9cd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1c9cdc: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1c9cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9ce0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c9ce0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c9ce4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1C9CE4u;
    {
        const bool branch_taken_0x1c9ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9CE4u;
        // 0x1c9ce8: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9ce4) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9CECu;
label_1c9cec:
    // 0x1c9cec: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1c9cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c9cf0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C9CF0u;
    {
        const bool branch_taken_0x1c9cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9CF0u;
        // 0x1c9cf4: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9cf0) {
            ctx->pc = 0x1C9D24u;
            goto label_1c9d24;
        }
    }
    ctx->pc = 0x1C9CF8u;
    // 0x1c9cf8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1c9cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9cfc: 0x3c023a03  lui         $v0, 0x3A03
    ctx->pc = 0x1c9cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14851 << 16));
    // 0x1c9d00: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1c9d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1c9d04: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c9d04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c9d08: 0x0  nop
    ctx->pc = 0x1c9d08u;
    // NOP
    // 0x1c9d0c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c9d0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c9d10: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1c9d10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1c9d14: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1c9d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9d18: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c9d18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c9d1c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1C9D1Cu;
    {
        const bool branch_taken_0x1c9d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9D1Cu;
        // 0x1c9d20: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9d1c) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9D24u;
label_1c9d24:
    // 0x1c9d24: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9D24u;
    {
        const bool branch_taken_0x1c9d24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9d24) {
            ctx->pc = 0x1C9D4Cu;
            goto label_1c9d4c;
        }
    }
    ctx->pc = 0x1C9D2Cu;
    // 0x1c9d2c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9d30: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1c9d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1c9d34: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c9d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c9d38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9d38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9d3c: 0x0  nop
    ctx->pc = 0x1c9d3cu;
    // NOP
    // 0x1c9d40: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c9d40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c9d44: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1C9D44u;
    {
        const bool branch_taken_0x1c9d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9D44u;
        // 0x1c9d48: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9d44) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9D4Cu;
label_1c9d4c:
    // 0x1c9d4c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1c9d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c9d50: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9D50u;
    {
        const bool branch_taken_0x1c9d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9D50u;
        // 0x1c9d54: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9d50) {
            ctx->pc = 0x1C9D78u;
            goto label_1c9d78;
        }
    }
    ctx->pc = 0x1C9D58u;
    // 0x1c9d58: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9d5c: 0x3c023aa3  lui         $v0, 0x3AA3
    ctx->pc = 0x1c9d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15011 << 16));
    // 0x1c9d60: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c9d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c9d64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9d64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9d68: 0x0  nop
    ctx->pc = 0x1c9d68u;
    // NOP
    // 0x1c9d6c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c9d6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c9d70: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1C9D70u;
    {
        const bool branch_taken_0x1c9d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9D70u;
        // 0x1c9d74: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9d70) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9D78u;
label_1c9d78:
    // 0x1c9d78: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C9D78u;
    {
        const bool branch_taken_0x1c9d78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9d78) {
            ctx->pc = 0x1C9D9Cu;
            goto label_1c9d9c;
        }
    }
    ctx->pc = 0x1C9D80u;
    // 0x1c9d80: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1c9d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9d84: 0x3c023b75  lui         $v0, 0x3B75
    ctx->pc = 0x1c9d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15221 << 16));
    // 0x1c9d88: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x1c9d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1c9d8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9d8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9d90: 0x0  nop
    ctx->pc = 0x1c9d90u;
    // NOP
    // 0x1c9d94: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c9d94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c9d98: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1c9d98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_1c9d9c:
    // 0x1c9d9c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c9d9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c9da0:
    // 0x1c9da0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c9da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9da4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c9da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c9da8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1c9da8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c9dac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1c9dacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1c9db0:
    // 0x1c9db0: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x1c9db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1c9db4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1c9db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9db8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1c9db8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c9dbc: 0x0  nop
    ctx->pc = 0x1c9dbcu;
    // NOP
    // 0x1c9dc0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9DC0u;
    {
        const bool branch_taken_0x1c9dc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c9dc0) {
            ctx->pc = 0x1C9DD0u;
            goto label_1c9dd0;
        }
    }
    ctx->pc = 0x1C9DC8u;
    // 0x1c9dc8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1c9dc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1c9dcc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c9dccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1c9dd0:
    // 0x1c9dd0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1c9dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9dd4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1c9dd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c9dd8: 0x0  nop
    ctx->pc = 0x1c9dd8u;
    // NOP
    // 0x1c9ddc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9DDCu;
    {
        const bool branch_taken_0x1c9ddc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c9ddc) {
            ctx->pc = 0x1C9DECu;
            goto label_1c9dec;
        }
    }
    ctx->pc = 0x1C9DE4u;
    // 0x1c9de4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1c9de4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1c9de8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c9de8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1c9dec:
    // 0x1c9dec: 0x0  nop
    ctx->pc = 0x1c9decu;
    // NOP
    // 0x1c9df0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c9df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c9df4: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x1c9df4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1c9df8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1C9DF8u;
    {
        const bool branch_taken_0x1c9df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9DF8u;
        // 0x1c9dfc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9df8) {
            ctx->pc = 0x1C9DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9db0;
        }
    }
    ctx->pc = 0x1C9E00u;
    // 0x1c9e00: 0x8e2202e8  lw          $v0, 0x2E8($s1)
    ctx->pc = 0x1c9e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 744)));
    // 0x1c9e04: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c9e04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c9e08: 0x24846b20  addiu       $a0, $a0, 0x6B20
    ctx->pc = 0x1c9e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27424));
    // 0x1c9e0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c9e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9e10: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c9e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c9e14: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C9E14u;
    SET_GPR_U32(ctx, 31, 0x1C9E1Cu);
    ctx->pc = 0x1C9E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9E14u;
    // 0x1c9e18: 0xae2202e8  sw          $v0, 0x2E8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C9E14u, 0x1C9E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9E1Cu;
label_1c9e1c:
    // 0x1c9e1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c9e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c9e20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c9e20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9e24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c9e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c9e28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c9e28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c9e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9E2Cu;
        // 0x1c9e30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9E34u;
    // 0x1c9e34: 0x0  nop
    ctx->pc = 0x1c9e34u;
    // NOP
    // 0x1c9e38: 0x0  nop
    ctx->pc = 0x1c9e38u;
    // NOP
    // 0x1c9e3c: 0x0  nop
    ctx->pc = 0x1c9e3cu;
    // NOP
    ctx->pc = 0x1c9e40u;
}
