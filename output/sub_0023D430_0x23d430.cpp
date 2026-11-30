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

// Function: sub_0023D430
// Address: 0x23d430 - 0x23dd50
void sub_0023D430_0x23d430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D430_0x23d430");
#endif

    switch (ctx->pc) {
        case 0x23d464u: goto label_23d464;
        case 0x23d478u: goto label_23d478;
        case 0x23d49cu: goto label_23d49c;
        case 0x23d4b0u: goto label_23d4b0;
        case 0x23d50cu: goto label_23d50c;
        case 0x23d544u: goto label_23d544;
        case 0x23d598u: goto label_23d598;
        case 0x23d5bcu: goto label_23d5bc;
        case 0x23d5dcu: goto label_23d5dc;
        case 0x23d600u: goto label_23d600;
        case 0x23d624u: goto label_23d624;
        case 0x23d648u: goto label_23d648;
        case 0x23d66cu: goto label_23d66c;
        case 0x23d6c8u: goto label_23d6c8;
        case 0x23d700u: goto label_23d700;
        case 0x23d724u: goto label_23d724;
        case 0x23d748u: goto label_23d748;
        case 0x23d78cu: goto label_23d78c;
        case 0x23d7acu: goto label_23d7ac;
        case 0x23d7d0u: goto label_23d7d0;
        case 0x23d7f4u: goto label_23d7f4;
        case 0x23d814u: goto label_23d814;
        case 0x23d864u: goto label_23d864;
        case 0x23d870u: goto label_23d870;
        case 0x23d8b4u: goto label_23d8b4;
        case 0x23d8c0u: goto label_23d8c0;
        case 0x23d904u: goto label_23d904;
        case 0x23d918u: goto label_23d918;
        case 0x23d92cu: goto label_23d92c;
        case 0x23d940u: goto label_23d940;
        case 0x23d950u: goto label_23d950;
        case 0x23d95cu: goto label_23d95c;
        case 0x23d9a4u: goto label_23d9a4;
        case 0x23d9b0u: goto label_23d9b0;
        case 0x23d9f0u: goto label_23d9f0;
        case 0x23d9fcu: goto label_23d9fc;
        case 0x23da28u: goto label_23da28;
        case 0x23da54u: goto label_23da54;
        case 0x23da60u: goto label_23da60;
        case 0x23daa8u: goto label_23daa8;
        case 0x23daf8u: goto label_23daf8;
        case 0x23db04u: goto label_23db04;
        case 0x23db48u: goto label_23db48;
        case 0x23db54u: goto label_23db54;
        case 0x23db98u: goto label_23db98;
        case 0x23dbacu: goto label_23dbac;
        case 0x23dbbcu: goto label_23dbbc;
        case 0x23dbd0u: goto label_23dbd0;
        case 0x23dbe4u: goto label_23dbe4;
        case 0x23dbf0u: goto label_23dbf0;
        case 0x23dc38u: goto label_23dc38;
        case 0x23dc44u: goto label_23dc44;
        case 0x23dc84u: goto label_23dc84;
        case 0x23dc90u: goto label_23dc90;
        case 0x23dcbcu: goto label_23dcbc;
        case 0x23dce8u: goto label_23dce8;
        case 0x23dcf4u: goto label_23dcf4;
        default: break;
    }

    ctx->pc = 0x23d430u;

    // 0x23d430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23d430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23d434: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23d434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23d438: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23d438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23d43c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23d43cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d440: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d444: 0x9422c950  lhu         $v0, -0x36B0($at)
    ctx->pc = 0x23d444u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C950u));
    // 0x23d448: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23d448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23d44c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x23d44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x23d450: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23D450u;
    {
        const bool branch_taken_0x23d450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d450) {
            ctx->pc = 0x23D478u;
            goto label_23d478;
        }
    }
    ctx->pc = 0x23D458u;
    // 0x23d458: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23d458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d45c: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D45Cu;
    SET_GPR_U32(ctx, 31, 0x23D464u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D45Cu, 0x23D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D464u;
label_23d464:
    // 0x23d464: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23d464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d468: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23d468u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d46c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23d46cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x23d470: 0x10000230  b           . + 4 + (0x230 << 2)
    ctx->pc = 0x23D470u;
    {
        const bool branch_taken_0x23d470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d470) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D478u;
label_23d478:
    // 0x23d478: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d47c: 0x9422c950  lhu         $v0, -0x36B0($at)
    ctx->pc = 0x23d47cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C950u));
    // 0x23d480: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23d480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23d484: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x23d484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x23d488: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23D488u;
    {
        const bool branch_taken_0x23d488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d488) {
            ctx->pc = 0x23D4B0u;
            goto label_23d4b0;
        }
    }
    ctx->pc = 0x23D490u;
    // 0x23d490: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23d490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d494: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D494u;
    SET_GPR_U32(ctx, 31, 0x23D49Cu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D494u, 0x23D49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D49Cu;
label_23d49c:
    // 0x23d49c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d4a0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23d4a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d4a4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23d4a4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x23d4a8: 0x10000222  b           . + 4 + (0x222 << 2)
    ctx->pc = 0x23D4A8u;
    {
        const bool branch_taken_0x23d4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d4a8) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D4B0u;
label_23d4b0:
    // 0x23d4b0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d4b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d4b4: 0x9422c930  lhu         $v0, -0x36D0($at)
    ctx->pc = 0x23d4b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C930u));
    // 0x23d4b8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23d4b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23d4bc: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x23d4bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x23d4c0: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x23D4C0u;
    {
        const bool branch_taken_0x23d4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d4c0) {
            ctx->pc = 0x23D66Cu;
            goto label_23d66c;
        }
    }
    ctx->pc = 0x23D4C8u;
    // 0x23d4c8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d4c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d4cc: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d4ccu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d4d0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23d4d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d4d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23d4d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23d4d8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x23d4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23d4dc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23D4DCu;
    {
        const bool branch_taken_0x23d4dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d4dc) {
            ctx->pc = 0x23D50Cu;
            goto label_23d50c;
        }
    }
    ctx->pc = 0x23D4E4u;
    // 0x23d4e4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d4e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d4e8: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d4e8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d4ec: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23d4ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d4f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23d4f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23d4f4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23d4f8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23D4F8u;
    {
        const bool branch_taken_0x23d4f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d4f8) {
            ctx->pc = 0x23D50Cu;
            goto label_23d50c;
        }
    }
    ctx->pc = 0x23D500u;
    // 0x23d500: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23d500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d504: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D504u;
    SET_GPR_U32(ctx, 31, 0x23D50Cu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D504u, 0x23D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D50Cu;
label_23d50c:
    // 0x23d50c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d50cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d510: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d510u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d514: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d518: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d518u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d51c: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x23d51cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x23d520: 0x10200204  beqz        $at, . + 4 + (0x204 << 2)
    ctx->pc = 0x23D520u;
    {
        const bool branch_taken_0x23d520 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d520) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D528u;
    // 0x23d528: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23d528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23d52c: 0x246364d0  addiu       $v1, $v1, 0x64D0
    ctx->pc = 0x23d52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25808));
    // 0x23d530: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23d530u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23d534: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d538: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23d538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23d53c: 0x400008  jr          $v0
    ctx->pc = 0x23D53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23D544u: goto label_23d544;
            case 0x23D5BCu: goto label_23d5bc;
            case 0x23D5DCu: goto label_23d5dc;
            case 0x23D600u: goto label_23d600;
            case 0x23D624u: goto label_23d624;
            case 0x23D648u: goto label_23d648;
            case 0x23DD34u: goto label_23dd34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D53Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23D544u;
label_23d544:
    // 0x23d544: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x23d544u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23d548: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23d548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d54c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23d54cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23d550: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23d550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23d554: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23D554u;
    {
        const bool branch_taken_0x23d554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d554) {
            ctx->pc = 0x23D598u;
            goto label_23d598;
        }
    }
    ctx->pc = 0x23D55Cu;
    // 0x23d55c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x23d55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23d560: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23D560u;
    {
        const bool branch_taken_0x23d560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d560) {
            ctx->pc = 0x23D574u;
            goto label_23d574;
        }
    }
    ctx->pc = 0x23D568u;
    // 0x23d568: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23d568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23d56c: 0x10620001  beq         $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x23D56Cu;
    {
        const bool branch_taken_0x23d56c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d56c) {
            ctx->pc = 0x23D574u;
            goto label_23d574;
        }
    }
    ctx->pc = 0x23D574u;
label_23d574:
    // 0x23d574: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x23d574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23d578: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d57c: 0xa42249a4  sh          $v0, 0x49A4($at)
    ctx->pc = 0x23d57cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23d580: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d584: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d584u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d588: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d58c: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23d58cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23d590: 0x100001e8  b           . + 4 + (0x1E8 << 2)
    ctx->pc = 0x23D590u;
    {
        const bool branch_taken_0x23d590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d590) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D598u;
label_23d598:
    // 0x23d598: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23d598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d59c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d59cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d5a0: 0xa42249a4  sh          $v0, 0x49A4($at)
    ctx->pc = 0x23d5a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23d5a4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d5a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d5a8: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d5a8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d5ac: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d5acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d5b0: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23d5b0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23d5b4: 0x100001df  b           . + 4 + (0x1DF << 2)
    ctx->pc = 0x23D5B4u;
    {
        const bool branch_taken_0x23d5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d5b4) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D5BCu;
label_23d5bc:
    // 0x23d5bc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d5bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d5c0: 0xa42049a4  sh          $zero, 0x49A4($at)
    ctx->pc = 0x23d5c0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23d5c4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d5c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d5c8: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d5c8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d5cc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d5ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d5d0: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23d5d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23d5d4: 0x100001d7  b           . + 4 + (0x1D7 << 2)
    ctx->pc = 0x23D5D4u;
    {
        const bool branch_taken_0x23d5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d5d4) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D5DCu;
label_23d5dc:
    // 0x23d5dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d5e0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d5e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d5e4: 0xa42249a4  sh          $v0, 0x49A4($at)
    ctx->pc = 0x23d5e4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23d5e8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d5e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d5ec: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d5ecu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d5f0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d5f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d5f4: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23d5f4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23d5f8: 0x100001ce  b           . + 4 + (0x1CE << 2)
    ctx->pc = 0x23D5F8u;
    {
        const bool branch_taken_0x23d5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d5f8) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D600u;
label_23d600:
    // 0x23d600: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23d600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d604: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d608: 0xa42249a4  sh          $v0, 0x49A4($at)
    ctx->pc = 0x23d608u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23d60c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d60cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d610: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d610u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d614: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d618: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23d618u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23d61c: 0x100001c5  b           . + 4 + (0x1C5 << 2)
    ctx->pc = 0x23D61Cu;
    {
        const bool branch_taken_0x23d61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d61c) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D624u;
label_23d624:
    // 0x23d624: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23d624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23d628: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d62c: 0xa42249a4  sh          $v0, 0x49A4($at)
    ctx->pc = 0x23d62cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23d630: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d634: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d634u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d638: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d63c: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23d63cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23d640: 0x100001bc  b           . + 4 + (0x1BC << 2)
    ctx->pc = 0x23D640u;
    {
        const bool branch_taken_0x23d640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d640) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D648u;
label_23d648:
    // 0x23d648: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23d648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23d64c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d64cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d650: 0xa42249a4  sh          $v0, 0x49A4($at)
    ctx->pc = 0x23d650u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23d654: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d658: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d658u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d65c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d65cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d660: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23d660u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23d664: 0x100001b3  b           . + 4 + (0x1B3 << 2)
    ctx->pc = 0x23D664u;
    {
        const bool branch_taken_0x23d664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d664) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D66Cu;
label_23d66c:
    // 0x23d66c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d66cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d670: 0x9422c930  lhu         $v0, -0x36D0($at)
    ctx->pc = 0x23d670u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C930u));
    // 0x23d674: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23d674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23d678: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x23d678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x23d67c: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x23D67Cu;
    {
        const bool branch_taken_0x23d67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d67c) {
            ctx->pc = 0x23D814u;
            goto label_23d814;
        }
    }
    ctx->pc = 0x23D684u;
    // 0x23d684: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d688: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d688u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d68c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23d68cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d690: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23d690u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23d694: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x23d694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23d698: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23D698u;
    {
        const bool branch_taken_0x23d698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d698) {
            ctx->pc = 0x23D6C8u;
            goto label_23d6c8;
        }
    }
    ctx->pc = 0x23D6A0u;
    // 0x23d6a0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d6a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d6a4: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d6a4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d6a8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23d6a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d6ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23d6acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23d6b0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23d6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23d6b4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23D6B4u;
    {
        const bool branch_taken_0x23d6b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d6b4) {
            ctx->pc = 0x23D6C8u;
            goto label_23d6c8;
        }
    }
    ctx->pc = 0x23D6BCu;
    // 0x23d6bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23d6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d6c0: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D6C0u;
    SET_GPR_U32(ctx, 31, 0x23D6C8u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D6C0u, 0x23D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D6C8u;
label_23d6c8:
    // 0x23d6c8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d6c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d6cc: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d6ccu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d6d0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d6d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d6d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d6d8: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x23d6d8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x23d6dc: 0x10200195  beqz        $at, . + 4 + (0x195 << 2)
    ctx->pc = 0x23D6DCu;
    {
        const bool branch_taken_0x23d6dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d6dc) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D6E4u;
    // 0x23d6e4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23d6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23d6e8: 0x246364a0  addiu       $v1, $v1, 0x64A0
    ctx->pc = 0x23d6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25760));
    // 0x23d6ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23d6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23d6f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d6f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23d6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23d6f8: 0x400008  jr          $v0
    ctx->pc = 0x23D6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23D700u: goto label_23d700;
            case 0x23D724u: goto label_23d724;
            case 0x23D748u: goto label_23d748;
            case 0x23D7ACu: goto label_23d7ac;
            case 0x23D7D0u: goto label_23d7d0;
            case 0x23D7F4u: goto label_23d7f4;
            case 0x23DD34u: goto label_23dd34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D6F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23D700u;
label_23d700:
    // 0x23d700: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d704: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d708: 0xa42249a4  sh          $v0, 0x49A4($at)
    ctx->pc = 0x23d708u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23d70c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d70cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d710: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d710u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d714: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d718: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23d718u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23d71c: 0x10000185  b           . + 4 + (0x185 << 2)
    ctx->pc = 0x23D71Cu;
    {
        const bool branch_taken_0x23d71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d71c) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D724u;
label_23d724:
    // 0x23d724: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23d724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d728: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d72c: 0xa42249a4  sh          $v0, 0x49A4($at)
    ctx->pc = 0x23d72cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23d730: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d734: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d734u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d738: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d73c: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23d73cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23d740: 0x1000017c  b           . + 4 + (0x17C << 2)
    ctx->pc = 0x23D740u;
    {
        const bool branch_taken_0x23d740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d740) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D748u;
label_23d748:
    // 0x23d748: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x23d748u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23d74c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23d74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d750: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23d750u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23d754: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23d754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23d758: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23D758u;
    {
        const bool branch_taken_0x23d758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d758) {
            ctx->pc = 0x23D78Cu;
            goto label_23d78c;
        }
    }
    ctx->pc = 0x23D760u;
    // 0x23d760: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x23d760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23d764: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23D764u;
    {
        const bool branch_taken_0x23d764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d764) {
            ctx->pc = 0x23D778u;
            goto label_23d778;
        }
    }
    ctx->pc = 0x23D76Cu;
    // 0x23d76c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23d76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23d770: 0x10620001  beq         $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x23D770u;
    {
        const bool branch_taken_0x23d770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d770) {
            ctx->pc = 0x23D778u;
            goto label_23d778;
        }
    }
    ctx->pc = 0x23D778u;
label_23d778:
    // 0x23d778: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23d778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23d77c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d77cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d780: 0xa42249a4  sh          $v0, 0x49A4($at)
    ctx->pc = 0x23d780u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23d784: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23D784u;
    {
        const bool branch_taken_0x23d784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d784) {
            ctx->pc = 0x23D794u;
            goto label_23d794;
        }
    }
    ctx->pc = 0x23D78Cu;
label_23d78c:
    // 0x23d78c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d790: 0xa42049a4  sh          $zero, 0x49A4($at)
    ctx->pc = 0x23d790u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
label_23d794:
    // 0x23d794: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d798: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d798u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d79c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d79cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d7a0: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23d7a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23d7a4: 0x10000163  b           . + 4 + (0x163 << 2)
    ctx->pc = 0x23D7A4u;
    {
        const bool branch_taken_0x23d7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d7a4) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D7ACu;
label_23d7ac:
    // 0x23d7ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23d7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23d7b0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d7b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d7b4: 0xa42249a4  sh          $v0, 0x49A4($at)
    ctx->pc = 0x23d7b4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23d7b8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d7bc: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d7bcu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d7c0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d7c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d7c4: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23d7c4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23d7c8: 0x1000015a  b           . + 4 + (0x15A << 2)
    ctx->pc = 0x23D7C8u;
    {
        const bool branch_taken_0x23d7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d7c8) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D7D0u;
label_23d7d0:
    // 0x23d7d0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x23d7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23d7d4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d7d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d7d8: 0xa42249a4  sh          $v0, 0x49A4($at)
    ctx->pc = 0x23d7d8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23d7dc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d7e0: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d7e0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d7e4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d7e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d7e8: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23d7e8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23d7ec: 0x10000151  b           . + 4 + (0x151 << 2)
    ctx->pc = 0x23D7ECu;
    {
        const bool branch_taken_0x23d7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d7ec) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D7F4u;
label_23d7f4:
    // 0x23d7f4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d7f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d7f8: 0xa42049a4  sh          $zero, 0x49A4($at)
    ctx->pc = 0x23d7f8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23d7fc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d7fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d800: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d800u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d804: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d808: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23d808u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23d80c: 0x10000149  b           . + 4 + (0x149 << 2)
    ctx->pc = 0x23D80Cu;
    {
        const bool branch_taken_0x23d80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d80c) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D814u;
label_23d814:
    // 0x23d814: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d818: 0x9422c950  lhu         $v0, -0x36B0($at)
    ctx->pc = 0x23d818u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C950u));
    // 0x23d81c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23d81cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23d820: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x23d820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x23d824: 0x104000a0  beqz        $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x23D824u;
    {
        const bool branch_taken_0x23d824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d824) {
            ctx->pc = 0x23DAA8u;
            goto label_23daa8;
        }
    }
    ctx->pc = 0x23D82Cu;
    // 0x23d82c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d82cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d830: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23d830u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23d834: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d838: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d838u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d83c: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x23d83cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x23d840: 0x1020013c  beqz        $at, . + 4 + (0x13C << 2)
    ctx->pc = 0x23D840u;
    {
        const bool branch_taken_0x23d840 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d840) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D848u;
    // 0x23d848: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23d848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23d84c: 0x24636480  addiu       $v1, $v1, 0x6480
    ctx->pc = 0x23d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25728));
    // 0x23d850: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23d850u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23d854: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d858: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23d858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23d85c: 0x400008  jr          $v0
    ctx->pc = 0x23D85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23D864u: goto label_23d864;
            case 0x23D8B4u: goto label_23d8b4;
            case 0x23D950u: goto label_23d950;
            case 0x23D9A4u: goto label_23d9a4;
            case 0x23D9F0u: goto label_23d9f0;
            case 0x23DA54u: goto label_23da54;
            case 0x23DD34u: goto label_23dd34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D85Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23D864u;
label_23d864:
    // 0x23d864: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23d864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d868: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D868u;
    SET_GPR_U32(ctx, 31, 0x23D870u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D868u, 0x23D870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D870u;
label_23d870:
    // 0x23d870: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d874: 0x84223954  lh          $v0, 0x3954($at)
    ctx->pc = 0x23d874u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293954u));
    // 0x23d878: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23d878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23d87c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d87cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d880: 0xa4223954  sh          $v0, 0x3954($at)
    ctx->pc = 0x23d880u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293954u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293954u, _value); } while (0);
    // 0x23d884: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d888: 0x84223954  lh          $v0, 0x3954($at)
    ctx->pc = 0x23d888u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293954u));
    // 0x23d88c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d890: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d890u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d894: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x23d894u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x23d898: 0x14200126  bnez        $at, . + 4 + (0x126 << 2)
    ctx->pc = 0x23D898u;
    {
        const bool branch_taken_0x23d898 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d898) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D8A0u;
    // 0x23d8a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d8a4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d8a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d8a8: 0xa4223954  sh          $v0, 0x3954($at)
    ctx->pc = 0x23d8a8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293954u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293954u, _value); } while (0);
    // 0x23d8ac: 0x10000121  b           . + 4 + (0x121 << 2)
    ctx->pc = 0x23D8ACu;
    {
        const bool branch_taken_0x23d8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d8ac) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D8B4u;
label_23d8b4:
    // 0x23d8b4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23d8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d8b8: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D8B8u;
    SET_GPR_U32(ctx, 31, 0x23D8C0u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D8B8u, 0x23D8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D8C0u;
label_23d8c0:
    // 0x23d8c0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d8c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d8c4: 0x84223956  lh          $v0, 0x3956($at)
    ctx->pc = 0x23d8c4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293956u));
    // 0x23d8c8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23d8c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d8cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23d8ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23d8d0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x23d8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23d8d4: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x23D8D4u;
    {
        const bool branch_taken_0x23d8d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d8d4) {
            ctx->pc = 0x23D940u;
            goto label_23d940;
        }
    }
    ctx->pc = 0x23D8DCu;
    // 0x23d8dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23d8e0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23D8E0u;
    {
        const bool branch_taken_0x23d8e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d8e0) {
            ctx->pc = 0x23D92Cu;
            goto label_23d92c;
        }
    }
    ctx->pc = 0x23D8E8u;
    // 0x23d8e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d8ec: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23D8ECu;
    {
        const bool branch_taken_0x23d8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d8ec) {
            ctx->pc = 0x23D918u;
            goto label_23d918;
        }
    }
    ctx->pc = 0x23D8F4u;
    // 0x23d8f4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D8F4u;
    {
        const bool branch_taken_0x23d8f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d8f4) {
            ctx->pc = 0x23D904u;
            goto label_23d904;
        }
    }
    ctx->pc = 0x23D8FCu;
    // 0x23d8fc: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x23D8FCu;
    {
        const bool branch_taken_0x23d8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d8fc) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D904u;
label_23d904:
    // 0x23d904: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d908: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d90c: 0xa4223956  sh          $v0, 0x3956($at)
    ctx->pc = 0x23d90cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293956u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293956u, _value); } while (0);
    // 0x23d910: 0x10000108  b           . + 4 + (0x108 << 2)
    ctx->pc = 0x23D910u;
    {
        const bool branch_taken_0x23d910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d910) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D918u;
label_23d918:
    // 0x23d918: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23d918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23d91c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d91cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d920: 0xa4223956  sh          $v0, 0x3956($at)
    ctx->pc = 0x23d920u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293956u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293956u, _value); } while (0);
    // 0x23d924: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x23D924u;
    {
        const bool branch_taken_0x23d924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d924) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D92Cu;
label_23d92c:
    // 0x23d92c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x23d92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23d930: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d934: 0xa4223956  sh          $v0, 0x3956($at)
    ctx->pc = 0x23d934u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293956u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293956u, _value); } while (0);
    // 0x23d938: 0x100000fe  b           . + 4 + (0xFE << 2)
    ctx->pc = 0x23D938u;
    {
        const bool branch_taken_0x23d938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d938) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D940u;
label_23d940:
    // 0x23d940: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d944: 0xa4203956  sh          $zero, 0x3956($at)
    ctx->pc = 0x23d944u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x293956u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293956u, _value); } while (0);
    // 0x23d948: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x23D948u;
    {
        const bool branch_taken_0x23d948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d948) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D950u;
label_23d950:
    // 0x23d950: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23d950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d954: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D954u;
    SET_GPR_U32(ctx, 31, 0x23D95Cu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D954u, 0x23D95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D95Cu;
label_23d95c:
    // 0x23d95c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d95cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d960: 0x8422395a  lh          $v0, 0x395A($at)
    ctx->pc = 0x23d960u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x29395Au));
    // 0x23d964: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d968: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d968u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d96c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x23d96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23d970: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23d970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d974: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x23d974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x23d978: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23D978u;
    {
        const bool branch_taken_0x23d978 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x23d978) {
            ctx->pc = 0x23D98Cu;
            goto label_23d98c;
        }
    }
    ctx->pc = 0x23D980u;
    // 0x23d980: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23D980u;
    {
        const bool branch_taken_0x23d980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d980) {
            ctx->pc = 0x23D98Cu;
            goto label_23d98c;
        }
    }
    ctx->pc = 0x23D988u;
    // 0x23d988: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x23d988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_23d98c:
    // 0x23d98c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d990: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d990u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d994: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d998: 0xa422395a  sh          $v0, 0x395A($at)
    ctx->pc = 0x23d998u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29395Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x29395Au, _value); } while (0);
    // 0x23d99c: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x23D99Cu;
    {
        const bool branch_taken_0x23d99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d99c) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D9A4u;
label_23d9a4:
    // 0x23d9a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23d9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d9a8: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D9A8u;
    SET_GPR_U32(ctx, 31, 0x23D9B0u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D9A8u, 0x23D9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D9B0u;
label_23d9b0:
    // 0x23d9b0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d9b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d9b4: 0x84223958  lh          $v0, 0x3958($at)
    ctx->pc = 0x23d9b4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293958u));
    // 0x23d9b8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d9bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d9bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d9c0: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x23d9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23d9c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23d9c8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x23d9c8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x23d9cc: 0x0  nop
    ctx->pc = 0x23d9ccu;
    // NOP
    // 0x23d9d0: 0x0  nop
    ctx->pc = 0x23d9d0u;
    // NOP
    // 0x23d9d4: 0x1010  mfhi        $v0
    ctx->pc = 0x23d9d4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x23d9d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d9dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d9dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d9e0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d9e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d9e4: 0xa4223958  sh          $v0, 0x3958($at)
    ctx->pc = 0x23d9e4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293958u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293958u, _value); } while (0);
    // 0x23d9e8: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x23D9E8u;
    {
        const bool branch_taken_0x23d9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d9e8) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23D9F0u;
label_23d9f0:
    // 0x23d9f0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23d9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d9f4: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D9F4u;
    SET_GPR_U32(ctx, 31, 0x23D9FCu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D9F4u, 0x23D9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D9FCu;
label_23d9fc:
    // 0x23d9fc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d9fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23da00: 0x84223952  lh          $v0, 0x3952($at)
    ctx->pc = 0x23da00u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293952u));
    // 0x23da04: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23da04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23da08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23da08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23da0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23da0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23da10: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23DA10u;
    {
        const bool branch_taken_0x23da10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23da10) {
            ctx->pc = 0x23DA28u;
            goto label_23da28;
        }
    }
    ctx->pc = 0x23DA18u;
    // 0x23da18: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23da18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23da1c: 0xa4203952  sh          $zero, 0x3952($at)
    ctx->pc = 0x23da1cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x293952u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293952u, _value); } while (0);
    // 0x23da20: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x23DA20u;
    {
        const bool branch_taken_0x23da20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23da20) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DA28u;
label_23da28:
    // 0x23da28: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23da28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23da2c: 0x84223952  lh          $v0, 0x3952($at)
    ctx->pc = 0x23da2cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293952u));
    // 0x23da30: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23da30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23da34: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23da34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23da38: 0x144000be  bnez        $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x23DA38u;
    {
        const bool branch_taken_0x23da38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23da38) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DA40u;
    // 0x23da40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23da40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23da44: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23da44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23da48: 0xa4223952  sh          $v0, 0x3952($at)
    ctx->pc = 0x23da48u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293952u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293952u, _value); } while (0);
    // 0x23da4c: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x23DA4Cu;
    {
        const bool branch_taken_0x23da4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23da4c) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DA54u;
label_23da54:
    // 0x23da54: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23da54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23da58: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23DA58u;
    SET_GPR_U32(ctx, 31, 0x23DA60u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23DA58u, 0x23DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DA60u;
label_23da60:
    // 0x23da60: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23da60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23da64: 0x84223960  lh          $v0, 0x3960($at)
    ctx->pc = 0x23da64u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293960u));
    // 0x23da68: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23da68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23da6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23da6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23da70: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x23da70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23da74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23da74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23da78: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x23da78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x23da7c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23DA7Cu;
    {
        const bool branch_taken_0x23da7c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x23da7c) {
            ctx->pc = 0x23DA90u;
            goto label_23da90;
        }
    }
    ctx->pc = 0x23DA84u;
    // 0x23da84: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23DA84u;
    {
        const bool branch_taken_0x23da84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23da84) {
            ctx->pc = 0x23DA90u;
            goto label_23da90;
        }
    }
    ctx->pc = 0x23DA8Cu;
    // 0x23da8c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x23da8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_23da90:
    // 0x23da90: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23da90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23da94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23da94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23da98: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23da98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23da9c: 0xa4223960  sh          $v0, 0x3960($at)
    ctx->pc = 0x23da9cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293960u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293960u, _value); } while (0);
    // 0x23daa0: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x23DAA0u;
    {
        const bool branch_taken_0x23daa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23daa0) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DAA8u;
label_23daa8:
    // 0x23daa8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23daa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23daac: 0x9422c950  lhu         $v0, -0x36B0($at)
    ctx->pc = 0x23daacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C950u));
    // 0x23dab0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23dab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23dab4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x23dab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x23dab8: 0x1040009e  beqz        $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x23DAB8u;
    {
        const bool branch_taken_0x23dab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dab8) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DAC0u;
    // 0x23dac0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dac4: 0x842249a4  lh          $v0, 0x49A4($at)
    ctx->pc = 0x23dac4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23dac8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23dac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23dacc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23daccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23dad0: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x23dad0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x23dad4: 0x10200097  beqz        $at, . + 4 + (0x97 << 2)
    ctx->pc = 0x23DAD4u;
    {
        const bool branch_taken_0x23dad4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dad4) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DADCu;
    // 0x23dadc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23dadcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23dae0: 0x24636460  addiu       $v1, $v1, 0x6460
    ctx->pc = 0x23dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25696));
    // 0x23dae4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23dae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23dae8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23dae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23daec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23daecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23daf0: 0x400008  jr          $v0
    ctx->pc = 0x23DAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23DAF8u: goto label_23daf8;
            case 0x23DB48u: goto label_23db48;
            case 0x23DBE4u: goto label_23dbe4;
            case 0x23DC38u: goto label_23dc38;
            case 0x23DC84u: goto label_23dc84;
            case 0x23DCE8u: goto label_23dce8;
            case 0x23DD34u: goto label_23dd34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DAF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23DAF8u;
label_23daf8:
    // 0x23daf8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23daf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23dafc: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23DAFCu;
    SET_GPR_U32(ctx, 31, 0x23DB04u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23DAFCu, 0x23DB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DB04u;
label_23db04:
    // 0x23db04: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23db04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23db08: 0x84223954  lh          $v0, 0x3954($at)
    ctx->pc = 0x23db08u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293954u));
    // 0x23db0c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23db0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23db10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23db10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23db14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23db14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23db18: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23DB18u;
    {
        const bool branch_taken_0x23db18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23db18) {
            ctx->pc = 0x23DB2Cu;
            goto label_23db2c;
        }
    }
    ctx->pc = 0x23DB20u;
    // 0x23db20: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x23db20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23db24: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23db24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23db28: 0xa4223954  sh          $v0, 0x3954($at)
    ctx->pc = 0x23db28u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293954u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293954u, _value); } while (0);
label_23db2c:
    // 0x23db2c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23db2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23db30: 0x84223954  lh          $v0, 0x3954($at)
    ctx->pc = 0x23db30u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293954u));
    // 0x23db34: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23db34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23db38: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23db38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23db3c: 0xa4223954  sh          $v0, 0x3954($at)
    ctx->pc = 0x23db3cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293954u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293954u, _value); } while (0);
    // 0x23db40: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x23DB40u;
    {
        const bool branch_taken_0x23db40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23db40) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DB48u;
label_23db48:
    // 0x23db48: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23db48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23db4c: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23DB4Cu;
    SET_GPR_U32(ctx, 31, 0x23DB54u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23DB4Cu, 0x23DB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DB54u;
label_23db54:
    // 0x23db54: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23db54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23db58: 0x84223956  lh          $v0, 0x3956($at)
    ctx->pc = 0x23db58u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293956u));
    // 0x23db5c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23db5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23db60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23db60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23db64: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x23db64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23db68: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x23DB68u;
    {
        const bool branch_taken_0x23db68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23db68) {
            ctx->pc = 0x23DBD0u;
            goto label_23dbd0;
        }
    }
    ctx->pc = 0x23DB70u;
    // 0x23db70: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23db70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23db74: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23DB74u;
    {
        const bool branch_taken_0x23db74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23db74) {
            ctx->pc = 0x23DBBCu;
            goto label_23dbbc;
        }
    }
    ctx->pc = 0x23DB7Cu;
    // 0x23db7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23db7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23db80: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23DB80u;
    {
        const bool branch_taken_0x23db80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23db80) {
            ctx->pc = 0x23DBACu;
            goto label_23dbac;
        }
    }
    ctx->pc = 0x23DB88u;
    // 0x23db88: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23DB88u;
    {
        const bool branch_taken_0x23db88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23db88) {
            ctx->pc = 0x23DB98u;
            goto label_23db98;
        }
    }
    ctx->pc = 0x23DB90u;
    // 0x23db90: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x23DB90u;
    {
        const bool branch_taken_0x23db90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23db90) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DB98u;
label_23db98:
    // 0x23db98: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x23db98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23db9c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23db9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dba0: 0xa4223956  sh          $v0, 0x3956($at)
    ctx->pc = 0x23dba0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293956u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293956u, _value); } while (0);
    // 0x23dba4: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x23DBA4u;
    {
        const bool branch_taken_0x23dba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dba4) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DBACu;
label_23dbac:
    // 0x23dbac: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dbacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dbb0: 0xa4203956  sh          $zero, 0x3956($at)
    ctx->pc = 0x23dbb0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x293956u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293956u, _value); } while (0);
    // 0x23dbb4: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x23DBB4u;
    {
        const bool branch_taken_0x23dbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dbb4) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DBBCu;
label_23dbbc:
    // 0x23dbbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23dbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23dbc0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dbc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dbc4: 0xa4223956  sh          $v0, 0x3956($at)
    ctx->pc = 0x23dbc4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293956u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293956u, _value); } while (0);
    // 0x23dbc8: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x23DBC8u;
    {
        const bool branch_taken_0x23dbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dbc8) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DBD0u;
label_23dbd0:
    // 0x23dbd0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23dbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23dbd4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dbd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dbd8: 0xa4223956  sh          $v0, 0x3956($at)
    ctx->pc = 0x23dbd8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293956u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293956u, _value); } while (0);
    // 0x23dbdc: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x23DBDCu;
    {
        const bool branch_taken_0x23dbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dbdc) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DBE4u;
label_23dbe4:
    // 0x23dbe4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23dbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23dbe8: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23DBE8u;
    SET_GPR_U32(ctx, 31, 0x23DBF0u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23DBE8u, 0x23DBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DBF0u;
label_23dbf0:
    // 0x23dbf0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dbf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dbf4: 0x8422395a  lh          $v0, 0x395A($at)
    ctx->pc = 0x23dbf4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x29395Au));
    // 0x23dbf8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23dbf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23dbfc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23dbfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23dc00: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x23dc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23dc04: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23dc08: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x23dc08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x23dc0c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23DC0Cu;
    {
        const bool branch_taken_0x23dc0c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x23dc0c) {
            ctx->pc = 0x23DC20u;
            goto label_23dc20;
        }
    }
    ctx->pc = 0x23DC14u;
    // 0x23dc14: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23DC14u;
    {
        const bool branch_taken_0x23dc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dc14) {
            ctx->pc = 0x23DC20u;
            goto label_23dc20;
        }
    }
    ctx->pc = 0x23DC1Cu;
    // 0x23dc1c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x23dc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_23dc20:
    // 0x23dc20: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23dc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23dc24: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23dc24u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23dc28: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dc28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dc2c: 0xa422395a  sh          $v0, 0x395A($at)
    ctx->pc = 0x23dc2cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29395Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x29395Au, _value); } while (0);
    // 0x23dc30: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x23DC30u;
    {
        const bool branch_taken_0x23dc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dc30) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DC38u;
label_23dc38:
    // 0x23dc38: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23dc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23dc3c: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23DC3Cu;
    SET_GPR_U32(ctx, 31, 0x23DC44u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23DC3Cu, 0x23DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DC44u;
label_23dc44:
    // 0x23dc44: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dc44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dc48: 0x84223958  lh          $v0, 0x3958($at)
    ctx->pc = 0x23dc48u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293958u));
    // 0x23dc4c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23dc4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23dc50: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23dc50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23dc54: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23DC54u;
    {
        const bool branch_taken_0x23dc54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23dc54) {
            ctx->pc = 0x23DC68u;
            goto label_23dc68;
        }
    }
    ctx->pc = 0x23DC5Cu;
    // 0x23dc5c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23dc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23dc60: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dc60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dc64: 0xa4223958  sh          $v0, 0x3958($at)
    ctx->pc = 0x23dc64u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293958u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293958u, _value); } while (0);
label_23dc68:
    // 0x23dc68: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dc68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dc6c: 0x84223958  lh          $v0, 0x3958($at)
    ctx->pc = 0x23dc6cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293958u));
    // 0x23dc70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23dc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23dc74: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dc74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dc78: 0xa4223958  sh          $v0, 0x3958($at)
    ctx->pc = 0x23dc78u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293958u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293958u, _value); } while (0);
    // 0x23dc7c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x23DC7Cu;
    {
        const bool branch_taken_0x23dc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dc7c) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DC84u;
label_23dc84:
    // 0x23dc84: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23dc84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23dc88: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23DC88u;
    SET_GPR_U32(ctx, 31, 0x23DC90u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23DC88u, 0x23DC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DC90u;
label_23dc90:
    // 0x23dc90: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dc90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dc94: 0x84223952  lh          $v0, 0x3952($at)
    ctx->pc = 0x23dc94u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293952u));
    // 0x23dc98: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23dc98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23dc9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23dc9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23dca0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23dca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23dca4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23DCA4u;
    {
        const bool branch_taken_0x23dca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23dca4) {
            ctx->pc = 0x23DCBCu;
            goto label_23dcbc;
        }
    }
    ctx->pc = 0x23DCACu;
    // 0x23dcac: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dcacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dcb0: 0xa4203952  sh          $zero, 0x3952($at)
    ctx->pc = 0x23dcb0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x293952u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293952u, _value); } while (0);
    // 0x23dcb4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x23DCB4u;
    {
        const bool branch_taken_0x23dcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dcb4) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DCBCu;
label_23dcbc:
    // 0x23dcbc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dcbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dcc0: 0x84223952  lh          $v0, 0x3952($at)
    ctx->pc = 0x23dcc0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293952u));
    // 0x23dcc4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23dcc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23dcc8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23dcc8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23dccc: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x23DCCCu;
    {
        const bool branch_taken_0x23dccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23dccc) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DCD4u;
    // 0x23dcd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23dcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23dcd8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dcd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dcdc: 0xa4223952  sh          $v0, 0x3952($at)
    ctx->pc = 0x23dcdcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293952u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293952u, _value); } while (0);
    // 0x23dce0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x23DCE0u;
    {
        const bool branch_taken_0x23dce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dce0) {
            ctx->pc = 0x23DD34u;
            goto label_23dd34;
        }
    }
    ctx->pc = 0x23DCE8u;
label_23dce8:
    // 0x23dce8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23dce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23dcec: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23DCECu;
    SET_GPR_U32(ctx, 31, 0x23DCF4u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23DCECu, 0x23DCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DCF4u;
label_23dcf4:
    // 0x23dcf4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dcf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dcf8: 0x84223960  lh          $v0, 0x3960($at)
    ctx->pc = 0x23dcf8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x293960u));
    // 0x23dcfc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23dcfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23dd00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23dd00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23dd04: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x23dd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23dd08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23dd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23dd0c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x23dd0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x23dd10: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23DD10u;
    {
        const bool branch_taken_0x23dd10 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x23dd10) {
            ctx->pc = 0x23DD24u;
            goto label_23dd24;
        }
    }
    ctx->pc = 0x23DD18u;
    // 0x23dd18: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23DD18u;
    {
        const bool branch_taken_0x23dd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dd18) {
            ctx->pc = 0x23DD24u;
            goto label_23dd24;
        }
    }
    ctx->pc = 0x23DD20u;
    // 0x23dd20: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x23dd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_23dd24:
    // 0x23dd24: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23dd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23dd28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23dd28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23dd2c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23dd2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23dd30: 0xa4223960  sh          $v0, 0x3960($at)
    ctx->pc = 0x23dd30u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x293960u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x293960u, _value); } while (0);
label_23dd34:
    // 0x23dd34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23dd34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dd38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23dd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23dd3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23dd3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23dd40: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x23dd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23dd44: 0x3e00008  jr          $ra
    ctx->pc = 0x23DD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DD4Cu;
    // 0x23dd4c: 0x0  nop
    ctx->pc = 0x23dd4cu;
    // NOP
    ctx->pc = 0x23dd50u;
}
