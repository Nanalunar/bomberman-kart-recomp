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

// Function: sub_0018E5E0
// Address: 0x18e5e0 - 0x18e720
void sub_0018E5E0_0x18e5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E5E0_0x18e5e0");
#endif

    switch (ctx->pc) {
        case 0x18e638u: goto label_18e638;
        case 0x18e640u: goto label_18e640;
        case 0x18e684u: goto label_18e684;
        case 0x18e690u: goto label_18e690;
        case 0x18e698u: goto label_18e698;
        case 0x18e6a4u: goto label_18e6a4;
        case 0x18e6acu: goto label_18e6ac;
        case 0x18e6b8u: goto label_18e6b8;
        case 0x18e6c0u: goto label_18e6c0;
        case 0x18e6ccu: goto label_18e6cc;
        case 0x18e6d4u: goto label_18e6d4;
        case 0x18e6e0u: goto label_18e6e0;
        case 0x18e6e8u: goto label_18e6e8;
        case 0x18e6f4u: goto label_18e6f4;
        case 0x18e6fcu: goto label_18e6fc;
        case 0x18e708u: goto label_18e708;
        default: break;
    }

    ctx->pc = 0x18e5e0u;

    // 0x18e5e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18e5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18e5e4: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x18e5e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x18e5e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18e5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18e5ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18e5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18e5f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18e5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18e5f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18e5f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e5f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18e5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18e5fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18e5fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e600: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x18E600u;
    {
        const bool branch_taken_0x18e600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E600u;
        // 0x18e604: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e600) {
            ctx->pc = 0x18E638u;
            goto label_18e638;
        }
    }
    ctx->pc = 0x18E608u;
    // 0x18e608: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x18e608u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x18e60c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x18e60cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x18e610: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18e610u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x18e614: 0x24630e88  addiu       $v1, $v1, 0xE88
    ctx->pc = 0x18e614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3720));
    // 0x18e618: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x18e618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18e61c: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x18e61cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18e620: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x18e620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18e624: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18e624u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18e628: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18E628u;
    {
        const bool branch_taken_0x18e628 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x18E62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E628u;
        // 0x18e62c: 0x12243c  dsll32      $a0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e628) {
            ctx->pc = 0x18E644u;
            goto label_18e644;
        }
    }
    ctx->pc = 0x18E630u;
    // 0x18e630: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x18E630u;
    {
        const bool branch_taken_0x18e630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E630u;
        // 0x18e634: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e630) {
            ctx->pc = 0x18E70Cu;
            goto label_18e70c;
        }
    }
    ctx->pc = 0x18E638u;
label_18e638:
    // 0x18e638: 0xc0639d8  jal         func_18E760
    ctx->pc = 0x18E638u;
    SET_GPR_U32(ctx, 31, 0x18E640u);
    ctx->pc = 0x18E63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E638u;
    // 0x18e63c: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E760u, 0x18E638u, 0x18E640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E640u;
label_18e640:
    // 0x18e640: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x18e640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
label_18e644:
    // 0x18e644: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x18e644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x18e648: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18e648u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x18e64c: 0x24630e88  addiu       $v1, $v1, 0xE88
    ctx->pc = 0x18e64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3720));
    // 0x18e650: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x18e650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18e654: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x18e654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18e658: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18e658u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18e65c: 0x2c610007  sltiu       $at, $v1, 0x7
    ctx->pc = 0x18e65cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x18e660: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x18E660u;
    {
        const bool branch_taken_0x18e660 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E660u;
        // 0x18e664: 0xa0910000  sb          $s1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e660) {
            ctx->pc = 0x18E708u;
            goto label_18e708;
        }
    }
    ctx->pc = 0x18E668u;
    // 0x18e668: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x18e668u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x18e66c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18e66cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18e670: 0x24843f60  addiu       $a0, $a0, 0x3F60
    ctx->pc = 0x18e670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16224));
    // 0x18e674: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18e674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18e678: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x18e678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18e67c: 0x600008  jr          $v1
    ctx->pc = 0x18E67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x18E684u: goto label_18e684;
            case 0x18E698u: goto label_18e698;
            case 0x18E6ACu: goto label_18e6ac;
            case 0x18E6C0u: goto label_18e6c0;
            case 0x18E6D4u: goto label_18e6d4;
            case 0x18E6E8u: goto label_18e6e8;
            case 0x18E6FCu: goto label_18e6fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E67Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x18E684u;
label_18e684:
    // 0x18e684: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18e684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e688: 0xc063a14  jal         func_18E850
    ctx->pc = 0x18E688u;
    SET_GPR_U32(ctx, 31, 0x18E690u);
    ctx->pc = 0x18E68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E688u;
    // 0x18e68c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E850u, 0x18E688u, 0x18E690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E690u;
label_18e690:
    // 0x18e690: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x18E690u;
    {
        const bool branch_taken_0x18e690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e690) {
            ctx->pc = 0x18E708u;
            goto label_18e708;
        }
    }
    ctx->pc = 0x18E698u;
label_18e698:
    // 0x18e698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18e698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e69c: 0xc063bf0  jal         func_18EFC0
    ctx->pc = 0x18E69Cu;
    SET_GPR_U32(ctx, 31, 0x18E6A4u);
    ctx->pc = 0x18E6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E69Cu;
    // 0x18e6a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EFC0u, 0x18E69Cu, 0x18E6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E6A4u;
label_18e6a4:
    // 0x18e6a4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x18E6A4u;
    {
        const bool branch_taken_0x18e6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e6a4) {
            ctx->pc = 0x18E708u;
            goto label_18e708;
        }
    }
    ctx->pc = 0x18E6ACu;
label_18e6ac:
    // 0x18e6ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18e6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e6b0: 0xc063db4  jal         func_18F6D0
    ctx->pc = 0x18E6B0u;
    SET_GPR_U32(ctx, 31, 0x18E6B8u);
    ctx->pc = 0x18E6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E6B0u;
    // 0x18e6b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F6D0u, 0x18E6B0u, 0x18E6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E6B8u;
label_18e6b8:
    // 0x18e6b8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x18E6B8u;
    {
        const bool branch_taken_0x18e6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e6b8) {
            ctx->pc = 0x18E708u;
            goto label_18e708;
        }
    }
    ctx->pc = 0x18E6C0u;
label_18e6c0:
    // 0x18e6c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18e6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e6c4: 0xc063ffc  jal         func_18FFF0
    ctx->pc = 0x18E6C4u;
    SET_GPR_U32(ctx, 31, 0x18E6CCu);
    ctx->pc = 0x18E6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E6C4u;
    // 0x18e6c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FFF0u, 0x18E6C4u, 0x18E6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E6CCu;
label_18e6cc:
    // 0x18e6cc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x18E6CCu;
    {
        const bool branch_taken_0x18e6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e6cc) {
            ctx->pc = 0x18E708u;
            goto label_18e708;
        }
    }
    ctx->pc = 0x18E6D4u;
label_18e6d4:
    // 0x18e6d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18e6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e6d8: 0xc063f38  jal         func_18FCE0
    ctx->pc = 0x18E6D8u;
    SET_GPR_U32(ctx, 31, 0x18E6E0u);
    ctx->pc = 0x18E6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E6D8u;
    // 0x18e6dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FCE0u, 0x18E6D8u, 0x18E6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E6E0u;
label_18e6e0:
    // 0x18e6e0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x18E6E0u;
    {
        const bool branch_taken_0x18e6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e6e0) {
            ctx->pc = 0x18E708u;
            goto label_18e708;
        }
    }
    ctx->pc = 0x18E6E8u;
label_18e6e8:
    // 0x18e6e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18e6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e6ec: 0xc0640c4  jal         func_190310
    ctx->pc = 0x18E6ECu;
    SET_GPR_U32(ctx, 31, 0x18E6F4u);
    ctx->pc = 0x18E6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E6ECu;
    // 0x18e6f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190310u, 0x18E6ECu, 0x18E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E6F4u;
label_18e6f4:
    // 0x18e6f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18E6F4u;
    {
        const bool branch_taken_0x18e6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e6f4) {
            ctx->pc = 0x18E708u;
            goto label_18e708;
        }
    }
    ctx->pc = 0x18E6FCu;
label_18e6fc:
    // 0x18e6fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18e6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e700: 0xc0641a8  jal         func_1906A0
    ctx->pc = 0x18E700u;
    SET_GPR_U32(ctx, 31, 0x18E708u);
    ctx->pc = 0x18E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E700u;
    // 0x18e704: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1906A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1906A0u, 0x18E700u, 0x18E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E708u;
label_18e708:
    // 0x18e708: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18e708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_18e70c:
    // 0x18e70c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18e70cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18e710: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18e710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e714: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18e714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e718: 0x3e00008  jr          $ra
    ctx->pc = 0x18E718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E718u;
        // 0x18e71c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E720u;
}
