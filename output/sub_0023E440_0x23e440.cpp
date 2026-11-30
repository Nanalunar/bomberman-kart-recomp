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

// Function: sub_0023E440
// Address: 0x23e440 - 0x23e840
void sub_0023E440_0x23e440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E440_0x23e440");
#endif

    switch (ctx->pc) {
        case 0x23e48cu: goto label_23e48c;
        case 0x23e4d4u: goto label_23e4d4;
        case 0x23e52cu: goto label_23e52c;
        case 0x23e600u: goto label_23e600;
        case 0x23e658u: goto label_23e658;
        case 0x23e66cu: goto label_23e66c;
        case 0x23e770u: goto label_23e770;
        default: break;
    }

    ctx->pc = 0x23e440u;

    // 0x23e440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23e444: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23e444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23e448: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23e448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23e44c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x23e44cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x23e450: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x23e450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e454: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x23e454u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x23e458: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e45c: 0x842249b4  lh          $v0, 0x49B4($at)
    ctx->pc = 0x23e45cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B4u));
    // 0x23e460: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23e460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23e464: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23e464u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23e468: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23e468u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23e46c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x23e46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x23e470: 0x24420ad0  addiu       $v0, $v0, 0xAD0
    ctx->pc = 0x23e470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2768));
    // 0x23e474: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23e474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23e478: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x23e478u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23e47c: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x23e47cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x23e480: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23e480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e484: 0xc08259c  jal         func_209670
    ctx->pc = 0x23E484u;
    SET_GPR_U32(ctx, 31, 0x23E48Cu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x23E484u, 0x23E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E48Cu;
label_23e48c:
    // 0x23e48c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e48cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e490: 0x842349a0  lh          $v1, 0x49A0($at)
    ctx->pc = 0x23e490u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A0u));
    // 0x23e494: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e498: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e498u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e49c: 0x1460007e  bnez        $v1, . + 4 + (0x7E << 2)
    ctx->pc = 0x23E49Cu;
    {
        const bool branch_taken_0x23e49c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e49c) {
            ctx->pc = 0x23E698u;
            goto label_23e698;
        }
    }
    ctx->pc = 0x23E4A4u;
    // 0x23e4a4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e4a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e4a8: 0x842349a2  lh          $v1, 0x49A2($at)
    ctx->pc = 0x23e4a8u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A2u));
    // 0x23e4ac: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23e4acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e4b0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e4b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e4b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23e4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e4b8: 0x14830077  bne         $a0, $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x23E4B8u;
    {
        const bool branch_taken_0x23e4b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e4b8) {
            ctx->pc = 0x23E698u;
            goto label_23e698;
        }
    }
    ctx->pc = 0x23E4C0u;
    // 0x23e4c0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e4c4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23e4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e4c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23e4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e4cc: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23E4CCu;
    SET_GPR_U32(ctx, 31, 0x23E4D4u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23E4CCu, 0x23E4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E4D4u;
label_23e4d4:
    // 0x23e4d4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e4d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e4d8: 0x842349a6  lh          $v1, 0x49A6($at)
    ctx->pc = 0x23e4d8u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A6u));
    // 0x23e4dc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23e4dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e4e0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e4e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e4e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23e4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e4e8: 0x14830016  bne         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x23E4E8u;
    {
        const bool branch_taken_0x23e4e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e4e8) {
            ctx->pc = 0x23E544u;
            goto label_23e544;
        }
    }
    ctx->pc = 0x23E4F0u;
    // 0x23e4f0: 0x87839578  lh          $v1, -0x6A88($gp)
    ctx->pc = 0x23e4f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940024)));
    // 0x23e4f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e4f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e4f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e4f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e4fc: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x23e4fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23e500: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x23E500u;
    {
        const bool branch_taken_0x23e500 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e500) {
            ctx->pc = 0x23E544u;
            goto label_23e544;
        }
    }
    ctx->pc = 0x23E508u;
    // 0x23e508: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x23e508u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23e50c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23e50cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e510: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e510u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e514: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x23e514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23e518: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x23E518u;
    {
        const bool branch_taken_0x23e518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23e518) {
            ctx->pc = 0x23E544u;
            goto label_23e544;
        }
    }
    ctx->pc = 0x23E520u;
    // 0x23e520: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23e520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e524: 0xc082584  jal         func_209610
    ctx->pc = 0x23E524u;
    SET_GPR_U32(ctx, 31, 0x23E52Cu);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x23E524u, 0x23E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E52Cu;
label_23e52c:
    // 0x23e52c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e530: 0x84630032  lh          $v1, 0x32($v1)
    ctx->pc = 0x23e530u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x23e534: 0x246300ba  addiu       $v1, $v1, 0xBA
    ctx->pc = 0x23e534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 186));
    // 0x23e538: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x23e538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x23e53c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23e53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e540: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23e540u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_23e544:
    // 0x23e544: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e548: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x23e548u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x23e54c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e54cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e550: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e550u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e554: 0x28610007  slti        $at, $v1, 0x7
    ctx->pc = 0x23e554u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x23e558: 0x14200044  bnez        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x23E558u;
    {
        const bool branch_taken_0x23e558 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e558) {
            ctx->pc = 0x23E66Cu;
            goto label_23e66c;
        }
    }
    ctx->pc = 0x23E560u;
    // 0x23e560: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e564: 0xa4600030  sh          $zero, 0x30($v1)
    ctx->pc = 0x23e564u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x23e568: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e56c: 0x84630032  lh          $v1, 0x32($v1)
    ctx->pc = 0x23e56cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x23e570: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e574: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e574u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e578: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x23e578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23e57c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23e57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23e580: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x23e580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x23e584: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23E584u;
    {
        const bool branch_taken_0x23e584 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x23e584) {
            ctx->pc = 0x23E598u;
            goto label_23e598;
        }
    }
    ctx->pc = 0x23E58Cu;
    // 0x23e58c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x23E58Cu;
    {
        const bool branch_taken_0x23e58c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e58c) {
            ctx->pc = 0x23E598u;
            goto label_23e598;
        }
    }
    ctx->pc = 0x23E594u;
    // 0x23e594: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x23e594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_23e598:
    // 0x23e598: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23e598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e59c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e59cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e5a0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e5a4: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x23e5a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e5a8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e5ac: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x23e5acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x23e5b0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e5b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e5b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e5b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e5b8: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x23E5B8u;
    {
        const bool branch_taken_0x23e5b8 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x23e5b8) {
            ctx->pc = 0x23E600u;
            goto label_23e600;
        }
    }
    ctx->pc = 0x23E5C0u;
    // 0x23e5c0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23e5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e5c4: 0x8483002c  lh          $v1, 0x2C($a0)
    ctx->pc = 0x23e5c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x23e5c8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23e5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23e5cc: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x23e5ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x23e5d0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e5d4: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x23e5d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x23e5d8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e5d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e5dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e5dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e5e0: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x23e5e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x23e5e4: 0x14200025  bnez        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x23E5E4u;
    {
        const bool branch_taken_0x23e5e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e5e4) {
            ctx->pc = 0x23E67Cu;
            goto label_23e67c;
        }
    }
    ctx->pc = 0x23E5ECu;
    // 0x23e5ec: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x23e5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23e5f0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e5f4: 0xa464002e  sh          $a0, 0x2E($v1)
    ctx->pc = 0x23e5f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e5f8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x23E5F8u;
    {
        const bool branch_taken_0x23e5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e5f8) {
            ctx->pc = 0x23E67Cu;
            goto label_23e67c;
        }
    }
    ctx->pc = 0x23E600u;
label_23e600:
    // 0x23e600: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e604: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x23e604u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x23e608: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e60c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e60cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e610: 0x4610011  bgez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x23E610u;
    {
        const bool branch_taken_0x23e610 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x23e610) {
            ctx->pc = 0x23E658u;
            goto label_23e658;
        }
    }
    ctx->pc = 0x23E618u;
    // 0x23e618: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23e618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e61c: 0x8483002c  lh          $v1, 0x2C($a0)
    ctx->pc = 0x23e61cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x23e620: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x23e620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x23e624: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x23e624u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x23e628: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e62c: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x23e62cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x23e630: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e634: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e634u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e638: 0x2861fffc  slti        $at, $v1, -0x4
    ctx->pc = 0x23e638u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x23e63c: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x23E63Cu;
    {
        const bool branch_taken_0x23e63c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e63c) {
            ctx->pc = 0x23E67Cu;
            goto label_23e67c;
        }
    }
    ctx->pc = 0x23E644u;
    // 0x23e644: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23e644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e648: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e64c: 0xa464002e  sh          $a0, 0x2E($v1)
    ctx->pc = 0x23e64cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e650: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23E650u;
    {
        const bool branch_taken_0x23e650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e650) {
            ctx->pc = 0x23E67Cu;
            goto label_23e67c;
        }
    }
    ctx->pc = 0x23E658u;
label_23e658:
    // 0x23e658: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23e658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e65c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e660: 0xa464002e  sh          $a0, 0x2E($v1)
    ctx->pc = 0x23e660u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e664: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x23E664u;
    {
        const bool branch_taken_0x23e664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e664) {
            ctx->pc = 0x23E67Cu;
            goto label_23e67c;
        }
    }
    ctx->pc = 0x23E66Cu;
label_23e66c:
    // 0x23e66c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23e66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e670: 0x84830030  lh          $v1, 0x30($a0)
    ctx->pc = 0x23e670u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x23e674: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23e674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23e678: 0xa4830030  sh          $v1, 0x30($a0)
    ctx->pc = 0x23e678u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 3));
label_23e67c:
    // 0x23e67c: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23e67cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23e680: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e684: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x23e684u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x23e688: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23e688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23e68c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e690: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23e690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e694: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23e694u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
label_23e698:
    // 0x23e698: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e69c: 0x842349b4  lh          $v1, 0x49B4($at)
    ctx->pc = 0x23e69cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949B4u));
    // 0x23e6a0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23e6a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e6a4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e6a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e6a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23e6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23e6ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e6b0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23e6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e6b4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23e6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23e6b8: 0x24630b80  addiu       $v1, $v1, 0xB80
    ctx->pc = 0x23e6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2944));
    // 0x23e6bc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23e6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e6c0: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23e6c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23e6c4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e6c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e6c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e6c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e6cc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x23e6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e6d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e6d4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x23e6d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23e6d8: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x23e6d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x23e6dc: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x23e6dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x23e6e0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23e6e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e6e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e6e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e6e8: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x23e6e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23e6ec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e6ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e6f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e6f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e6f4: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x23e6f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x23e6f8: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x23E6F8u;
    {
        const bool branch_taken_0x23e6f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e6f8) {
            ctx->pc = 0x23E770u;
            goto label_23e770;
        }
    }
    ctx->pc = 0x23E700u;
    // 0x23e700: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23e700u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23e704: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23e704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23e708: 0xa603000a  sh          $v1, 0xA($s0)
    ctx->pc = 0x23e708u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x23e70c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e70cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e710: 0x842349b4  lh          $v1, 0x49B4($at)
    ctx->pc = 0x23e710u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949B4u));
    // 0x23e714: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23e714u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e718: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e718u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e71c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23e71cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23e720: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e724: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23e724u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e728: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23e728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23e72c: 0x24630b80  addiu       $v1, $v1, 0xB80
    ctx->pc = 0x23e72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2944));
    // 0x23e730: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23e730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e734: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23e734u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23e738: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e73c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e73cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e740: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x23e740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e744: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e748: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x23e748u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23e74c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23e74cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e750: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e750u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e754: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23e754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23e758: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x23E758u;
    {
        const bool branch_taken_0x23e758 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e758) {
            ctx->pc = 0x23E764u;
            goto label_23e764;
        }
    }
    ctx->pc = 0x23E760u;
    // 0x23e760: 0xa600000a  sh          $zero, 0xA($s0)
    ctx->pc = 0x23e760u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 0));
label_23e764:
    // 0x23e764: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x23e764u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x23e768: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23E768u;
    {
        const bool branch_taken_0x23e768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e768) {
            ctx->pc = 0x23E77Cu;
            goto label_23e77c;
        }
    }
    ctx->pc = 0x23E770u;
label_23e770:
    // 0x23e770: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x23e770u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23e774: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23e774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23e778: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x23e778u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
label_23e77c:
    // 0x23e77c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e77cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e780: 0x842349b4  lh          $v1, 0x49B4($at)
    ctx->pc = 0x23e780u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949B4u));
    // 0x23e784: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23e784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e788: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e788u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e78c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23e78cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23e790: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e794: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23e794u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e798: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23e798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23e79c: 0x24630af0  addiu       $v1, $v1, 0xAF0
    ctx->pc = 0x23e79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2800));
    // 0x23e7a0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23e7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e7a4: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23e7a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23e7a8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e7a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e7ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e7acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e7b0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x23e7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e7b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e7b8: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x23e7b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23e7bc: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x23e7bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23e7c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e7c4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x23e7c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x23e7c8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e7cc: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23e7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e7d0: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23e7d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e7d4: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x23e7d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23e7d8: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23e7d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23e7dc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23e7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23e7e0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e7e4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23e7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e7e8: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23e7e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e7ec: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x23e7ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23e7f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e7f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e7f4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23e7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e7f8: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23e7f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e7fc: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23e7fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23e800: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23e800u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23e804: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23e804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23e808: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e80c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23e80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e810: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23e810u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e814: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x23e814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23e818: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e818u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e81c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23e81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e820: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23e820u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e824: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23e824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e828: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23e828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e82c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23e82cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23e830: 0x3e00008  jr          $ra
    ctx->pc = 0x23E830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E838u;
    // 0x23e838: 0x0  nop
    ctx->pc = 0x23e838u;
    // NOP
    // 0x23e83c: 0x0  nop
    ctx->pc = 0x23e83cu;
    // NOP
    ctx->pc = 0x23e840u;
}
