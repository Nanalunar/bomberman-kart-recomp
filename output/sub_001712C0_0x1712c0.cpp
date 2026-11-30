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

// Function: sub_001712C0
// Address: 0x1712c0 - 0x171420
void sub_001712C0_0x1712c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001712C0_0x1712c0");
#endif

    switch (ctx->pc) {
        case 0x1712e8u: goto label_1712e8;
        case 0x1712f4u: goto label_1712f4;
        case 0x1712fcu: goto label_1712fc;
        case 0x17130cu: goto label_17130c;
        case 0x17134cu: goto label_17134c;
        case 0x171358u: goto label_171358;
        case 0x171368u: goto label_171368;
        case 0x171374u: goto label_171374;
        case 0x171384u: goto label_171384;
        case 0x171394u: goto label_171394;
        case 0x17139cu: goto label_17139c;
        case 0x1713d8u: goto label_1713d8;
        default: break;
    }

    ctx->pc = 0x1712c0u;

    // 0x1712c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1712c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1712c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1712c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1712c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1712c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1712cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1712ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1712d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1712d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1712d4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1712d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1712d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1712d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1712dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1712dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1712e0: 0xc075324  jal         func_1D4C90
    ctx->pc = 0x1712E0u;
    SET_GPR_U32(ctx, 31, 0x1712E8u);
    ctx->pc = 0x1712E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1712E0u;
    // 0x1712e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C90u, 0x1712E0u, 0x1712E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1712E8u;
label_1712e8:
    // 0x1712e8: 0x26100060  addiu       $s0, $s0, 0x60
    ctx->pc = 0x1712e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x1712ec: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1712ECu;
    {
        const bool branch_taken_0x1712ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1712F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712ECu;
        // 0x1712f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1712ec) {
            ctx->pc = 0x1713E8u;
            goto label_1713e8;
        }
    }
    ctx->pc = 0x1712F4u;
label_1712f4:
    // 0x1712f4: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1712F4u;
    SET_GPR_U32(ctx, 31, 0x1712FCu);
    ctx->pc = 0x1712F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1712F4u;
    // 0x1712f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1712F4u, 0x1712FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1712FCu;
label_1712fc:
    // 0x1712fc: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x1712fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x171300: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x171300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171304: 0xc05b550  jal         func_16D540
    ctx->pc = 0x171304u;
    SET_GPR_U32(ctx, 31, 0x17130Cu);
    ctx->pc = 0x171308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171304u;
    // 0x171308: 0x14a43f  dsra32      $s4, $s4, 16 (Delay Slot)
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D540u, 0x171304u, 0x17130Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17130Cu;
label_17130c:
    // 0x17130c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x17130Cu;
    {
        const bool branch_taken_0x17130c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17130c) {
            ctx->pc = 0x171328u;
            goto label_171328;
        }
    }
    ctx->pc = 0x171314u;
    // 0x171314: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x171314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x171318: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x171318u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17131c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x17131cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x171320: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x171320u;
    {
        const bool branch_taken_0x171320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x171320) {
            ctx->pc = 0x1713D8u;
            goto label_1713d8;
        }
    }
    ctx->pc = 0x171328u;
label_171328:
    // 0x171328: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x171328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x17132c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17132cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x171330: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x171330u;
    {
        const bool branch_taken_0x171330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x171330) {
            ctx->pc = 0x1713D8u;
            goto label_1713d8;
        }
    }
    ctx->pc = 0x171338u;
    // 0x171338: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x171338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x17133c: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x17133Cu;
    {
        const bool branch_taken_0x17133c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x171340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17133Cu;
        // 0x171340: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17133c) {
            ctx->pc = 0x1713D8u;
            goto label_1713d8;
        }
    }
    ctx->pc = 0x171344u;
    // 0x171344: 0xc05bfc8  jal         func_16FF20
    ctx->pc = 0x171344u;
    SET_GPR_U32(ctx, 31, 0x17134Cu);
    ctx->pc = 0x171348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171344u;
    // 0x171348: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FF20u, 0x171344u, 0x17134Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17134Cu;
label_17134c:
    // 0x17134c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x17134cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x171350: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x171350u;
    SET_GPR_U32(ctx, 31, 0x171358u);
    ctx->pc = 0x171354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171350u;
    // 0x171354: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x171350u, 0x171358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171358u;
label_171358:
    // 0x171358: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x171358u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x17135c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17135cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171360: 0xc049200  jal         func_124800
    ctx->pc = 0x171360u;
    SET_GPR_U32(ctx, 31, 0x171368u);
    ctx->pc = 0x171364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171360u;
    // 0x171364: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x171360u, 0x171368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171368u;
label_171368:
    // 0x171368: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x171368u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x17136c: 0xc05c434  jal         func_1710D0
    ctx->pc = 0x17136Cu;
    SET_GPR_U32(ctx, 31, 0x171374u);
    ctx->pc = 0x171370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17136Cu;
    // 0x171370: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1710D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1710D0u, 0x17136Cu, 0x171374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171374u;
label_171374:
    // 0x171374: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x171374u;
    {
        const bool branch_taken_0x171374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x171378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171374u;
        // 0x171378: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171374) {
            ctx->pc = 0x1713D8u;
            goto label_1713d8;
        }
    }
    ctx->pc = 0x17137Cu;
    // 0x17137c: 0xc04921c  jal         func_124870
    ctx->pc = 0x17137Cu;
    SET_GPR_U32(ctx, 31, 0x171384u);
    ctx->pc = 0x171380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17137Cu;
    // 0x171380: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x17137Cu, 0x171384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171384u;
label_171384:
    // 0x171384: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x171384u;
    {
        const bool branch_taken_0x171384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x171384) {
            ctx->pc = 0x1713D8u;
            goto label_1713d8;
        }
    }
    ctx->pc = 0x17138Cu;
    // 0x17138c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x17138Cu;
    SET_GPR_U32(ctx, 31, 0x171394u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x17138Cu, 0x171394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171394u;
label_171394:
    // 0x171394: 0xc051a98  jal         func_146A60
    ctx->pc = 0x171394u;
    SET_GPR_U32(ctx, 31, 0x17139Cu);
    ctx->pc = 0x171398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171394u;
    // 0x171398: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x171394u, 0x17139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17139Cu;
label_17139c:
    // 0x17139c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17139cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1713a0: 0x12430003  beq         $s2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1713A0u;
    {
        const bool branch_taken_0x1713a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x1713A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713A0u;
        // 0x1713a4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1713a0) {
            ctx->pc = 0x1713B0u;
            goto label_1713b0;
        }
    }
    ctx->pc = 0x1713A8u;
    // 0x1713a8: 0x16430004  bne         $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1713A8u;
    {
        const bool branch_taken_0x1713a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x1713a8) {
            ctx->pc = 0x1713BCu;
            goto label_1713bc;
        }
    }
    ctx->pc = 0x1713B0u;
label_1713b0:
    // 0x1713b0: 0x2c410003  sltiu       $at, $v0, 0x3
    ctx->pc = 0x1713b0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1713b4: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1713B4u;
    {
        const bool branch_taken_0x1713b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1713b4) {
            ctx->pc = 0x1713CCu;
            goto label_1713cc;
        }
    }
    ctx->pc = 0x1713BCu;
label_1713bc:
    // 0x1713bc: 0x0  nop
    ctx->pc = 0x1713bcu;
    // NOP
    // 0x1713c0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1713c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1713c4: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1713C4u;
    {
        const bool branch_taken_0x1713c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1713c4) {
            ctx->pc = 0x1713D8u;
            goto label_1713d8;
        }
    }
    ctx->pc = 0x1713CCu;
label_1713cc:
    // 0x1713cc: 0x0  nop
    ctx->pc = 0x1713ccu;
    // NOP
    // 0x1713d0: 0xc05c404  jal         func_171010
    ctx->pc = 0x1713D0u;
    SET_GPR_U32(ctx, 31, 0x1713D8u);
    ctx->pc = 0x1713D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1713D0u;
    // 0x1713d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171010u, 0x1713D0u, 0x1713D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1713D8u;
label_1713d8:
    // 0x1713d8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1713d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1713dc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1713dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1713e0: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1713e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1713e4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1713e4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_1713e8:
    // 0x1713e8: 0x11943c  dsll32      $s2, $s1, 16
    ctx->pc = 0x1713e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1713ec: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1713ecu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1713f0: 0x2a42000c  slti        $v0, $s2, 0xC
    ctx->pc = 0x1713f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1713f4: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x1713F4u;
    {
        const bool branch_taken_0x1713f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1713f4) {
            ctx->pc = 0x1712F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1712f4;
        }
    }
    ctx->pc = 0x1713FCu;
    // 0x1713fc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1713fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x171400: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x171400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171404: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x171404u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x171408: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x171408u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17140c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17140cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x171410: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x171410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x171414: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x171414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171418: 0x3e00008  jr          $ra
    ctx->pc = 0x171418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171418u;
        // 0x17141c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171420u;
}
