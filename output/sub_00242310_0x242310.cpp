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

// Function: sub_00242310
// Address: 0x242310 - 0x242520
void sub_00242310_0x242310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242310_0x242310");
#endif

    switch (ctx->pc) {
        case 0x242338u: goto label_242338;
        case 0x242344u: goto label_242344;
        case 0x242398u: goto label_242398;
        case 0x242470u: goto label_242470;
        default: break;
    }

    ctx->pc = 0x242310u;

    // 0x242310: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x242310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x242314: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x242314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x242318: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x242318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24231c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24231cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x242320: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x242320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x242324: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x242324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x242328: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x242328u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24232c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x24232cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242330: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x242330u;
    {
        const bool branch_taken_0x242330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242330) {
            ctx->pc = 0x2424E0u;
            goto label_2424e0;
        }
    }
    ctx->pc = 0x242338u;
label_242338:
    // 0x242338: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x242338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24233c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x24233Cu;
    {
        const bool branch_taken_0x24233c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24233c) {
            ctx->pc = 0x2424BCu;
            goto label_2424bc;
        }
    }
    ctx->pc = 0x242344u;
label_242344:
    // 0x242344: 0x0  nop
    ctx->pc = 0x242344u;
    // NOP
    // 0x242348: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x242348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24234c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24234cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242350: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x242350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x242354: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242354u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242358: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x242358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24235c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x24235cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242360: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x242360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x242364: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x242364u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242368: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x242368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24236c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24236cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242370: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x242370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x242374: 0x244249c0  addiu       $v0, $v0, 0x49C0
    ctx->pc = 0x242374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18880));
    // 0x242378: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24237c: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x24237cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x242380: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x242380u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242384: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242384u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242388: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x242388u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24238c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24238cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x242390: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x242390u;
    SET_GPR_U32(ctx, 31, 0x242398u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x242390u, 0x242398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242398u;
label_242398:
    // 0x242398: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x242398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24239c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24239cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2423a0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2423a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2423a4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2423a4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2423a8: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2423a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2423ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2423acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2423b0: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2423B0u;
    {
        const bool branch_taken_0x2423b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2423b0) {
            ctx->pc = 0x242424u;
            goto label_242424;
        }
    }
    ctx->pc = 0x2423B8u;
    // 0x2423b8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2423b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2423bc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2423BCu;
    {
        const bool branch_taken_0x2423bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2423bc) {
            ctx->pc = 0x2423CCu;
            goto label_2423cc;
        }
    }
    ctx->pc = 0x2423C4u;
    // 0x2423c4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2423C4u;
    {
        const bool branch_taken_0x2423c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2423c4) {
            ctx->pc = 0x242470u;
            goto label_242470;
        }
    }
    ctx->pc = 0x2423CCu;
label_2423cc:
    // 0x2423cc: 0x0  nop
    ctx->pc = 0x2423ccu;
    // NOP
    // 0x2423d0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2423d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2423d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2423d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2423d8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2423d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2423dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2423dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2423e0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2423e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2423e4: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2423e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2423e8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2423e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2423ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2423ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2423f0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2423f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2423f4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2423f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2423f8: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x2423f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x2423fc: 0x244249c0  addiu       $v0, $v0, 0x49C0
    ctx->pc = 0x2423fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18880));
    // 0x242400: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x242400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242404: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x242404u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x242408: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x242408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x24240c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x24240cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x242410: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x242410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x242414: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x242414u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242418: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x242418u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x24241c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x24241Cu;
    {
        const bool branch_taken_0x24241c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24241c) {
            ctx->pc = 0x2424B0u;
            goto label_2424b0;
        }
    }
    ctx->pc = 0x242424u;
label_242424:
    // 0x242424: 0x0  nop
    ctx->pc = 0x242424u;
    // NOP
    // 0x242428: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x242428u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24242c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24242cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242430: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x242430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x242434: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242434u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242438: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x242438u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24243c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x24243cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242440: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x242440u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x242444: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x242444u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242448: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x242448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24244c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24244cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242450: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x242450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x242454: 0x244249c0  addiu       $v0, $v0, 0x49C0
    ctx->pc = 0x242454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18880));
    // 0x242458: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x242458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24245c: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x24245cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x242460: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x242460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x242464: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x242464u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x242468: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x242468u;
    {
        const bool branch_taken_0x242468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242468) {
            ctx->pc = 0x2424B0u;
            goto label_2424b0;
        }
    }
    ctx->pc = 0x242470u;
label_242470:
    // 0x242470: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x242470u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242474: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242474u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242478: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x242478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24247c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24247cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242480: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x242480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x242484: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x242484u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242488: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x242488u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24248c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x24248cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242490: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x242490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x242494: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x242494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242498: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x242498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x24249c: 0x244249c0  addiu       $v0, $v0, 0x49C0
    ctx->pc = 0x24249cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18880));
    // 0x2424a0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2424a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2424a4: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x2424a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2424a8: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x2424a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x2424ac: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2424acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2424b0:
    // 0x2424b0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2424b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2424b4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2424b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2424b8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2424b8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2424bc:
    // 0x2424bc: 0x0  nop
    ctx->pc = 0x2424bcu;
    // NOP
    // 0x2424c0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2424c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2424c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2424c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2424c8: 0x28420015  slti        $v0, $v0, 0x15
    ctx->pc = 0x2424c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x2424cc: 0x1440ff9d  bnez        $v0, . + 4 + (-0x63 << 2)
    ctx->pc = 0x2424CCu;
    {
        const bool branch_taken_0x2424cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2424cc) {
            ctx->pc = 0x242344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242344;
        }
    }
    ctx->pc = 0x2424D4u;
    // 0x2424d4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2424d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2424d8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2424d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2424dc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2424dcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2424e0:
    // 0x2424e0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x2424e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2424e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2424e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2424e8: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x2424e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2424ec: 0x1440ff92  bnez        $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x2424ECu;
    {
        const bool branch_taken_0x2424ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2424ec) {
            ctx->pc = 0x242338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242338;
        }
    }
    ctx->pc = 0x2424F4u;
    // 0x2424f4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2424f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2424f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2424f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2424fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2424fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x242500: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x242500u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242504: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x242504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242508: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x242508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24250c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x24250cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x242510: 0x3e00008  jr          $ra
    ctx->pc = 0x242510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242518u;
    // 0x242518: 0x0  nop
    ctx->pc = 0x242518u;
    // NOP
    // 0x24251c: 0x0  nop
    ctx->pc = 0x24251cu;
    // NOP
    ctx->pc = 0x242520u;
}
