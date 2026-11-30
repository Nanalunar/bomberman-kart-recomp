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

// Function: sub_00171FD0
// Address: 0x171fd0 - 0x172300
void sub_00171FD0_0x171fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171FD0_0x171fd0");
#endif

    switch (ctx->pc) {
        case 0x17201cu: goto label_17201c;
        case 0x172028u: goto label_172028;
        case 0x172038u: goto label_172038;
        case 0x17205cu: goto label_17205c;
        case 0x172064u: goto label_172064;
        case 0x172074u: goto label_172074;
        case 0x172080u: goto label_172080;
        case 0x172098u: goto label_172098;
        case 0x1720a0u: goto label_1720a0;
        case 0x1720b0u: goto label_1720b0;
        case 0x1720c0u: goto label_1720c0;
        case 0x1720d8u: goto label_1720d8;
        case 0x1720e4u: goto label_1720e4;
        case 0x1720f4u: goto label_1720f4;
        case 0x172100u: goto label_172100;
        case 0x17210cu: goto label_17210c;
        case 0x172114u: goto label_172114;
        case 0x172120u: goto label_172120;
        case 0x172138u: goto label_172138;
        case 0x172140u: goto label_172140;
        case 0x17214cu: goto label_17214c;
        case 0x172154u: goto label_172154;
        case 0x172160u: goto label_172160;
        case 0x172178u: goto label_172178;
        case 0x172180u: goto label_172180;
        case 0x17218cu: goto label_17218c;
        case 0x172194u: goto label_172194;
        case 0x1721a0u: goto label_1721a0;
        case 0x1721b8u: goto label_1721b8;
        case 0x1721c0u: goto label_1721c0;
        case 0x1721d0u: goto label_1721d0;
        case 0x1721e4u: goto label_1721e4;
        case 0x1721fcu: goto label_1721fc;
        case 0x172238u: goto label_172238;
        case 0x1722bcu: goto label_1722bc;
        case 0x1722c4u: goto label_1722c4;
        case 0x1722ccu: goto label_1722cc;
        default: break;
    }

    ctx->pc = 0x171fd0u;

    // 0x171fd0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x171fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x171fd4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x171fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x171fd8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x171fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x171fdc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x171fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x171fe0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x171fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x171fe4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x171fe4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171fe8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x171fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x171fec: 0x26a3032e  addiu       $v1, $s5, 0x32E
    ctx->pc = 0x171fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 814));
    // 0x171ff0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x171ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x171ff4: 0x26a2033c  addiu       $v0, $s5, 0x33C
    ctx->pc = 0x171ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 828));
    // 0x171ff8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x171ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x171ffc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x171ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x172000: 0xaca30320  sw          $v1, 0x320($a1)
    ctx->pc = 0x172000u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 800), GPR_U32(ctx, 3));
    // 0x172004: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x172004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172008: 0xaca20328  sw          $v0, 0x328($a1)
    ctx->pc = 0x172008u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 808), GPR_U32(ctx, 2));
    // 0x17200c: 0x8ca4031c  lw          $a0, 0x31C($a1)
    ctx->pc = 0x17200cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x172010: 0x8ca50320  lw          $a1, 0x320($a1)
    ctx->pc = 0x172010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 800)));
    // 0x172014: 0xc05c7cc  jal         func_171F30
    ctx->pc = 0x172014u;
    SET_GPR_U32(ctx, 31, 0x17201Cu);
    ctx->pc = 0x172018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172014u;
    // 0x172018: 0x8ea60328  lw          $a2, 0x328($s5) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171F30u, 0x172014u, 0x17201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17201Cu;
label_17201c:
    // 0x17201c: 0x8ea40320  lw          $a0, 0x320($s5)
    ctx->pc = 0x17201cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 800)));
    // 0x172020: 0xc05f1e8  jal         func_17C7A0
    ctx->pc = 0x172020u;
    SET_GPR_U32(ctx, 31, 0x172028u);
    ctx->pc = 0x172024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172020u;
    // 0x172024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C7A0u, 0x172020u, 0x172028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172028u;
label_172028:
    // 0x172028: 0xa2a20324  sb          $v0, 0x324($s5)
    ctx->pc = 0x172028u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 804), (uint8_t)GPR_U32(ctx, 2));
    // 0x17202c: 0x8ea40328  lw          $a0, 0x328($s5)
    ctx->pc = 0x17202cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 808)));
    // 0x172030: 0xc05f1e8  jal         func_17C7A0
    ctx->pc = 0x172030u;
    SET_GPR_U32(ctx, 31, 0x172038u);
    ctx->pc = 0x172034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172030u;
    // 0x172034: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C7A0u, 0x172030u, 0x172038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172038u;
label_172038:
    // 0x172038: 0xa2a2032c  sb          $v0, 0x32C($s5)
    ctx->pc = 0x172038u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 812), (uint8_t)GPR_U32(ctx, 2));
    // 0x17203c: 0x92a2032d  lbu         $v0, 0x32D($s5)
    ctx->pc = 0x17203cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 813)));
    // 0x172040: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x172040u;
    {
        const bool branch_taken_0x172040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x172040) {
            ctx->pc = 0x172064u;
            goto label_172064;
        }
    }
    ctx->pc = 0x172048u;
    // 0x172048: 0x86a70308  lh          $a3, 0x308($s5)
    ctx->pc = 0x172048u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 776)));
    // 0x17204c: 0x8ea50300  lw          $a1, 0x300($s5)
    ctx->pc = 0x17204cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 768)));
    // 0x172050: 0x8ea60304  lw          $a2, 0x304($s5)
    ctx->pc = 0x172050u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 772)));
    // 0x172054: 0xc05c710  jal         func_171C40
    ctx->pc = 0x172054u;
    SET_GPR_U32(ctx, 31, 0x17205Cu);
    ctx->pc = 0x172058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172054u;
    // 0x172058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171C40u, 0x172054u, 0x17205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17205Cu;
label_17205c:
    // 0x17205c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17205Cu;
    {
        const bool branch_taken_0x17205c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17205Cu;
        // 0x172060: 0x8ea40300  lw          $a0, 0x300($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17205c) {
            ctx->pc = 0x172078u;
            goto label_172078;
        }
    }
    ctx->pc = 0x172064u;
label_172064:
    // 0x172064: 0x86a60308  lh          $a2, 0x308($s5)
    ctx->pc = 0x172064u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 776)));
    // 0x172068: 0x8ea50300  lw          $a1, 0x300($s5)
    ctx->pc = 0x172068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 768)));
    // 0x17206c: 0xc05cf10  jal         func_173C40
    ctx->pc = 0x17206Cu;
    SET_GPR_U32(ctx, 31, 0x172074u);
    ctx->pc = 0x172070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17206Cu;
    // 0x172070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x17206Cu, 0x172074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172074u;
label_172074:
    // 0x172074: 0x8ea40300  lw          $a0, 0x300($s5)
    ctx->pc = 0x172074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 768)));
label_172078:
    // 0x172078: 0xc05c79c  jal         func_171E70
    ctx->pc = 0x172078u;
    SET_GPR_U32(ctx, 31, 0x172080u);
    ctx->pc = 0x17207Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172078u;
    // 0x17207c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171E70u, 0x172078u, 0x172080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172080u;
label_172080:
    // 0x172080: 0x92a3032d  lbu         $v1, 0x32D($s5)
    ctx->pc = 0x172080u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 813)));
    // 0x172084: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x172084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x172088: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x172088u;
    {
        const bool branch_taken_0x172088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x17208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172088u;
        // 0x17208c: 0x3c02005f  lui         $v0, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172088) {
            ctx->pc = 0x1720F4u;
            goto label_1720f4;
        }
    }
    ctx->pc = 0x172090u;
    // 0x172090: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x172090u;
    SET_GPR_U32(ctx, 31, 0x172098u);
    ctx->pc = 0x172094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172090u;
    // 0x172094: 0x34440072  ori         $a0, $v0, 0x72 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)114);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x172090u, 0x172098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172098u;
label_172098:
    // 0x172098: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x172098u;
    SET_GPR_U32(ctx, 31, 0x1720A0u);
    ctx->pc = 0x17209Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172098u;
    // 0x17209c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x172098u, 0x1720A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1720A0u;
label_1720a0:
    // 0x1720a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1720a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1720a4: 0x3c02005e  lui         $v0, 0x5E
    ctx->pc = 0x1720a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)94 << 16));
    // 0x1720a8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1720A8u;
    SET_GPR_U32(ctx, 31, 0x1720B0u);
    ctx->pc = 0x1720ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1720A8u;
    // 0x1720ac: 0x3444006a  ori         $a0, $v0, 0x6A (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)106);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1720A8u, 0x1720B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1720B0u;
label_1720b0:
    // 0x1720b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1720b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1720b4: 0x3c02005e  lui         $v0, 0x5E
    ctx->pc = 0x1720b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)94 << 16));
    // 0x1720b8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1720B8u;
    SET_GPR_U32(ctx, 31, 0x1720C0u);
    ctx->pc = 0x1720BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1720B8u;
    // 0x1720bc: 0x3444006b  ori         $a0, $v0, 0x6B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)107);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1720B8u, 0x1720C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1720C0u;
label_1720c0:
    // 0x1720c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1720c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1720c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1720c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1720c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1720c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1720cc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1720ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1720d0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1720D0u;
    SET_GPR_U32(ctx, 31, 0x1720D8u);
    ctx->pc = 0x1720D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1720D0u;
    // 0x1720d4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1720D0u, 0x1720D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1720D8u;
label_1720d8:
    // 0x1720d8: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x1720d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x1720dc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1720DCu;
    SET_GPR_U32(ctx, 31, 0x1720E4u);
    ctx->pc = 0x1720E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1720DCu;
    // 0x1720e0: 0x34440071  ori         $a0, $v0, 0x71 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)113);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1720DCu, 0x1720E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1720E4u;
label_1720e4:
    // 0x1720e4: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x1720e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x1720e8: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x1720e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x1720ec: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1720ECu;
    {
        const bool branch_taken_0x1720ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1720F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720ECu;
        // 0x1720f0: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1720ec) {
            ctx->pc = 0x1721C4u;
            goto label_1721c4;
        }
    }
    ctx->pc = 0x1720F4u;
label_1720f4:
    // 0x1720f4: 0x8ea50314  lw          $a1, 0x314($s5)
    ctx->pc = 0x1720f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 788)));
    // 0x1720f8: 0xc05c5e4  jal         func_171790
    ctx->pc = 0x1720F8u;
    SET_GPR_U32(ctx, 31, 0x172100u);
    ctx->pc = 0x1720FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1720F8u;
    // 0x1720fc: 0x8ea40310  lw          $a0, 0x310($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 784)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171790u, 0x1720F8u, 0x172100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172100u;
label_172100:
    // 0x172100: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x172100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x172104: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x172104u;
    SET_GPR_U32(ctx, 31, 0x17210Cu);
    ctx->pc = 0x172108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172104u;
    // 0x172108: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x172104u, 0x17210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17210Cu;
label_17210c:
    // 0x17210c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17210Cu;
    SET_GPR_U32(ctx, 31, 0x172114u);
    ctx->pc = 0x172110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17210Cu;
    // 0x172110: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17210Cu, 0x172114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172114u;
label_172114:
    // 0x172114: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x172114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x172118: 0xc0599dc  jal         func_166770
    ctx->pc = 0x172118u;
    SET_GPR_U32(ctx, 31, 0x172120u);
    ctx->pc = 0x17211Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172118u;
    // 0x17211c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x172118u, 0x172120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172120u;
label_172120:
    // 0x172120: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x172120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172124: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x172124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172128: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x172128u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17212c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x17212cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172130: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x172130u;
    SET_GPR_U32(ctx, 31, 0x172138u);
    ctx->pc = 0x172134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172130u;
    // 0x172134: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x172130u, 0x172138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172138u;
label_172138:
    // 0x172138: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x172138u;
    SET_GPR_U32(ctx, 31, 0x172140u);
    ctx->pc = 0x17213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172138u;
    // 0x17213c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x172138u, 0x172140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172140u;
label_172140:
    // 0x172140: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x172140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x172144: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x172144u;
    SET_GPR_U32(ctx, 31, 0x17214Cu);
    ctx->pc = 0x172148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172144u;
    // 0x172148: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x172144u, 0x17214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17214Cu;
label_17214c:
    // 0x17214c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17214Cu;
    SET_GPR_U32(ctx, 31, 0x172154u);
    ctx->pc = 0x172150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17214Cu;
    // 0x172150: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17214Cu, 0x172154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172154u;
label_172154:
    // 0x172154: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x172154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x172158: 0xc0599dc  jal         func_166770
    ctx->pc = 0x172158u;
    SET_GPR_U32(ctx, 31, 0x172160u);
    ctx->pc = 0x17215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172158u;
    // 0x17215c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x172158u, 0x172160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172160u;
label_172160:
    // 0x172160: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x172160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172164: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x172164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172168: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x172168u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17216c: 0x26a40100  addiu       $a0, $s5, 0x100
    ctx->pc = 0x17216cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
    // 0x172170: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x172170u;
    SET_GPR_U32(ctx, 31, 0x172178u);
    ctx->pc = 0x172174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172170u;
    // 0x172174: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x172170u, 0x172178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172178u;
label_172178:
    // 0x172178: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x172178u;
    SET_GPR_U32(ctx, 31, 0x172180u);
    ctx->pc = 0x17217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172178u;
    // 0x17217c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x172178u, 0x172180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172180u;
label_172180:
    // 0x172180: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x172180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x172184: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x172184u;
    SET_GPR_U32(ctx, 31, 0x17218Cu);
    ctx->pc = 0x172188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172184u;
    // 0x172188: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x172184u, 0x17218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17218Cu;
label_17218c:
    // 0x17218c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17218Cu;
    SET_GPR_U32(ctx, 31, 0x172194u);
    ctx->pc = 0x172190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17218Cu;
    // 0x172190: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17218Cu, 0x172194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172194u;
label_172194:
    // 0x172194: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x172194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x172198: 0xc0599dc  jal         func_166770
    ctx->pc = 0x172198u;
    SET_GPR_U32(ctx, 31, 0x1721A0u);
    ctx->pc = 0x17219Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172198u;
    // 0x17219c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x172198u, 0x1721A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1721A0u;
label_1721a0:
    // 0x1721a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1721a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1721a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1721a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1721a8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1721a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1721ac: 0x26a40200  addiu       $a0, $s5, 0x200
    ctx->pc = 0x1721acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 512));
    // 0x1721b0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1721B0u;
    SET_GPR_U32(ctx, 31, 0x1721B8u);
    ctx->pc = 0x1721B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1721B0u;
    // 0x1721b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1721B0u, 0x1721B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1721B8u;
label_1721b8:
    // 0x1721b8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1721B8u;
    SET_GPR_U32(ctx, 31, 0x1721C0u);
    ctx->pc = 0x1721BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1721B8u;
    // 0x1721bc: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1721B8u, 0x1721C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1721C0u;
label_1721c0:
    // 0x1721c0: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1721c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
label_1721c4:
    // 0x1721c4: 0x8ea20308  lw          $v0, 0x308($s5)
    ctx->pc = 0x1721c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 776)));
    // 0x1721c8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1721C8u;
    SET_GPR_U32(ctx, 31, 0x1721D0u);
    ctx->pc = 0x1721CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1721C8u;
    // 0x1721cc: 0x221c0  sll         $a0, $v0, 7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1721C8u, 0x1721D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1721D0u;
label_1721d0:
    // 0x1721d0: 0xaea2030c  sw          $v0, 0x30C($s5)
    ctx->pc = 0x1721d0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 780), GPR_U32(ctx, 2));
    // 0x1721d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1721d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1721d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1721d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1721dc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1721DCu;
    {
        const bool branch_taken_0x1721dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1721E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721DCu;
        // 0x1721e0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1721dc) {
            ctx->pc = 0x172290u;
            goto label_172290;
        }
    }
    ctx->pc = 0x1721E4u;
label_1721e4:
    // 0x1721e4: 0x8ea20300  lw          $v0, 0x300($s5)
    ctx->pc = 0x1721e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 768)));
    // 0x1721e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1721e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1721ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1721ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1721f0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1721f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1721f4: 0x94560086  lhu         $s6, 0x86($v0)
    ctx->pc = 0x1721f4u;
    SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 134)));
    // 0x1721f8: 0x0  nop
    ctx->pc = 0x1721f8u;
    // NOP
label_1721fc:
    // 0x1721fc: 0x0  nop
    ctx->pc = 0x1721fcu;
    // NOP
    // 0x172200: 0x32c2ffff  andi        $v0, $s6, 0xFFFF
    ctx->pc = 0x172200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x172204: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x172204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x172208: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x172208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x17220c: 0x8c420080  lw          $v0, 0x80($v0)
    ctx->pc = 0x17220cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x172210: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x172210u;
    {
        const bool branch_taken_0x172210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x172210) {
            ctx->pc = 0x172238u;
            goto label_172238;
        }
    }
    ctx->pc = 0x172218u;
    // 0x172218: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x172218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x17221c: 0x8ea3030c  lw          $v1, 0x30C($s5)
    ctx->pc = 0x17221cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 780)));
    // 0x172220: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x172220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x172224: 0x8ea20300  lw          $v0, 0x300($s5)
    ctx->pc = 0x172224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 768)));
    // 0x172228: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x172228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x17222c: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x17222cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x172230: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x172230u;
    SET_GPR_U32(ctx, 31, 0x172238u);
    ctx->pc = 0x172234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172230u;
    // 0x172234: 0x533021  addu        $a2, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x172230u, 0x172238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172238u;
label_172238:
    // 0x172238: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x172238u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17223c: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x17223cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x172240: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x172240u;
    {
        const bool branch_taken_0x172240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x172244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172240u;
        // 0x172244: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172240) {
            ctx->pc = 0x1721FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1721fc;
        }
    }
    ctx->pc = 0x172248u;
    // 0x172248: 0x8ea30300  lw          $v1, 0x300($s5)
    ctx->pc = 0x172248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 768)));
    // 0x17224c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17224cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x172250: 0x26940080  addiu       $s4, $s4, 0x80
    ctx->pc = 0x172250u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
    // 0x172254: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x172254u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x172258: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x172258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x17225c: 0xac6000e0  sw          $zero, 0xE0($v1)
    ctx->pc = 0x17225cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 224), GPR_U32(ctx, 0));
    // 0x172260: 0x26730130  addiu       $s3, $s3, 0x130
    ctx->pc = 0x172260u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 304));
    // 0x172264: 0xac6000e4  sw          $zero, 0xE4($v1)
    ctx->pc = 0x172264u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 228), GPR_U32(ctx, 0));
    // 0x172268: 0xac6200e8  sw          $v0, 0xE8($v1)
    ctx->pc = 0x172268u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 232), GPR_U32(ctx, 2));
    // 0x17226c: 0xac6200ec  sw          $v0, 0xEC($v1)
    ctx->pc = 0x17226cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 2));
    // 0x172270: 0xac6200f0  sw          $v0, 0xF0($v1)
    ctx->pc = 0x172270u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 240), GPR_U32(ctx, 2));
    // 0x172274: 0xac6200f4  sw          $v0, 0xF4($v1)
    ctx->pc = 0x172274u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 244), GPR_U32(ctx, 2));
    // 0x172278: 0xac6000f8  sw          $zero, 0xF8($v1)
    ctx->pc = 0x172278u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 248), GPR_U32(ctx, 0));
    // 0x17227c: 0xac6000fc  sw          $zero, 0xFC($v1)
    ctx->pc = 0x17227cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 252), GPR_U32(ctx, 0));
    // 0x172280: 0xac620100  sw          $v0, 0x100($v1)
    ctx->pc = 0x172280u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
    // 0x172284: 0xac620104  sw          $v0, 0x104($v1)
    ctx->pc = 0x172284u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 2));
    // 0x172288: 0xac620108  sw          $v0, 0x108($v1)
    ctx->pc = 0x172288u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
    // 0x17228c: 0xac62010c  sw          $v0, 0x10C($v1)
    ctx->pc = 0x17228cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 268), GPR_U32(ctx, 2));
label_172290:
    // 0x172290: 0x8ea20308  lw          $v0, 0x308($s5)
    ctx->pc = 0x172290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 776)));
    // 0x172294: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x172294u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x172298: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x172298u;
    {
        const bool branch_taken_0x172298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x172298) {
            ctx->pc = 0x1721E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1721e4;
        }
    }
    ctx->pc = 0x1722A0u;
    // 0x1722a0: 0x92a3032d  lbu         $v1, 0x32D($s5)
    ctx->pc = 0x1722a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 813)));
    // 0x1722a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1722a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1722a8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1722A8u;
    {
        const bool branch_taken_0x1722a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1722ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1722A8u;
        // 0x1722ac: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1722a8) {
            ctx->pc = 0x1722C4u;
            goto label_1722c4;
        }
    }
    ctx->pc = 0x1722B0u;
    // 0x1722b0: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x1722b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x1722b4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1722B4u;
    SET_GPR_U32(ctx, 31, 0x1722BCu);
    ctx->pc = 0x1722B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1722B4u;
    // 0x1722b8: 0x24843190  addiu       $a0, $a0, 0x3190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1722B4u, 0x1722BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1722BCu;
label_1722bc:
    // 0x1722bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1722BCu;
    {
        const bool branch_taken_0x1722bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1722C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1722BCu;
        // 0x1722c0: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1722bc) {
            ctx->pc = 0x1722D0u;
            goto label_1722d0;
        }
    }
    ctx->pc = 0x1722C4u;
label_1722c4:
    // 0x1722c4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1722C4u;
    SET_GPR_U32(ctx, 31, 0x1722CCu);
    ctx->pc = 0x1722C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1722C4u;
    // 0x1722c8: 0x24842720  addiu       $a0, $a0, 0x2720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1722C4u, 0x1722CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1722CCu;
label_1722cc:
    // 0x1722cc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1722ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1722d0:
    // 0x1722d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1722d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1722d4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1722d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1722d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1722d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1722dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1722dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1722e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1722e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1722e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1722e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1722e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1722e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1722ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1722ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1722f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1722F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1722F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1722F0u;
        // 0x1722f4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1722F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1722F8u;
    // 0x1722f8: 0x0  nop
    ctx->pc = 0x1722f8u;
    // NOP
    // 0x1722fc: 0x0  nop
    ctx->pc = 0x1722fcu;
    // NOP
    ctx->pc = 0x172300u;
}
