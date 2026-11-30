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

// Function: sub_00158250
// Address: 0x158250 - 0x1584f0
void sub_00158250_0x158250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158250_0x158250");
#endif

    switch (ctx->pc) {
        case 0x15826cu: goto label_15826c;
        case 0x158278u: goto label_158278;
        case 0x158288u: goto label_158288;
        case 0x158290u: goto label_158290;
        case 0x1582acu: goto label_1582ac;
        case 0x1582ccu: goto label_1582cc;
        case 0x1582f4u: goto label_1582f4;
        case 0x158300u: goto label_158300;
        case 0x15832cu: goto label_15832c;
        case 0x158358u: goto label_158358;
        case 0x158370u: goto label_158370;
        case 0x158378u: goto label_158378;
        case 0x15838cu: goto label_15838c;
        case 0x1583a8u: goto label_1583a8;
        case 0x1583b4u: goto label_1583b4;
        case 0x1583c8u: goto label_1583c8;
        case 0x1583dcu: goto label_1583dc;
        case 0x1583e8u: goto label_1583e8;
        case 0x158400u: goto label_158400;
        case 0x158458u: goto label_158458;
        case 0x158464u: goto label_158464;
        case 0x1584a8u: goto label_1584a8;
        case 0x1584b4u: goto label_1584b4;
        case 0x1584c8u: goto label_1584c8;
        default: break;
    }

    ctx->pc = 0x158250u;

    // 0x158250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x158250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x158254: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x158254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x158258: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x158258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15825c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15825cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x158260: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x158260u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158264: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x158264u;
    SET_GPR_U32(ctx, 31, 0x15826Cu);
    ctx->pc = 0x158268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158264u;
    // 0x158268: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x158264u, 0x15826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15826Cu;
label_15826c:
    // 0x15826c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15826cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158270: 0xc047600  jal         func_11D800
    ctx->pc = 0x158270u;
    SET_GPR_U32(ctx, 31, 0x158278u);
    ctx->pc = 0x158274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158270u;
    // 0x158274: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x158270u, 0x158278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158278u;
label_158278:
    // 0x158278: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x158278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15827c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x15827cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x158280: 0xc04760c  jal         func_11D830
    ctx->pc = 0x158280u;
    SET_GPR_U32(ctx, 31, 0x158288u);
    ctx->pc = 0x158284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158280u;
    // 0x158284: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x158280u, 0x158288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158288u;
label_158288:
    // 0x158288: 0xc046650  jal         func_119940
    ctx->pc = 0x158288u;
    SET_GPR_U32(ctx, 31, 0x158290u);
    ctx->pc = 0x15828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158288u;
    // 0x15828c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x158288u, 0x158290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158290u;
label_158290:
    // 0x158290: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x158290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x158294: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x158294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158298: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x158298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15829c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x15829cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1582a0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1582a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1582a4: 0xc047618  jal         func_11D860
    ctx->pc = 0x1582A4u;
    SET_GPR_U32(ctx, 31, 0x1582ACu);
    ctx->pc = 0x1582A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1582A4u;
    // 0x1582a8: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1582A4u, 0x1582ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1582ACu;
label_1582ac:
    // 0x1582ac: 0x8e480638  lw          $t0, 0x638($s2)
    ctx->pc = 0x1582acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1592)));
    // 0x1582b0: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1582B0u;
    {
        const bool branch_taken_0x1582b0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x1582B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1582B0u;
        // 0x1582b4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1582b0) {
            ctx->pc = 0x1582D0u;
            goto label_1582d0;
        }
    }
    ctx->pc = 0x1582B8u;
    // 0x1582b8: 0x8e450618  lw          $a1, 0x618($s2)
    ctx->pc = 0x1582b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1560)));
    // 0x1582bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1582bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1582c0: 0x26460640  addiu       $a2, $s2, 0x640
    ctx->pc = 0x1582c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1600));
    // 0x1582c4: 0xc050d50  jal         func_143540
    ctx->pc = 0x1582C4u;
    SET_GPR_U32(ctx, 31, 0x1582CCu);
    ctx->pc = 0x1582C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1582C4u;
    // 0x1582c8: 0x26470940  addiu       $a3, $s2, 0x940 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 2368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1582C4u, 0x1582CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1582CCu;
label_1582cc:
    // 0x1582cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1582ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1582d0:
    // 0x1582d0: 0x8e4219a0  lw          $v0, 0x19A0($s2)
    ctx->pc = 0x1582d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6560)));
    // 0x1582d4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1582D4u;
    {
        const bool branch_taken_0x1582d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1582d4) {
            ctx->pc = 0x1582F8u;
            goto label_1582f8;
        }
    }
    ctx->pc = 0x1582DCu;
    // 0x1582dc: 0x864719a4  lh          $a3, 0x19A4($s2)
    ctx->pc = 0x1582dcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6564)));
    // 0x1582e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1582e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1582e4: 0x8e45061c  lw          $a1, 0x61C($s2)
    ctx->pc = 0x1582e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1564)));
    // 0x1582e8: 0x26460620  addiu       $a2, $s2, 0x620
    ctx->pc = 0x1582e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1568));
    // 0x1582ec: 0xc050b84  jal         func_142E10
    ctx->pc = 0x1582ECu;
    SET_GPR_U32(ctx, 31, 0x1582F4u);
    ctx->pc = 0x1582F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1582ECu;
    // 0x1582f0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x1582ECu, 0x1582F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1582F4u;
label_1582f4:
    // 0x1582f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1582f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1582f8:
    // 0x1582f8: 0xc04665c  jal         func_119970
    ctx->pc = 0x1582F8u;
    SET_GPR_U32(ctx, 31, 0x158300u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1582F8u, 0x158300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158300u;
label_158300:
    // 0x158300: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x158300u;
    {
        const bool branch_taken_0x158300 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x158304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158300u;
        // 0x158304: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158300) {
            ctx->pc = 0x158310u;
            goto label_158310;
        }
    }
    ctx->pc = 0x158308u;
    // 0x158308: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x158308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15830c: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x15830cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_158310:
    // 0x158310: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x158310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x158314: 0x3c02027f  lui         $v0, 0x27F
    ctx->pc = 0x158314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)639 << 16));
    // 0x158318: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x158318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x15831c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x15831cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x158320: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x158320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x158324: 0xc04665c  jal         func_119970
    ctx->pc = 0x158324u;
    SET_GPR_U32(ctx, 31, 0x15832Cu);
    ctx->pc = 0x158328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158324u;
    // 0x158328: 0x628025  or          $s0, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x158324u, 0x15832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15832Cu;
label_15832c:
    // 0x15832c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15832Cu;
    {
        const bool branch_taken_0x15832c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x158330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15832Cu;
        // 0x158330: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15832c) {
            ctx->pc = 0x15833Cu;
            goto label_15833c;
        }
    }
    ctx->pc = 0x158334u;
    // 0x158334: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x158334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x158338: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x158338u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_15833c:
    // 0x15833c: 0x246200cf  addiu       $v0, $v1, 0xCF
    ctx->pc = 0x15833cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 207));
    // 0x158340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x158340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158344: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x158344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x158348: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x158348u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x15834c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x15834cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x158350: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x158350u;
    SET_GPR_U32(ctx, 31, 0x158358u);
    ctx->pc = 0x158354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158350u;
    // 0x158354: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x158350u, 0x158358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158358u;
label_158358:
    // 0x158358: 0x8e450618  lw          $a1, 0x618($s2)
    ctx->pc = 0x158358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1560)));
    // 0x15835c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15835cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158360: 0x8e48063c  lw          $t0, 0x63C($s2)
    ctx->pc = 0x158360u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1596)));
    // 0x158364: 0x26460a40  addiu       $a2, $s2, 0xA40
    ctx->pc = 0x158364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 2624));
    // 0x158368: 0xc050d50  jal         func_143540
    ctx->pc = 0x158368u;
    SET_GPR_U32(ctx, 31, 0x158370u);
    ctx->pc = 0x15836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158368u;
    // 0x15836c: 0x26471040  addiu       $a3, $s2, 0x1040 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x158368u, 0x158370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158370u;
label_158370:
    // 0x158370: 0xc046658  jal         func_119960
    ctx->pc = 0x158370u;
    SET_GPR_U32(ctx, 31, 0x158378u);
    ctx->pc = 0x158374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158370u;
    // 0x158374: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x158370u, 0x158378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158378u;
label_158378:
    // 0x158378: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x158378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x15837c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x15837cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x158380: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x158380u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x158384: 0xc04665c  jal         func_119970
    ctx->pc = 0x158384u;
    SET_GPR_U32(ctx, 31, 0x15838Cu);
    ctx->pc = 0x158388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158384u;
    // 0x158388: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x158384u, 0x15838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15838Cu;
label_15838c:
    // 0x15838c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x15838cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x158390: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x158390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158394: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x158394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x158398: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x158398u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x15839c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x15839cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1583a0: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x1583A0u;
    SET_GPR_U32(ctx, 31, 0x1583A8u);
    ctx->pc = 0x1583A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1583A0u;
    // 0x1583a4: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x1583A0u, 0x1583A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1583A8u;
label_1583a8:
    // 0x1583a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1583a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1583ac: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1583ACu;
    SET_GPR_U32(ctx, 31, 0x1583B4u);
    ctx->pc = 0x1583B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1583ACu;
    // 0x1583b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1583ACu, 0x1583B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1583B4u;
label_1583b4:
    // 0x1583b4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1583b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1583b8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1583b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1583bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1583bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1583c0: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1583C0u;
    SET_GPR_U32(ctx, 31, 0x1583C8u);
    ctx->pc = 0x1583C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1583C0u;
    // 0x1583c4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1583C0u, 0x1583C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1583C8u;
label_1583c8:
    // 0x1583c8: 0x8e4219a0  lw          $v0, 0x19A0($s2)
    ctx->pc = 0x1583c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6560)));
    // 0x1583cc: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1583CCu;
    {
        const bool branch_taken_0x1583cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1583D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1583CCu;
        // 0x1583d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1583cc) {
            ctx->pc = 0x1584CCu;
            goto label_1584cc;
        }
    }
    ctx->pc = 0x1583D4u;
    // 0x1583d4: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1583D4u;
    SET_GPR_U32(ctx, 31, 0x1583DCu);
    ctx->pc = 0x1583D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1583D4u;
    // 0x1583d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1583D4u, 0x1583DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1583DCu;
label_1583dc:
    // 0x1583dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1583dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1583e0: 0xc047600  jal         func_11D800
    ctx->pc = 0x1583E0u;
    SET_GPR_U32(ctx, 31, 0x1583E8u);
    ctx->pc = 0x1583E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1583E0u;
    // 0x1583e4: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1583E0u, 0x1583E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1583E8u;
label_1583e8:
    // 0x1583e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1583e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1583ec: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1583ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1583f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1583f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1583f4: 0x34028080  ori         $v0, $zero, 0x8080
    ctx->pc = 0x1583f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x1583f8: 0xc0475c4  jal         func_11D710
    ctx->pc = 0x1583F8u;
    SET_GPR_U32(ctx, 31, 0x158400u);
    ctx->pc = 0x1583FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1583F8u;
    // 0x1583fc: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D710u, 0x1583F8u, 0x158400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158400u;
label_158400:
    // 0x158400: 0x8e45196c  lw          $a1, 0x196C($s2)
    ctx->pc = 0x158400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6508)));
    // 0x158404: 0x28a10010  slti        $at, $a1, 0x10
    ctx->pc = 0x158404u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x158408: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x158408u;
    {
        const bool branch_taken_0x158408 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x15840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158408u;
        // 0x15840c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158408) {
            ctx->pc = 0x158414u;
            goto label_158414;
        }
    }
    ctx->pc = 0x158410u;
    // 0x158410: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x158410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_158414:
    // 0x158414: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x158414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x158418: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x158418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15841c: 0x2463d400  addiu       $v1, $v1, -0x2C00
    ctx->pc = 0x15841cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956032));
    // 0x158420: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x158420u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158424: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x158424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x158428: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x158428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15842c: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x15842cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x158430: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x158430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x158434: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x158434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x158438: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x158438u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15843c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x15843cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x158440: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x158440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x158444: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x158444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158448: 0x24470310  addiu       $a3, $v0, 0x310
    ctx->pc = 0x158448u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 784));
    // 0x15844c: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x15844cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x158450: 0xc050d50  jal         func_143540
    ctx->pc = 0x158450u;
    SET_GPR_U32(ctx, 31, 0x158458u);
    ctx->pc = 0x158454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158450u;
    // 0x158454: 0x24460010  addiu       $a2, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x158450u, 0x158458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158458u;
label_158458:
    // 0x158458: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x158458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15845c: 0xc0475c4  jal         func_11D710
    ctx->pc = 0x15845Cu;
    SET_GPR_U32(ctx, 31, 0x158464u);
    ctx->pc = 0x158460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15845Cu;
    // 0x158460: 0x34058080  ori         $a1, $zero, 0x8080 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D710u, 0x15845Cu, 0x158464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158464u;
label_158464:
    // 0x158464: 0x8e46196c  lw          $a2, 0x196C($s2)
    ctx->pc = 0x158464u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6508)));
    // 0x158468: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x158468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x15846c: 0x2463d400  addiu       $v1, $v1, -0x2C00
    ctx->pc = 0x15846cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956032));
    // 0x158470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x158470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158474: 0x8e450410  lw          $a1, 0x410($s2)
    ctx->pc = 0x158474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1040)));
    // 0x158478: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x158478u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15847c: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x15847cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x158480: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x158480u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x158484: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x158484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x158488: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x158488u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15848c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x15848cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x158490: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x158490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x158494: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x158494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158498: 0x24470594  addiu       $a3, $v0, 0x594
    ctx->pc = 0x158498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1428));
    // 0x15849c: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x15849cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1584a0: 0xc050d50  jal         func_143540
    ctx->pc = 0x1584A0u;
    SET_GPR_U32(ctx, 31, 0x1584A8u);
    ctx->pc = 0x1584A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1584A0u;
    // 0x1584a4: 0x24460414  addiu       $a2, $v0, 0x414 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1044));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1584A0u, 0x1584A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1584A8u;
label_1584a8:
    // 0x1584a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1584a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1584ac: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1584ACu;
    SET_GPR_U32(ctx, 31, 0x1584B4u);
    ctx->pc = 0x1584B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1584ACu;
    // 0x1584b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1584ACu, 0x1584B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1584B4u;
label_1584b4:
    // 0x1584b4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1584b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1584b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1584b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1584bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1584bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1584c0: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1584C0u;
    SET_GPR_U32(ctx, 31, 0x1584C8u);
    ctx->pc = 0x1584C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1584C0u;
    // 0x1584c4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1584C0u, 0x1584C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1584C8u;
label_1584c8:
    // 0x1584c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1584c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1584cc:
    // 0x1584cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1584ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1584d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1584d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1584d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1584d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1584d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1584d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1584dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1584DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1584E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1584DCu;
        // 0x1584e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1584DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1584E4u;
    // 0x1584e4: 0x0  nop
    ctx->pc = 0x1584e4u;
    // NOP
    // 0x1584e8: 0x0  nop
    ctx->pc = 0x1584e8u;
    // NOP
    // 0x1584ec: 0x0  nop
    ctx->pc = 0x1584ecu;
    // NOP
    ctx->pc = 0x1584f0u;
}
