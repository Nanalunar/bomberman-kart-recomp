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

// Function: sub_00164FF0
// Address: 0x164ff0 - 0x165150
void sub_00164FF0_0x164ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164FF0_0x164ff0");
#endif

    switch (ctx->pc) {
        case 0x165008u: goto label_165008;
        case 0x16501cu: goto label_16501c;
        case 0x165034u: goto label_165034;
        case 0x165040u: goto label_165040;
        case 0x165048u: goto label_165048;
        case 0x165058u: goto label_165058;
        case 0x165074u: goto label_165074;
        case 0x16508cu: goto label_16508c;
        case 0x165098u: goto label_165098;
        case 0x1650a0u: goto label_1650a0;
        case 0x1650a8u: goto label_1650a8;
        case 0x1650b8u: goto label_1650b8;
        case 0x1650d8u: goto label_1650d8;
        case 0x1650e8u: goto label_1650e8;
        case 0x165110u: goto label_165110;
        case 0x165118u: goto label_165118;
        case 0x165128u: goto label_165128;
        case 0x165140u: goto label_165140;
        default: break;
    }

    ctx->pc = 0x164ff0u;

    // 0x164ff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x164ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x164ff4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x164ff4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x164ff8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x164ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x164ffc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x164ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x165000: 0xc050f84  jal         func_143E10
    ctx->pc = 0x165000u;
    SET_GPR_U32(ctx, 31, 0x165008u);
    ctx->pc = 0x165004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165000u;
    // 0x165004: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x165000u, 0x165008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165008u;
label_165008:
    // 0x165008: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x165008u;
    {
        const bool branch_taken_0x165008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165008u;
        // 0x16500c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165008) {
            ctx->pc = 0x1650E0u;
            goto label_1650e0;
        }
    }
    ctx->pc = 0x165010u;
    // 0x165010: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x165010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x165014: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x165014u;
    SET_GPR_U32(ctx, 31, 0x16501Cu);
    ctx->pc = 0x165018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165014u;
    // 0x165018: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x165014u, 0x16501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16501Cu;
label_16501c:
    // 0x16501c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16501Cu;
    {
        const bool branch_taken_0x16501c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x165020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16501Cu;
        // 0x165020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16501c) {
            ctx->pc = 0x165048u;
            goto label_165048;
        }
    }
    ctx->pc = 0x165024u;
    // 0x165024: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x165024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x165028: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x165028u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x16502c: 0xc051008  jal         func_144020
    ctx->pc = 0x16502Cu;
    SET_GPR_U32(ctx, 31, 0x165034u);
    ctx->pc = 0x165030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16502Cu;
    // 0x165030: 0xae0014f4  sw          $zero, 0x14F4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 5364), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x16502Cu, 0x165034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165034u;
label_165034:
    // 0x165034: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x165034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x165038: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x165038u;
    SET_GPR_U32(ctx, 31, 0x165040u);
    ctx->pc = 0x16503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165038u;
    // 0x16503c: 0x24844c60  addiu       $a0, $a0, 0x4C60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x165038u, 0x165040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165040u;
label_165040:
    // 0x165040: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x165040u;
    {
        const bool branch_taken_0x165040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165040u;
        // 0x165044: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165040) {
            ctx->pc = 0x165144u;
            goto label_165144;
        }
    }
    ctx->pc = 0x165048u;
label_165048:
    // 0x165048: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x165048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x16504c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x16504cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165050: 0xc054060  jal         func_150180
    ctx->pc = 0x165050u;
    SET_GPR_U32(ctx, 31, 0x165058u);
    ctx->pc = 0x165054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165050u;
    // 0x165054: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x165050u, 0x165058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165058u;
label_165058:
    // 0x165058: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x165058u;
    {
        const bool branch_taken_0x165058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x165058) {
            ctx->pc = 0x1650A8u;
            goto label_1650a8;
        }
    }
    ctx->pc = 0x165060u;
    // 0x165060: 0x8e0214f8  lw          $v0, 0x14F8($s0)
    ctx->pc = 0x165060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5368)));
    // 0x165064: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x165064u;
    {
        const bool branch_taken_0x165064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x165068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165064u;
        // 0x165068: 0x24040033  addiu       $a0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165064) {
            ctx->pc = 0x1650A0u;
            goto label_1650a0;
        }
    }
    ctx->pc = 0x16506Cu;
    // 0x16506c: 0xc052080  jal         func_148200
    ctx->pc = 0x16506Cu;
    SET_GPR_U32(ctx, 31, 0x165074u);
    ctx->pc = 0x165070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16506Cu;
    // 0x165070: 0x8e0414dc  lw          $a0, 0x14DC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148200u, 0x16506Cu, 0x165074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165074u;
label_165074:
    // 0x165074: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x165074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x165078: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x165078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16507c: 0xae0314f0  sw          $v1, 0x14F0($s0)
    ctx->pc = 0x16507cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5360), GPR_U32(ctx, 3));
    // 0x165080: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x165080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x165084: 0xc0504c0  jal         func_141300
    ctx->pc = 0x165084u;
    SET_GPR_U32(ctx, 31, 0x16508Cu);
    ctx->pc = 0x165088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165084u;
    // 0x165088: 0xae0214f4  sw          $v0, 0x14F4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 5364), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x165084u, 0x16508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16508Cu;
label_16508c:
    // 0x16508c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x16508cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x165090: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x165090u;
    SET_GPR_U32(ctx, 31, 0x165098u);
    ctx->pc = 0x165094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165090u;
    // 0x165094: 0x24844cd0  addiu       $a0, $a0, 0x4CD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x165090u, 0x165098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165098u;
label_165098:
    // 0x165098: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x165098u;
    {
        const bool branch_taken_0x165098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165098) {
            ctx->pc = 0x165140u;
            goto label_165140;
        }
    }
    ctx->pc = 0x1650A0u;
label_1650a0:
    // 0x1650a0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1650A0u;
    SET_GPR_U32(ctx, 31, 0x1650A8u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1650A0u, 0x1650A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1650A8u;
label_1650a8:
    // 0x1650a8: 0x8e0214dc  lw          $v0, 0x14DC($s0)
    ctx->pc = 0x1650a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5340)));
    // 0x1650ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1650acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1650b0: 0xc059360  jal         func_164D80
    ctx->pc = 0x1650B0u;
    SET_GPR_U32(ctx, 31, 0x1650B8u);
    ctx->pc = 0x1650B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1650B0u;
    // 0x1650b4: 0xae0214d4  sw          $v0, 0x14D4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 5332), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164D80u, 0x1650B0u, 0x1650B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1650B8u;
label_1650b8:
    // 0x1650b8: 0x8e0314d4  lw          $v1, 0x14D4($s0)
    ctx->pc = 0x1650b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5332)));
    // 0x1650bc: 0x8e0214dc  lw          $v0, 0x14DC($s0)
    ctx->pc = 0x1650bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5340)));
    // 0x1650c0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1650C0u;
    {
        const bool branch_taken_0x1650c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1650c0) {
            ctx->pc = 0x1650D8u;
            goto label_1650d8;
        }
    }
    ctx->pc = 0x1650C8u;
    // 0x1650c8: 0x8e0214d8  lw          $v0, 0x14D8($s0)
    ctx->pc = 0x1650c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5336)));
    // 0x1650cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1650ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1650d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1650D0u;
    {
        const bool branch_taken_0x1650d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1650D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1650D0u;
        // 0x1650d4: 0xae0214d8  sw          $v0, 0x14D8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 5336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1650d0) {
            ctx->pc = 0x1650E0u;
            goto label_1650e0;
        }
    }
    ctx->pc = 0x1650D8u;
label_1650d8:
    // 0x1650d8: 0xae000db4  sw          $zero, 0xDB4($s0)
    ctx->pc = 0x1650d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3508), GPR_U32(ctx, 0));
    // 0x1650dc: 0xae0014d8  sw          $zero, 0x14D8($s0)
    ctx->pc = 0x1650dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5336), GPR_U32(ctx, 0));
label_1650e0:
    // 0x1650e0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1650E0u;
    SET_GPR_U32(ctx, 31, 0x1650E8u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1650E0u, 0x1650E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1650E8u;
label_1650e8:
    // 0x1650e8: 0x8e0314dc  lw          $v1, 0x14DC($s0)
    ctx->pc = 0x1650e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5340)));
    // 0x1650ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1650ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1650f0: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x1650f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1650f4: 0x24637119  addiu       $v1, $v1, 0x7119
    ctx->pc = 0x1650f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28953));
    // 0x1650f8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1650f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1650fc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1650fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x165100: 0xae0214f8  sw          $v0, 0x14F8($s0)
    ctx->pc = 0x165100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5368), GPR_U32(ctx, 2));
    // 0x165104: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x165104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x165108: 0xc0590a4  jal         func_164290
    ctx->pc = 0x165108u;
    SET_GPR_U32(ctx, 31, 0x165110u);
    ctx->pc = 0x16510Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165108u;
    // 0x16510c: 0xae000414  sw          $zero, 0x414($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1044), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164290u, 0x165108u, 0x165110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165110u;
label_165110:
    // 0x165110: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x165110u;
    SET_GPR_U32(ctx, 31, 0x165118u);
    ctx->pc = 0x165114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165110u;
    // 0x165114: 0x26040df8  addiu       $a0, $s0, 0xDF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x165110u, 0x165118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165118u;
label_165118:
    // 0x165118: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x165118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x16511c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16511cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165120: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x165120u;
    SET_GPR_U32(ctx, 31, 0x165128u);
    ctx->pc = 0x165124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165120u;
    // 0x165124: 0x24844030  addiu       $a0, $a0, 0x4030 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x165120u, 0x165128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165128u;
label_165128:
    // 0x165128: 0x8e030db8  lw          $v1, 0xDB8($s0)
    ctx->pc = 0x165128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3512)));
    // 0x16512c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16512Cu;
    {
        const bool branch_taken_0x16512c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x165130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16512Cu;
        // 0x165130: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16512c) {
            ctx->pc = 0x165140u;
            goto label_165140;
        }
    }
    ctx->pc = 0x165134u;
    // 0x165134: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x165134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165138: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x165138u;
    SET_GPR_U32(ctx, 31, 0x165140u);
    ctx->pc = 0x16513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165138u;
    // 0x16513c: 0x24843f80  addiu       $a0, $a0, 0x3F80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x165138u, 0x165140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165140u;
label_165140:
    // 0x165140: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x165140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_165144:
    // 0x165144: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x165144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165148: 0x3e00008  jr          $ra
    ctx->pc = 0x165148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165148u;
        // 0x16514c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165150u;
}
