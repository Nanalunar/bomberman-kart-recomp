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

// Function: sub_00240E30
// Address: 0x240e30 - 0x241240
void sub_00240E30_0x240e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240E30_0x240e30");
#endif

    switch (ctx->pc) {
        case 0x240ea4u: goto label_240ea4;
        case 0x240eb8u: goto label_240eb8;
        case 0x240f0cu: goto label_240f0c;
        case 0x240f20u: goto label_240f20;
        case 0x240f34u: goto label_240f34;
        case 0x240f48u: goto label_240f48;
        case 0x240f5cu: goto label_240f5c;
        case 0x240f70u: goto label_240f70;
        case 0x240f84u: goto label_240f84;
        case 0x240f98u: goto label_240f98;
        case 0x240facu: goto label_240fac;
        case 0x240fc0u: goto label_240fc0;
        case 0x240fd4u: goto label_240fd4;
        case 0x240fe8u: goto label_240fe8;
        case 0x240ffcu: goto label_240ffc;
        case 0x241010u: goto label_241010;
        case 0x241024u: goto label_241024;
        case 0x241038u: goto label_241038;
        case 0x241070u: goto label_241070;
        case 0x241084u: goto label_241084;
        case 0x241098u: goto label_241098;
        case 0x2410c4u: goto label_2410c4;
        case 0x2410d8u: goto label_2410d8;
        case 0x241104u: goto label_241104;
        case 0x241134u: goto label_241134;
        case 0x241148u: goto label_241148;
        case 0x241174u: goto label_241174;
        case 0x2411a4u: goto label_2411a4;
        case 0x2411b8u: goto label_2411b8;
        case 0x2411e4u: goto label_2411e4;
        case 0x2411f8u: goto label_2411f8;
        case 0x24120cu: goto label_24120c;
        case 0x241224u: goto label_241224;
        default: break;
    }

    ctx->pc = 0x240e30u;

    // 0x240e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x240e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x240e34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x240e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x240e38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x240e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x240e3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x240e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x240e40: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240e40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240e44: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240e44u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240e48: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x240e48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x240e4c: 0x842249a0  lh          $v0, 0x49A0($at)
    ctx->pc = 0x240e4cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A0u));
    // 0x240e50: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x240e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240e54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x240e54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x240e58: 0x14400077  bnez        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x240E58u;
    {
        const bool branch_taken_0x240e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x240e58) {
            ctx->pc = 0x241038u;
            goto label_241038;
        }
    }
    ctx->pc = 0x240E60u;
    // 0x240e60: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x240e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x240e64: 0x842249a2  lh          $v0, 0x49A2($at)
    ctx->pc = 0x240e64u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A2u));
    // 0x240e68: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x240e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240e6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x240e6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x240e70: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x240e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x240e74: 0x1062006b  beq         $v1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x240E74u;
    {
        const bool branch_taken_0x240e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x240e74) {
            ctx->pc = 0x241024u;
            goto label_241024;
        }
    }
    ctx->pc = 0x240E7Cu;
    // 0x240e7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x240e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x240e80: 0x10620063  beq         $v1, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x240E80u;
    {
        const bool branch_taken_0x240e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x240e80) {
            ctx->pc = 0x241010u;
            goto label_241010;
        }
    }
    ctx->pc = 0x240E88u;
    // 0x240e88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x240e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240e8c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x240E8Cu;
    {
        const bool branch_taken_0x240e8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x240e8c) {
            ctx->pc = 0x240EB8u;
            goto label_240eb8;
        }
    }
    ctx->pc = 0x240E94u;
    // 0x240e94: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x240E94u;
    {
        const bool branch_taken_0x240e94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x240e94) {
            ctx->pc = 0x240EA4u;
            goto label_240ea4;
        }
    }
    ctx->pc = 0x240E9Cu;
    // 0x240e9c: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x240E9Cu;
    {
        const bool branch_taken_0x240e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240e9c) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240EA4u;
label_240ea4:
    // 0x240ea4: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x240ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x240ea8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240ea8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240eac: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240eacu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240eb0: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x240EB0u;
    {
        const bool branch_taken_0x240eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240eb0) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240EB8u;
label_240eb8:
    // 0x240eb8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x240eb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x240ebc: 0x842249a6  lh          $v0, 0x49A6($at)
    ctx->pc = 0x240ebcu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A6u));
    // 0x240ec0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x240ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240ec4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x240ec4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x240ec8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x240ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240ecc: 0x146200d2  bne         $v1, $v0, . + 4 + (0xD2 << 2)
    ctx->pc = 0x240ECCu;
    {
        const bool branch_taken_0x240ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x240ecc) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240ED4u;
    // 0x240ed4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x240ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x240ed8: 0x842249b4  lh          $v0, 0x49B4($at)
    ctx->pc = 0x240ed8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B4u));
    // 0x240edc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x240edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240ee0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x240ee0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x240ee4: 0x2c41000d  sltiu       $at, $v0, 0xD
    ctx->pc = 0x240ee4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x240ee8: 0x102000cb  beqz        $at, . + 4 + (0xCB << 2)
    ctx->pc = 0x240EE8u;
    {
        const bool branch_taken_0x240ee8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x240ee8) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240EF0u;
    // 0x240ef0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x240ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x240ef4: 0x24636550  addiu       $v1, $v1, 0x6550
    ctx->pc = 0x240ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25936));
    // 0x240ef8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x240ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x240efc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x240efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x240f00: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x240f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x240f04: 0x400008  jr          $v0
    ctx->pc = 0x240F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x240F0Cu: goto label_240f0c;
            case 0x240F20u: goto label_240f20;
            case 0x240F34u: goto label_240f34;
            case 0x240F48u: goto label_240f48;
            case 0x240F5Cu: goto label_240f5c;
            case 0x240F70u: goto label_240f70;
            case 0x240F84u: goto label_240f84;
            case 0x240F98u: goto label_240f98;
            case 0x240FACu: goto label_240fac;
            case 0x240FC0u: goto label_240fc0;
            case 0x240FD4u: goto label_240fd4;
            case 0x240FE8u: goto label_240fe8;
            case 0x240FFCu: goto label_240ffc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240F04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x240F0Cu;
label_240f0c:
    // 0x240f0c: 0x2402004d  addiu       $v0, $zero, 0x4D
    ctx->pc = 0x240f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x240f10: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240f10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240f14: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240f14u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240f18: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x240F18u;
    {
        const bool branch_taken_0x240f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240f18) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240F20u;
label_240f20:
    // 0x240f20: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x240f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x240f24: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240f24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240f28: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240f28u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240f2c: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x240F2Cu;
    {
        const bool branch_taken_0x240f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240f2c) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240F34u;
label_240f34:
    // 0x240f34: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x240f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x240f38: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240f38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240f3c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240f3cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240f40: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x240F40u;
    {
        const bool branch_taken_0x240f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240f40) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240F48u;
label_240f48:
    // 0x240f48: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x240f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x240f4c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240f4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240f50: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240f50u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240f54: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x240F54u;
    {
        const bool branch_taken_0x240f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240f54) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240F5Cu;
label_240f5c:
    // 0x240f5c: 0x24020051  addiu       $v0, $zero, 0x51
    ctx->pc = 0x240f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x240f60: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240f60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240f64: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240f64u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240f68: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x240F68u;
    {
        const bool branch_taken_0x240f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240f68) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240F70u;
label_240f70:
    // 0x240f70: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x240f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x240f74: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240f74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240f78: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240f78u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240f7c: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x240F7Cu;
    {
        const bool branch_taken_0x240f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240f7c) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240F84u;
label_240f84:
    // 0x240f84: 0x24020053  addiu       $v0, $zero, 0x53
    ctx->pc = 0x240f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x240f88: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240f88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240f8c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240f8cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240f90: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x240F90u;
    {
        const bool branch_taken_0x240f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240f90) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240F98u;
label_240f98:
    // 0x240f98: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x240f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x240f9c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240f9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240fa0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240fa0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240fa4: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x240FA4u;
    {
        const bool branch_taken_0x240fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240fa4) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240FACu;
label_240fac:
    // 0x240fac: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x240facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x240fb0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240fb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240fb4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240fb4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240fb8: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x240FB8u;
    {
        const bool branch_taken_0x240fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240fb8) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240FC0u;
label_240fc0:
    // 0x240fc0: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x240fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x240fc4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240fc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240fc8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240fc8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240fcc: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x240FCCu;
    {
        const bool branch_taken_0x240fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240fcc) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240FD4u;
label_240fd4:
    // 0x240fd4: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x240fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x240fd8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240fd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240fdc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240fdcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240fe0: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x240FE0u;
    {
        const bool branch_taken_0x240fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240fe0) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240FE8u;
label_240fe8:
    // 0x240fe8: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x240fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x240fec: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x240fecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240ff0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x240ff0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x240ff4: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x240FF4u;
    {
        const bool branch_taken_0x240ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240ff4) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x240FFCu;
label_240ffc:
    // 0x240ffc: 0x24020059  addiu       $v0, $zero, 0x59
    ctx->pc = 0x240ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x241000: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x241000u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241004: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x241004u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x241008: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x241008u;
    {
        const bool branch_taken_0x241008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241008) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x241010u;
label_241010:
    // 0x241010: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x241010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x241014: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x241014u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241018: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x241018u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x24101c: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x24101Cu;
    {
        const bool branch_taken_0x24101c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24101c) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x241024u;
label_241024:
    // 0x241024: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x241024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x241028: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x241028u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24102c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x24102cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x241030: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x241030u;
    {
        const bool branch_taken_0x241030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241030) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x241038u;
label_241038:
    // 0x241038: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x241038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24103c: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x24103cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x241040: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x241040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241044: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241044u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x241048: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x241048u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x24104c: 0x10200072  beqz        $at, . + 4 + (0x72 << 2)
    ctx->pc = 0x24104Cu;
    {
        const bool branch_taken_0x24104c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24104c) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x241054u;
    // 0x241054: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x241054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x241058: 0x24636520  addiu       $v1, $v1, 0x6520
    ctx->pc = 0x241058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25888));
    // 0x24105c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24105cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x241060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x241060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x241064: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x241064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x241068: 0x400008  jr          $v0
    ctx->pc = 0x241068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x241070u: goto label_241070;
            case 0x241084u: goto label_241084;
            case 0x241098u: goto label_241098;
            case 0x2410D8u: goto label_2410d8;
            case 0x241148u: goto label_241148;
            case 0x2411B8u: goto label_2411b8;
            case 0x2411F8u: goto label_2411f8;
            case 0x24120Cu: goto label_24120c;
            case 0x241218u: goto label_241218;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241068u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x241070u;
label_241070:
    // 0x241070: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x241070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x241074: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x241074u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241078: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x241078u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x24107c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x24107Cu;
    {
        const bool branch_taken_0x24107c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24107c) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x241084u;
label_241084:
    // 0x241084: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x241084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x241088: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x241088u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24108c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x24108cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x241090: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x241090u;
    {
        const bool branch_taken_0x241090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241090) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x241098u;
label_241098:
    // 0x241098: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x241098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24109c: 0x8422395a  lh          $v0, 0x395A($at)
    ctx->pc = 0x24109cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x29395Au));
    // 0x2410a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2410a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2410a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2410a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2410a8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2410A8u;
    {
        const bool branch_taken_0x2410a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2410a8) {
            ctx->pc = 0x2410C4u;
            goto label_2410c4;
        }
    }
    ctx->pc = 0x2410B0u;
    // 0x2410b0: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x2410b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2410b4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2410b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2410b8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2410b8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2410bc: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x2410BCu;
    {
        const bool branch_taken_0x2410bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2410bc) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x2410C4u;
label_2410c4:
    // 0x2410c4: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x2410c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2410c8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2410c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2410cc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2410ccu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2410d0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2410D0u;
    {
        const bool branch_taken_0x2410d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2410d0) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x2410D8u;
label_2410d8:
    // 0x2410d8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2410d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2410dc: 0x84223958  lh          $v0, 0x3958($at)
    ctx->pc = 0x2410dcu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293958u));
    // 0x2410e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2410e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2410e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2410e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2410e8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2410E8u;
    {
        const bool branch_taken_0x2410e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2410e8) {
            ctx->pc = 0x241104u;
            goto label_241104;
        }
    }
    ctx->pc = 0x2410F0u;
    // 0x2410f0: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x2410f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x2410f4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2410f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2410f8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2410f8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2410fc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2410FCu;
    {
        const bool branch_taken_0x2410fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2410fc) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x241104u;
label_241104:
    // 0x241104: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x241104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x241108: 0x84223958  lh          $v0, 0x3958($at)
    ctx->pc = 0x241108u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293958u));
    // 0x24110c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24110cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241110: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x241110u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x241114: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241118: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x241118u;
    {
        const bool branch_taken_0x241118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x241118) {
            ctx->pc = 0x241134u;
            goto label_241134;
        }
    }
    ctx->pc = 0x241120u;
    // 0x241120: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x241120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x241124: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x241124u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241128: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x241128u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x24112c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x24112Cu;
    {
        const bool branch_taken_0x24112c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24112c) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x241134u;
label_241134:
    // 0x241134: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x241134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x241138: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x241138u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24113c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x24113cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x241140: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x241140u;
    {
        const bool branch_taken_0x241140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241140) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x241148u;
label_241148:
    // 0x241148: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x241148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24114c: 0x84223952  lh          $v0, 0x3952($at)
    ctx->pc = 0x24114cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293952u));
    // 0x241150: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x241150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241154: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241154u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x241158: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x241158u;
    {
        const bool branch_taken_0x241158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x241158) {
            ctx->pc = 0x241174u;
            goto label_241174;
        }
    }
    ctx->pc = 0x241160u;
    // 0x241160: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x241160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x241164: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x241164u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241168: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x241168u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x24116c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x24116Cu;
    {
        const bool branch_taken_0x24116c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24116c) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x241174u;
label_241174:
    // 0x241174: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x241174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x241178: 0x84223952  lh          $v0, 0x3952($at)
    ctx->pc = 0x241178u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293952u));
    // 0x24117c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24117cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241180: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x241180u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x241184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241188: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x241188u;
    {
        const bool branch_taken_0x241188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x241188) {
            ctx->pc = 0x2411A4u;
            goto label_2411a4;
        }
    }
    ctx->pc = 0x241190u;
    // 0x241190: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x241190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x241194: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x241194u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241198: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x241198u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x24119c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x24119Cu;
    {
        const bool branch_taken_0x24119c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24119c) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x2411A4u;
label_2411a4:
    // 0x2411a4: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x2411a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x2411a8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2411a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2411ac: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2411acu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2411b0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2411B0u;
    {
        const bool branch_taken_0x2411b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2411b0) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x2411B8u;
label_2411b8:
    // 0x2411b8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2411b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2411bc: 0x84223960  lh          $v0, 0x3960($at)
    ctx->pc = 0x2411bcu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293960u));
    // 0x2411c0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2411c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2411c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2411c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2411c8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2411C8u;
    {
        const bool branch_taken_0x2411c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2411c8) {
            ctx->pc = 0x2411E4u;
            goto label_2411e4;
        }
    }
    ctx->pc = 0x2411D0u;
    // 0x2411d0: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x2411d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x2411d4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2411d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2411d8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2411d8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2411dc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2411DCu;
    {
        const bool branch_taken_0x2411dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2411dc) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x2411E4u;
label_2411e4:
    // 0x2411e4: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x2411e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x2411e8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2411e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2411ec: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2411ecu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2411f0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2411F0u;
    {
        const bool branch_taken_0x2411f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2411f0) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x2411F8u;
label_2411f8:
    // 0x2411f8: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x2411f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2411fc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2411fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241200: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x241200u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x241204: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x241204u;
    {
        const bool branch_taken_0x241204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241204) {
            ctx->pc = 0x241218u;
            goto label_241218;
        }
    }
    ctx->pc = 0x24120Cu;
label_24120c:
    // 0x24120c: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x24120cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x241210: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x241210u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241214: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x241214u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_241218:
    // 0x241218: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x241218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24121c: 0xc08efac  jal         func_23BEB0
    ctx->pc = 0x24121Cu;
    SET_GPR_U32(ctx, 31, 0x241224u);
    ctx->pc = 0x23BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BEB0u, 0x24121Cu, 0x241224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241224u;
label_241224:
    // 0x241224: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x241224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241228: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x241228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24122c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x24122cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x241230: 0x3e00008  jr          $ra
    ctx->pc = 0x241230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241238u;
    // 0x241238: 0x0  nop
    ctx->pc = 0x241238u;
    // NOP
    // 0x24123c: 0x0  nop
    ctx->pc = 0x24123cu;
    // NOP
    ctx->pc = 0x241240u;
}
