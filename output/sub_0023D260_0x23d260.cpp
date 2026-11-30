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

// Function: sub_0023D260
// Address: 0x23d260 - 0x23d430
void sub_0023D260_0x23d260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D260_0x23d260");
#endif

    switch (ctx->pc) {
        case 0x23d294u: goto label_23d294;
        case 0x23d2b8u: goto label_23d2b8;
        case 0x23d2ccu: goto label_23d2cc;
        case 0x23d2fcu: goto label_23d2fc;
        case 0x23d330u: goto label_23d330;
        case 0x23d338u: goto label_23d338;
        case 0x23d368u: goto label_23d368;
        case 0x23d39cu: goto label_23d39c;
        case 0x23d3a4u: goto label_23d3a4;
        case 0x23d3c8u: goto label_23d3c8;
        case 0x23d3dcu: goto label_23d3dc;
        case 0x23d400u: goto label_23d400;
        default: break;
    }

    ctx->pc = 0x23d260u;

    // 0x23d260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23d260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23d264: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23d264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23d268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23d268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23d26c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23d26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23d270: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23d270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d274: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x23d274u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23d278: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23d278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d27c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23d27cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23d280: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23d280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23d284: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D284u;
    {
        const bool branch_taken_0x23d284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d284) {
            ctx->pc = 0x23D294u;
            goto label_23d294;
        }
    }
    ctx->pc = 0x23D28Cu;
    // 0x23d28c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x23D28Cu;
    {
        const bool branch_taken_0x23d28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d28c) {
            ctx->pc = 0x23D2CCu;
            goto label_23d2cc;
        }
    }
    ctx->pc = 0x23D294u;
label_23d294:
    // 0x23d294: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d298: 0x9422c950  lhu         $v0, -0x36B0($at)
    ctx->pc = 0x23d298u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C950u));
    // 0x23d29c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23d29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23d2a0: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x23d2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x23d2a4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x23D2A4u;
    {
        const bool branch_taken_0x23d2a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d2a4) {
            ctx->pc = 0x23D40Cu;
            goto label_23d40c;
        }
    }
    ctx->pc = 0x23D2ACu;
    // 0x23d2ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23d2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d2b0: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D2B0u;
    SET_GPR_U32(ctx, 31, 0x23D2B8u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D2B0u, 0x23D2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D2B8u;
label_23d2b8:
    // 0x23d2b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d2bc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23d2bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d2c0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23d2c0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x23d2c4: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x23D2C4u;
    {
        const bool branch_taken_0x23d2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d2c4) {
            ctx->pc = 0x23D40Cu;
            goto label_23d40c;
        }
    }
    ctx->pc = 0x23D2CCu;
label_23d2cc:
    // 0x23d2cc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d2ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d2d0: 0x9422c950  lhu         $v0, -0x36B0($at)
    ctx->pc = 0x23d2d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C950u));
    // 0x23d2d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23d2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23d2d8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x23d2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x23d2dc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x23D2DCu;
    {
        const bool branch_taken_0x23d2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d2dc) {
            ctx->pc = 0x23D338u;
            goto label_23d338;
        }
    }
    ctx->pc = 0x23D2E4u;
    // 0x23d2e4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d2e8: 0x842249b4  lh          $v0, 0x49B4($at)
    ctx->pc = 0x23d2e8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B4u));
    // 0x23d2ec: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23d2ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d2f0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23d2f0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23d2f4: 0xc090544  jal         func_241510
    ctx->pc = 0x23D2F4u;
    SET_GPR_U32(ctx, 31, 0x23D2FCu);
    ctx->pc = 0x241510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241510u, 0x23D2F4u, 0x23D2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D2FCu;
label_23d2fc:
    // 0x23d2fc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d2fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d300: 0xa42249b4  sh          $v0, 0x49B4($at)
    ctx->pc = 0x23d300u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B4u, _value); } while (0);
    // 0x23d304: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d308: 0x842249b4  lh          $v0, 0x49B4($at)
    ctx->pc = 0x23d308u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B4u));
    // 0x23d30c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23d30cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d310: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23d310u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23d314: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x23d314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23d318: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d318u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d31c: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x23D31Cu;
    {
        const bool branch_taken_0x23d31c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d31c) {
            ctx->pc = 0x23D40Cu;
            goto label_23d40c;
        }
    }
    ctx->pc = 0x23D324u;
    // 0x23d324: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23d324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d328: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D328u;
    SET_GPR_U32(ctx, 31, 0x23D330u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D328u, 0x23D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D330u;
label_23d330:
    // 0x23d330: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x23D330u;
    {
        const bool branch_taken_0x23d330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d330) {
            ctx->pc = 0x23D40Cu;
            goto label_23d40c;
        }
    }
    ctx->pc = 0x23D338u;
label_23d338:
    // 0x23d338: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d33c: 0x9422c950  lhu         $v0, -0x36B0($at)
    ctx->pc = 0x23d33cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C950u));
    // 0x23d340: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23d340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23d344: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x23d344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x23d348: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x23D348u;
    {
        const bool branch_taken_0x23d348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d348) {
            ctx->pc = 0x23D3A4u;
            goto label_23d3a4;
        }
    }
    ctx->pc = 0x23D350u;
    // 0x23d350: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d354: 0x842249b4  lh          $v0, 0x49B4($at)
    ctx->pc = 0x23d354u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B4u));
    // 0x23d358: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23d358u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d35c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23d35cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23d360: 0xc090588  jal         func_241620
    ctx->pc = 0x23D360u;
    SET_GPR_U32(ctx, 31, 0x23D368u);
    ctx->pc = 0x241620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241620u, 0x23D360u, 0x23D368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D368u;
label_23d368:
    // 0x23d368: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d36c: 0xa42249b4  sh          $v0, 0x49B4($at)
    ctx->pc = 0x23d36cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B4u, _value); } while (0);
    // 0x23d370: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d374: 0x842249b4  lh          $v0, 0x49B4($at)
    ctx->pc = 0x23d374u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B4u));
    // 0x23d378: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23d378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d37c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23d37cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23d380: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x23d380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23d384: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d384u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d388: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x23D388u;
    {
        const bool branch_taken_0x23d388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d388) {
            ctx->pc = 0x23D40Cu;
            goto label_23d40c;
        }
    }
    ctx->pc = 0x23D390u;
    // 0x23d390: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23d390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d394: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D394u;
    SET_GPR_U32(ctx, 31, 0x23D39Cu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D394u, 0x23D39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D39Cu;
label_23d39c:
    // 0x23d39c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x23D39Cu;
    {
        const bool branch_taken_0x23d39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d39c) {
            ctx->pc = 0x23D40Cu;
            goto label_23d40c;
        }
    }
    ctx->pc = 0x23D3A4u;
label_23d3a4:
    // 0x23d3a4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d3a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d3a8: 0x9422c950  lhu         $v0, -0x36B0($at)
    ctx->pc = 0x23d3a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C950u));
    // 0x23d3ac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23d3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23d3b0: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x23d3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x23d3b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23D3B4u;
    {
        const bool branch_taken_0x23d3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d3b4) {
            ctx->pc = 0x23D3DCu;
            goto label_23d3dc;
        }
    }
    ctx->pc = 0x23D3BCu;
    // 0x23d3bc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23d3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d3c0: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D3C0u;
    SET_GPR_U32(ctx, 31, 0x23D3C8u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D3C0u, 0x23D3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D3C8u;
label_23d3c8:
    // 0x23d3c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d3cc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23d3ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d3d0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23d3d0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x23d3d4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23D3D4u;
    {
        const bool branch_taken_0x23d3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d3d4) {
            ctx->pc = 0x23D40Cu;
            goto label_23d40c;
        }
    }
    ctx->pc = 0x23D3DCu;
label_23d3dc:
    // 0x23d3dc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d3dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d3e0: 0x9422c950  lhu         $v0, -0x36B0($at)
    ctx->pc = 0x23d3e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C950u));
    // 0x23d3e4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23d3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23d3e8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x23d3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x23d3ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23D3ECu;
    {
        const bool branch_taken_0x23d3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d3ec) {
            ctx->pc = 0x23D40Cu;
            goto label_23d40c;
        }
    }
    ctx->pc = 0x23D3F4u;
    // 0x23d3f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23d3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d3f8: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D3F8u;
    SET_GPR_U32(ctx, 31, 0x23D400u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D3F8u, 0x23D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D400u;
label_23d400:
    // 0x23d400: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23d400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d404: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23d404u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d408: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23d408u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23d40c:
    // 0x23d40c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23d40cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d410: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23d410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d414: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23d414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d418: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23d418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d41c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23d41cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23d420: 0x3e00008  jr          $ra
    ctx->pc = 0x23D420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D428u;
    // 0x23d428: 0x0  nop
    ctx->pc = 0x23d428u;
    // NOP
    // 0x23d42c: 0x0  nop
    ctx->pc = 0x23d42cu;
    // NOP
    ctx->pc = 0x23d430u;
}
