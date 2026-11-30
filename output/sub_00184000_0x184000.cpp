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

// Function: sub_00184000
// Address: 0x184000 - 0x184740
void sub_00184000_0x184000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184000_0x184000");
#endif

    switch (ctx->pc) {
        case 0x184038u: goto label_184038;
        case 0x184068u: goto label_184068;
        case 0x184080u: goto label_184080;
        case 0x1840acu: goto label_1840ac;
        case 0x1840c4u: goto label_1840c4;
        case 0x1840ccu: goto label_1840cc;
        case 0x1840d4u: goto label_1840d4;
        case 0x1840dcu: goto label_1840dc;
        case 0x1840e4u: goto label_1840e4;
        case 0x1840fcu: goto label_1840fc;
        case 0x184104u: goto label_184104;
        case 0x184134u: goto label_184134;
        case 0x184154u: goto label_184154;
        case 0x184160u: goto label_184160;
        case 0x184178u: goto label_184178;
        case 0x1841c8u: goto label_1841c8;
        case 0x184224u: goto label_184224;
        case 0x18425cu: goto label_18425c;
        case 0x184298u: goto label_184298;
        case 0x1842f4u: goto label_1842f4;
        case 0x1842fcu: goto label_1842fc;
        case 0x184348u: goto label_184348;
        case 0x184398u: goto label_184398;
        case 0x1843b0u: goto label_1843b0;
        case 0x1843d8u: goto label_1843d8;
        case 0x18440cu: goto label_18440c;
        case 0x184444u: goto label_184444;
        case 0x184478u: goto label_184478;
        case 0x1844c8u: goto label_1844c8;
        case 0x184504u: goto label_184504;
        case 0x18453cu: goto label_18453c;
        case 0x184584u: goto label_184584;
        case 0x1845a4u: goto label_1845a4;
        case 0x184608u: goto label_184608;
        case 0x184618u: goto label_184618;
        case 0x184624u: goto label_184624;
        case 0x18463cu: goto label_18463c;
        case 0x184658u: goto label_184658;
        case 0x184664u: goto label_184664;
        case 0x18469cu: goto label_18469c;
        case 0x1846b0u: goto label_1846b0;
        case 0x1846d4u: goto label_1846d4;
        case 0x1846dcu: goto label_1846dc;
        case 0x1846ecu: goto label_1846ec;
        case 0x1846f4u: goto label_1846f4;
        case 0x1846fcu: goto label_1846fc;
        default: break;
    }

    ctx->pc = 0x184000u;

    // 0x184000: 0x27bdfcd0  addiu       $sp, $sp, -0x330
    ctx->pc = 0x184000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966480));
    // 0x184004: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x184004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x184008: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x184008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x18400c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x18400cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x184010: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x184010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x184014: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x184014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x184018: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x184018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18401c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18401cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x184020: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x184020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x184024: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x184024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x184028: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x184028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18402c: 0x84a426a0  lh          $a0, 0x26A0($a1)
    ctx->pc = 0x18402cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 9888)));
    // 0x184030: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x184030u;
    SET_GPR_U32(ctx, 31, 0x184038u);
    ctx->pc = 0x184034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184030u;
    // 0x184034: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x184030u, 0x184038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184038u;
label_184038:
    // 0x184038: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x184038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18403c: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18403Cu;
    {
        const bool branch_taken_0x18403c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x18403c) {
            ctx->pc = 0x184048u;
            goto label_184048;
        }
    }
    ctx->pc = 0x184044u;
    // 0x184044: 0xa6a026a4  sh          $zero, 0x26A4($s5)
    ctx->pc = 0x184044u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 9892), (uint16_t)GPR_U32(ctx, 0));
label_184048:
    // 0x184048: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x184048u;
    {
        const bool branch_taken_0x184048 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x184048) {
            ctx->pc = 0x18408Cu;
            goto label_18408c;
        }
    }
    ctx->pc = 0x184050u;
    // 0x184050: 0x96a226a4  lhu         $v0, 0x26A4($s5)
    ctx->pc = 0x184050u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 9892)));
    // 0x184054: 0x28410244  slti        $at, $v0, 0x244
    ctx->pc = 0x184054u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)580) ? 1 : 0);
    // 0x184058: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x184058u;
    {
        const bool branch_taken_0x184058 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x184058) {
            ctx->pc = 0x18408Cu;
            goto label_18408c;
        }
    }
    ctx->pc = 0x184060u;
    // 0x184060: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x184060u;
    SET_GPR_U32(ctx, 31, 0x184068u);
    ctx->pc = 0x184064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184060u;
    // 0x184064: 0x86a426a0  lh          $a0, 0x26A0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 9888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x184060u, 0x184068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184068u;
label_184068:
    // 0x184068: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x184068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18406c: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x18406Cu;
    {
        const bool branch_taken_0x18406c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18406c) {
            ctx->pc = 0x184078u;
            goto label_184078;
        }
    }
    ctx->pc = 0x184074u;
    // 0x184074: 0xa6a026a4  sh          $zero, 0x26A4($s5)
    ctx->pc = 0x184074u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 9892), (uint16_t)GPR_U32(ctx, 0));
label_184078:
    // 0x184078: 0xc04df98  jal         func_137E60
    ctx->pc = 0x184078u;
    SET_GPR_U32(ctx, 31, 0x184080u);
    ctx->pc = 0x18407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184078u;
    // 0x18407c: 0x86a426a0  lh          $a0, 0x26A0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 9888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E60u, 0x184078u, 0x184080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184080u;
label_184080:
    // 0x184080: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x184080u;
    {
        const bool branch_taken_0x184080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x184080) {
            ctx->pc = 0x18408Cu;
            goto label_18408c;
        }
    }
    ctx->pc = 0x184088u;
    // 0x184088: 0xa6a026a4  sh          $zero, 0x26A4($s5)
    ctx->pc = 0x184088u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 9892), (uint16_t)GPR_U32(ctx, 0));
label_18408c:
    // 0x18408c: 0x96a226a4  lhu         $v0, 0x26A4($s5)
    ctx->pc = 0x18408cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 9892)));
    // 0x184090: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x184090u;
    {
        const bool branch_taken_0x184090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x184090) {
            ctx->pc = 0x1840DCu;
            goto label_1840dc;
        }
    }
    ctx->pc = 0x184098u;
    // 0x184098: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x184098u;
    {
        const bool branch_taken_0x184098 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x184098) {
            ctx->pc = 0x1840C4u;
            goto label_1840c4;
        }
    }
    ctx->pc = 0x1840A0u;
    // 0x1840a0: 0x92b026a9  lbu         $s0, 0x26A9($s5)
    ctx->pc = 0x1840a0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 9897)));
    // 0x1840a4: 0xc060fdc  jal         func_183F70
    ctx->pc = 0x1840A4u;
    SET_GPR_U32(ctx, 31, 0x1840ACu);
    ctx->pc = 0x1840A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1840A4u;
    // 0x1840a8: 0x86a426a0  lh          $a0, 0x26A0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 9888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F70u, 0x1840A4u, 0x1840ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1840ACu;
label_1840ac:
    // 0x1840ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1840acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1840b0: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1840B0u;
    {
        const bool branch_taken_0x1840b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1840b0) {
            ctx->pc = 0x1840C4u;
            goto label_1840c4;
        }
    }
    ctx->pc = 0x1840B8u;
    // 0x1840b8: 0x86a426a0  lh          $a0, 0x26A0($s5)
    ctx->pc = 0x1840b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 9888)));
    // 0x1840bc: 0xc04df70  jal         func_137DC0
    ctx->pc = 0x1840BCu;
    SET_GPR_U32(ctx, 31, 0x1840C4u);
    ctx->pc = 0x1840C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1840BCu;
    // 0x1840c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DC0u, 0x1840BCu, 0x1840C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1840C4u;
label_1840c4:
    // 0x1840c4: 0xc064690  jal         func_191A40
    ctx->pc = 0x1840C4u;
    SET_GPR_U32(ctx, 31, 0x1840CCu);
    ctx->pc = 0x1840C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1840C4u;
    // 0x1840c8: 0x86a426a0  lh          $a0, 0x26A0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 9888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191A40u, 0x1840C4u, 0x1840CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1840CCu;
label_1840cc:
    // 0x1840cc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1840CCu;
    SET_GPR_U32(ctx, 31, 0x1840D4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1840CCu, 0x1840D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1840D4u;
label_1840d4:
    // 0x1840d4: 0x1000018c  b           . + 4 + (0x18C << 2)
    ctx->pc = 0x1840D4u;
    {
        const bool branch_taken_0x1840d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1840D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1840D4u;
        // 0x1840d8: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1840d4) {
            ctx->pc = 0x184708u;
            goto label_184708;
        }
    }
    ctx->pc = 0x1840DCu;
label_1840dc:
    // 0x1840dc: 0xc04e000  jal         func_138000
    ctx->pc = 0x1840DCu;
    SET_GPR_U32(ctx, 31, 0x1840E4u);
    ctx->pc = 0x1840E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1840DCu;
    // 0x1840e0: 0x86a426a0  lh          $a0, 0x26A0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 9888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1840DCu, 0x1840E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1840E4u;
label_1840e4:
    // 0x1840e4: 0x3c033f7f  lui         $v1, 0x3F7F
    ctx->pc = 0x1840e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16255 << 16));
    // 0x1840e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1840e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1840ec: 0x34633b64  ori         $v1, $v1, 0x3B64
    ctx->pc = 0x1840ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15204);
    // 0x1840f0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1840f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1840f4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1840F4u;
    SET_GPR_U32(ctx, 31, 0x1840FCu);
    ctx->pc = 0x1840F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1840F4u;
    // 0x1840f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1840F4u, 0x1840FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1840FCu;
label_1840fc:
    // 0x1840fc: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1840FCu;
    SET_GPR_U32(ctx, 31, 0x184104u);
    ctx->pc = 0x184100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1840FCu;
    // 0x184100: 0x86a426a0  lh          $a0, 0x26A0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 9888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1840FCu, 0x184104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184104u;
label_184104:
    // 0x184104: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x184104u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x184108: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x184108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x18410c: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x18410cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x184110: 0x24843f90  addiu       $a0, $a0, 0x3F90
    ctx->pc = 0x184110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16272));
    // 0x184114: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x184114u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x184118: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x184118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18411c: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x18411cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x184120: 0x7ea70080  sq          $a3, 0x80($s5)
    ctx->pc = 0x184120u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 128), GPR_VEC(ctx, 7));
    // 0x184124: 0x7ea60090  sq          $a2, 0x90($s5)
    ctx->pc = 0x184124u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 144), GPR_VEC(ctx, 6));
    // 0x184128: 0x7ea300a0  sq          $v1, 0xA0($s5)
    ctx->pc = 0x184128u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 160), GPR_VEC(ctx, 3));
    // 0x18412c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18412Cu;
    SET_GPR_U32(ctx, 31, 0x184134u);
    ctx->pc = 0x184130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18412Cu;
    // 0x184130: 0x7ea200b0  sq          $v0, 0xB0($s5) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 21), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18412Cu, 0x184134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184134u;
label_184134:
    // 0x184134: 0x96a326a4  lhu         $v1, 0x26A4($s5)
    ctx->pc = 0x184134u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 9892)));
    // 0x184138: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x184138u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18413c: 0xa7a000a0  sh          $zero, 0xA0($sp)
    ctx->pc = 0x18413cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 0));
    // 0x184140: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x184140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x184144: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x184144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x184148: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x184148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x18414c: 0x1000011f  b           . + 4 + (0x11F << 2)
    ctx->pc = 0x18414Cu;
    {
        const bool branch_taken_0x18414c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18414Cu;
        // 0x184150: 0xa6a326a4  sh          $v1, 0x26A4($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 9892), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18414c) {
            ctx->pc = 0x1845CCu;
            goto label_1845cc;
        }
    }
    ctx->pc = 0x184154u;
label_184154:
    // 0x184154: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x184154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184158: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x184158u;
    {
        const bool branch_taken_0x184158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184158u;
        // 0x18415c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184158) {
            ctx->pc = 0x184364u;
            goto label_184364;
        }
    }
    ctx->pc = 0x184160u;
label_184160:
    // 0x184160: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x184160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x184164: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x184164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x184168: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x184168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x18416c: 0x8c4500c4  lw          $a1, 0xC4($v0)
    ctx->pc = 0x18416cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
    // 0x184170: 0xc0460c2  jal         func_118308
    ctx->pc = 0x184170u;
    SET_GPR_U32(ctx, 31, 0x184178u);
    ctx->pc = 0x184174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184170u;
    // 0x184174: 0x26a60080  addiu       $a2, $s5, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x184170u, 0x184178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184178u;
label_184178:
    // 0x184178: 0x8ea200c0  lw          $v0, 0xC0($s5)
    ctx->pc = 0x184178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 192)));
    // 0x18417c: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x18417cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x184180: 0x27be0114  addiu       $fp, $sp, 0x114
    ctx->pc = 0x184180u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x184184: 0x27b70118  addiu       $s7, $sp, 0x118
    ctx->pc = 0x184184u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x184188: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x184188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18418c: 0x26a60080  addiu       $a2, $s5, 0x80
    ctx->pc = 0x18418cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 128));
    // 0x184190: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x184190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x184194: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x184194u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x184198: 0x78470010  lq          $a3, 0x10($v0)
    ctx->pc = 0x184198u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x18419c: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x18419cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1841a0: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1841a0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1841a4: 0x7c880000  sq          $t0, 0x0($a0)
    ctx->pc = 0x1841a4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 8));
    // 0x1841a8: 0x7c870010  sq          $a3, 0x10($a0)
    ctx->pc = 0x1841a8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 7));
    // 0x1841ac: 0x7c830020  sq          $v1, 0x20($a0)
    ctx->pc = 0x1841acu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 3));
    // 0x1841b0: 0x7c820030  sq          $v0, 0x30($a0)
    ctx->pc = 0x1841b0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 2));
    // 0x1841b4: 0x27a20110  addiu       $v0, $sp, 0x110
    ctx->pc = 0x1841b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1841b8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1841b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1841bc: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x1841bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
    // 0x1841c0: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1841C0u;
    SET_GPR_U32(ctx, 31, 0x1841C8u);
    ctx->pc = 0x1841C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1841C0u;
    // 0x1841c4: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1841C0u, 0x1841C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1841C8u;
label_1841c8:
    // 0x1841c8: 0xc6a100b0  lwc1        $f1, 0xB0($s5)
    ctx->pc = 0x1841c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1841cc: 0x27a20110  addiu       $v0, $sp, 0x110
    ctx->pc = 0x1841ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1841d0: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x1841d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1841d4: 0x27b60124  addiu       $s6, $sp, 0x124
    ctx->pc = 0x1841d4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1841d8: 0x27b40128  addiu       $s4, $sp, 0x128
    ctx->pc = 0x1841d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1841dc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1841dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1841e0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1841e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1841e4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1841e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1841e8: 0xc6a100b4  lwc1        $f1, 0xB4($s5)
    ctx->pc = 0x1841e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1841ec: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x1841ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1841f0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1841f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1841f4: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x1841f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1841f8: 0xc6a100b8  lwc1        $f1, 0xB8($s5)
    ctx->pc = 0x1841f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1841fc: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1841fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x184200: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x184200u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x184204: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x184204u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x184208: 0xafa3011c  sw          $v1, 0x11C($sp)
    ctx->pc = 0x184208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 3));
    // 0x18420c: 0x96a226a4  lhu         $v0, 0x26A4($s5)
    ctx->pc = 0x18420cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 9892)));
    // 0x184210: 0x28420252  slti        $v0, $v0, 0x252
    ctx->pc = 0x184210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)594) ? 1 : 0);
    // 0x184214: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x184214u;
    {
        const bool branch_taken_0x184214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x184214) {
            ctx->pc = 0x184358u;
            goto label_184358;
        }
    }
    ctx->pc = 0x18421Cu;
    // 0x18421c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18421Cu;
    SET_GPR_U32(ctx, 31, 0x184224u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18421Cu, 0x184224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184224u;
label_184224:
    // 0x184224: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184228: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x184228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18422c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18422cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184230: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x184230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x184234: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x184234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184238: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x184238u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18423c: 0x1010  mfhi        $v0
    ctx->pc = 0x18423cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x184240: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x184240u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x184244: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x184244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184248: 0x0  nop
    ctx->pc = 0x184248u;
    // NOP
    // 0x18424c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18424cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x184250: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x184250u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x184254: 0xc048068  jal         func_1201A0
    ctx->pc = 0x184254u;
    SET_GPR_U32(ctx, 31, 0x18425Cu);
    ctx->pc = 0x184258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184254u;
    // 0x184258: 0xe7a00120  swc1        $f0, 0x120($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x184254u, 0x18425Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18425Cu;
label_18425c:
    // 0x18425c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18425cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184260: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x184260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184264: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x184264u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184268: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x184268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x18426c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18426cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184270: 0x3c02c0a0  lui         $v0, 0xC0A0
    ctx->pc = 0x184270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49312 << 16));
    // 0x184274: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x184274u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184278: 0x1010  mfhi        $v0
    ctx->pc = 0x184278u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18427c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18427cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x184280: 0x0  nop
    ctx->pc = 0x184280u;
    // NOP
    // 0x184284: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x184284u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x184288: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x184288u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18428c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18428cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x184290: 0xc048068  jal         func_1201A0
    ctx->pc = 0x184290u;
    SET_GPR_U32(ctx, 31, 0x184298u);
    ctx->pc = 0x184294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184290u;
    // 0x184294: 0xe6c00000  swc1        $f0, 0x0($s6) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x184290u, 0x184298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184298u;
label_184298:
    // 0x184298: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18429c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18429cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1842a0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1842a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1842a4: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1842a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1842a8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1842a8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1842ac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1842acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1842b0: 0x0  nop
    ctx->pc = 0x1842b0u;
    // NOP
    // 0x1842b4: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1842b4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1842b8: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1842b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1842bc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1842bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1842c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1842c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1842c4: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1842c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1842c8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1842c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1842cc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1842ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1842d0: 0x1010  mfhi        $v0
    ctx->pc = 0x1842d0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1842d4: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x1842d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1842d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1842d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1842dc: 0x0  nop
    ctx->pc = 0x1842dcu;
    // NOP
    // 0x1842e0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1842e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1842e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1842e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1842e8: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1842e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1842ec: 0xc046384  jal         func_118E10
    ctx->pc = 0x1842ECu;
    SET_GPR_U32(ctx, 31, 0x1842F4u);
    ctx->pc = 0x1842F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1842ECu;
    // 0x1842f0: 0xafa3012c  sw          $v1, 0x12C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1842ECu, 0x1842F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1842F4u;
label_1842f4:
    // 0x1842f4: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1842F4u;
    SET_GPR_U32(ctx, 31, 0x1842FCu);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1842F4u, 0x1842FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1842FCu;
label_1842fc:
    // 0x1842fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1842fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184300: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x184300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x184304: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x184304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x184308: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x184308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x18430c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18430cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184310: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x184310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x184314: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x184314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x184318: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x184318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18431c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18431cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184320: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x184320u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184324: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x184324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x184328: 0x24440140  addiu       $a0, $v0, 0x140
    ctx->pc = 0x184328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x18432c: 0x1010  mfhi        $v0
    ctx->pc = 0x18432cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x184330: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x184330u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x184334: 0x0  nop
    ctx->pc = 0x184334u;
    // NOP
    // 0x184338: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x184338u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18433c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18433cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x184340: 0xc063204  jal         func_18C810
    ctx->pc = 0x184340u;
    SET_GPR_U32(ctx, 31, 0x184348u);
    ctx->pc = 0x184344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184340u;
    // 0x184344: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C810u, 0x184340u, 0x184348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184348u;
label_184348:
    // 0x184348: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x184348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18434c: 0x26520050  addiu       $s2, $s2, 0x50
    ctx->pc = 0x18434cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x184350: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x184350u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x184354: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x184354u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_184358:
    // 0x184358: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x184358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18435c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x18435cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x184360: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x184360u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_184364:
    // 0x184364: 0x0  nop
    ctx->pc = 0x184364u;
    // NOP
    // 0x184368: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x184368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x18436c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18436cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x184370: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x184370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x184374: 0x1440ff7a  bnez        $v0, . + 4 + (-0x86 << 2)
    ctx->pc = 0x184374u;
    {
        const bool branch_taken_0x184374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x184374) {
            ctx->pc = 0x184160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184160;
        }
    }
    ctx->pc = 0x18437Cu;
    // 0x18437c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x18437cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x184380: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x184380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184384: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x184384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x184388: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x184388u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x18438c: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x18438cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x184390: 0xc06323c  jal         func_18C8F0
    ctx->pc = 0x184390u;
    SET_GPR_U32(ctx, 31, 0x184398u);
    ctx->pc = 0x184394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184390u;
    // 0x184394: 0x260400cc  addiu       $a0, $s0, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C8F0u, 0x184390u, 0x184398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184398u;
label_184398:
    // 0x184398: 0x96a226a4  lhu         $v0, 0x26A4($s5)
    ctx->pc = 0x184398u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 9892)));
    // 0x18439c: 0x28410244  slti        $at, $v0, 0x244
    ctx->pc = 0x18439cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)580) ? 1 : 0);
    // 0x1843a0: 0x1020007b  beqz        $at, . + 4 + (0x7B << 2)
    ctx->pc = 0x1843A0u;
    {
        const bool branch_taken_0x1843a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1843A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1843A0u;
        // 0x1843a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1843a0) {
            ctx->pc = 0x184590u;
            goto label_184590;
        }
    }
    ctx->pc = 0x1843A8u;
    // 0x1843a8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1843A8u;
    SET_GPR_U32(ctx, 31, 0x1843B0u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1843A8u, 0x1843B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1843B0u;
label_1843b0:
    // 0x1843b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1843b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1843b4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1843B4u;
    {
        const bool branch_taken_0x1843b4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1843B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1843B4u;
        // 0x1843b8: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1843b4) {
            ctx->pc = 0x1843C8u;
            goto label_1843c8;
        }
    }
    ctx->pc = 0x1843BCu;
    // 0x1843bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1843BCu;
    {
        const bool branch_taken_0x1843bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1843bc) {
            ctx->pc = 0x1843C8u;
            goto label_1843c8;
        }
    }
    ctx->pc = 0x1843C4u;
    // 0x1843c4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1843c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_1843c8:
    // 0x1843c8: 0x14400071  bnez        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x1843C8u;
    {
        const bool branch_taken_0x1843c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1843c8) {
            ctx->pc = 0x184590u;
            goto label_184590;
        }
    }
    ctx->pc = 0x1843D0u;
    // 0x1843d0: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1843D0u;
    SET_GPR_U32(ctx, 31, 0x1843D8u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1843D0u, 0x1843D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1843D8u;
label_1843d8:
    // 0x1843d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1843d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1843dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1843dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1843e0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1843e0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1843e4: 0x0  nop
    ctx->pc = 0x1843e4u;
    // NOP
    // 0x1843e8: 0x0  nop
    ctx->pc = 0x1843e8u;
    // NOP
    // 0x1843ec: 0x1810  mfhi        $v1
    ctx->pc = 0x1843ecu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1843f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1843f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1843f4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1843f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1843f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1843f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1843fc: 0x0  nop
    ctx->pc = 0x1843fcu;
    // NOP
    // 0x184400: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x184400u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x184404: 0xc048068  jal         func_1201A0
    ctx->pc = 0x184404u;
    SET_GPR_U32(ctx, 31, 0x18440Cu);
    ctx->pc = 0x184408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184404u;
    // 0x184408: 0xe7a00120  swc1        $f0, 0x120($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x184404u, 0x18440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18440Cu;
label_18440c:
    // 0x18440c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18440cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184410: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x184410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184414: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x184414u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184418: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x184418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x18441c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18441cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184420: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x184420u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184424: 0x1010  mfhi        $v0
    ctx->pc = 0x184424u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x184428: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x184428u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18442c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18442cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184430: 0x0  nop
    ctx->pc = 0x184430u;
    // NOP
    // 0x184434: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x184434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x184438: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x184438u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18443c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18443Cu;
    SET_GPR_U32(ctx, 31, 0x184444u);
    ctx->pc = 0x184440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18443Cu;
    // 0x184440: 0xe7a00124  swc1        $f0, 0x124($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18443Cu, 0x184444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184444u;
label_184444:
    // 0x184444: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184448: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x184448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18444c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18444cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184450: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x184450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x184454: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x184454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184458: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x184458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x18445c: 0x1010  mfhi        $v0
    ctx->pc = 0x18445cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x184460: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x184460u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x184464: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x184464u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184468: 0x0  nop
    ctx->pc = 0x184468u;
    // NOP
    // 0x18446c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18446cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x184470: 0xc048068  jal         func_1201A0
    ctx->pc = 0x184470u;
    SET_GPR_U32(ctx, 31, 0x184478u);
    ctx->pc = 0x184474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184470u;
    // 0x184474: 0xe7a00128  swc1        $f0, 0x128($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x184470u, 0x184478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184478u;
label_184478:
    // 0x184478: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18447c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x18447cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184480: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x184480u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184484: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x184484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x184488: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x184488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18448c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18448cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184490: 0x1010  mfhi        $v0
    ctx->pc = 0x184490u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x184494: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x184494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184498: 0x0  nop
    ctx->pc = 0x184498u;
    // NOP
    // 0x18449c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18449cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1844a0: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1844a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1844a4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1844a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1844a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1844A8u;
    {
        const bool branch_taken_0x1844a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1844ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1844A8u;
        // 0x1844ac: 0xe7a00130  swc1        $f0, 0x130($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1844a8) {
            ctx->pc = 0x1844BCu;
            goto label_1844bc;
        }
    }
    ctx->pc = 0x1844B0u;
    // 0x1844b0: 0xc7a00130  lwc1        $f0, 0x130($sp)
    ctx->pc = 0x1844b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1844b4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1844b4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1844b8: 0xe7a00130  swc1        $f0, 0x130($sp)
    ctx->pc = 0x1844b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
label_1844bc:
    // 0x1844bc: 0x0  nop
    ctx->pc = 0x1844bcu;
    // NOP
    // 0x1844c0: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1844C0u;
    SET_GPR_U32(ctx, 31, 0x1844C8u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1844C0u, 0x1844C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1844C8u;
label_1844c8:
    // 0x1844c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1844c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1844cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1844ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1844d0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1844d0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1844d4: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1844d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1844d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1844d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1844dc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1844dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1844e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1844e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1844e4: 0x1010  mfhi        $v0
    ctx->pc = 0x1844e4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1844e8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1844e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1844ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1844ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1844f0: 0x0  nop
    ctx->pc = 0x1844f0u;
    // NOP
    // 0x1844f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1844f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1844f8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1844f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1844fc: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1844FCu;
    SET_GPR_U32(ctx, 31, 0x184504u);
    ctx->pc = 0x184500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1844FCu;
    // 0x184500: 0xe7a00134  swc1        $f0, 0x134($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1844FCu, 0x184504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184504u;
label_184504:
    // 0x184504: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184508: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x184508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18450c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18450cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184510: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x184510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x184514: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x184514u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184518: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x184518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18451c: 0xafa2013c  sw          $v0, 0x13C($sp)
    ctx->pc = 0x18451cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
    // 0x184520: 0x1010  mfhi        $v0
    ctx->pc = 0x184520u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x184524: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x184524u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184528: 0x0  nop
    ctx->pc = 0x184528u;
    // NOP
    // 0x18452c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18452cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x184530: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x184530u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x184534: 0xc048068  jal         func_1201A0
    ctx->pc = 0x184534u;
    SET_GPR_U32(ctx, 31, 0x18453Cu);
    ctx->pc = 0x184538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184534u;
    // 0x184538: 0xe7a00138  swc1        $f0, 0x138($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x184534u, 0x18453Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18453Cu;
label_18453c:
    // 0x18453c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18453cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184540: 0x27a40230  addiu       $a0, $sp, 0x230
    ctx->pc = 0x184540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x184544: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x184544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x184548: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x184548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x18454c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18454cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184550: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x184550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x184554: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x184554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x184558: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x184558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18455c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x18455cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x184560: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x184560u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184564: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x184564u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184568: 0x1010  mfhi        $v0
    ctx->pc = 0x184568u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18456c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18456cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x184570: 0x0  nop
    ctx->pc = 0x184570u;
    // NOP
    // 0x184574: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x184574u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x184578: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x184578u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18457c: 0xc0633fc  jal         func_18CFF0
    ctx->pc = 0x18457Cu;
    SET_GPR_U32(ctx, 31, 0x184584u);
    ctx->pc = 0x184580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18457Cu;
    // 0x184580: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CFF0u, 0x18457Cu, 0x184584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184584u;
label_184584:
    // 0x184584: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x184584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x184588: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x184588u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18458c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18458cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_184590:
    // 0x184590: 0x26040d70  addiu       $a0, $s0, 0xD70
    ctx->pc = 0x184590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3440));
    // 0x184594: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x184594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184598: 0x27a50230  addiu       $a1, $sp, 0x230
    ctx->pc = 0x184598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x18459c: 0xc063430  jal         func_18D0C0
    ctx->pc = 0x18459Cu;
    SET_GPR_U32(ctx, 31, 0x1845A4u);
    ctx->pc = 0x1845A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18459Cu;
    // 0x1845a0: 0x27a700e0  addiu       $a3, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D0C0u, 0x18459Cu, 0x1845A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1845A4u;
label_1845a4:
    // 0x1845a4: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1845a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1845a8: 0x26730040  addiu       $s3, $s3, 0x40
    ctx->pc = 0x1845a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x1845ac: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1845acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1845b0: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x1845b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x1845b4: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1845b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1845b8: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x1845b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x1845bc: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x1845bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x1845c0: 0x87a300a0  lh          $v1, 0xA0($sp)
    ctx->pc = 0x1845c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1845c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1845c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1845c8: 0xa7a300a0  sh          $v1, 0xA0($sp)
    ctx->pc = 0x1845c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 3));
label_1845cc:
    // 0x1845cc: 0x0  nop
    ctx->pc = 0x1845ccu;
    // NOP
    // 0x1845d0: 0x87a300a0  lh          $v1, 0xA0($sp)
    ctx->pc = 0x1845d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1845d4: 0x60182d  daddu       $v1, $v1, $zero
    ctx->pc = 0x1845d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1845d8: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x1845d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x1845dc: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1845dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1845e0: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x1845e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1845e4: 0x1460fedb  bnez        $v1, . + 4 + (-0x125 << 2)
    ctx->pc = 0x1845E4u;
    {
        const bool branch_taken_0x1845e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1845E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1845E4u;
        // 0x1845e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1845e4) {
            ctx->pc = 0x184154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184154;
        }
    }
    ctx->pc = 0x1845ECu;
    // 0x1845ec: 0x96a426a4  lhu         $a0, 0x26A4($s5)
    ctx->pc = 0x1845ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 9892)));
    // 0x1845f0: 0x24030244  addiu       $v1, $zero, 0x244
    ctx->pc = 0x1845f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 580));
    // 0x1845f4: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1845F4u;
    {
        const bool branch_taken_0x1845f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1845f4) {
            ctx->pc = 0x184624u;
            goto label_184624;
        }
    }
    ctx->pc = 0x1845FCu;
    // 0x1845fc: 0x86b026a0  lh          $s0, 0x26A0($s5)
    ctx->pc = 0x1845fcu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 9888)));
    // 0x184600: 0xc04df10  jal         func_137C40
    ctx->pc = 0x184600u;
    SET_GPR_U32(ctx, 31, 0x184608u);
    ctx->pc = 0x184604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184600u;
    // 0x184604: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x184600u, 0x184608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184608u;
label_184608:
    // 0x184608: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x184608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18460c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x18460cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184610: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x184610u;
    SET_GPR_U32(ctx, 31, 0x184618u);
    ctx->pc = 0x184614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184610u;
    // 0x184614: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x184610u, 0x184618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184618u;
label_184618:
    // 0x184618: 0x86a426a0  lh          $a0, 0x26A0($s5)
    ctx->pc = 0x184618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 9888)));
    // 0x18461c: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x18461Cu;
    SET_GPR_U32(ctx, 31, 0x184624u);
    ctx->pc = 0x184620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18461Cu;
    // 0x184620: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x18461Cu, 0x184624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184624u;
label_184624:
    // 0x184624: 0x96a326a4  lhu         $v1, 0x26A4($s5)
    ctx->pc = 0x184624u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 9892)));
    // 0x184628: 0x28610244  slti        $at, $v1, 0x244
    ctx->pc = 0x184628u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)580) ? 1 : 0);
    // 0x18462c: 0x10200035  beqz        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x18462Cu;
    {
        const bool branch_taken_0x18462c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18462c) {
            ctx->pc = 0x184704u;
            goto label_184704;
        }
    }
    ctx->pc = 0x184634u;
    // 0x184634: 0xc04df10  jal         func_137C40
    ctx->pc = 0x184634u;
    SET_GPR_U32(ctx, 31, 0x18463Cu);
    ctx->pc = 0x184638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184634u;
    // 0x184638: 0x86a426a0  lh          $a0, 0x26A0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 9888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x184634u, 0x18463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18463Cu;
label_18463c:
    // 0x18463c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x18463cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184640: 0x27a40328  addiu       $a0, $sp, 0x328
    ctx->pc = 0x184640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x184644: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x184644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x184648: 0x27a5032c  addiu       $a1, $sp, 0x32C
    ctx->pc = 0x184648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 812));
    // 0x18464c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18464cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x184650: 0xc050908  jal         func_142420
    ctx->pc = 0x184650u;
    SET_GPR_U32(ctx, 31, 0x184658u);
    ctx->pc = 0x184654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184650u;
    // 0x184654: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x184650u, 0x184658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184658u;
label_184658:
    // 0x184658: 0x92b026a9  lbu         $s0, 0x26A9($s5)
    ctx->pc = 0x184658u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 9897)));
    // 0x18465c: 0xc060fdc  jal         func_183F70
    ctx->pc = 0x18465Cu;
    SET_GPR_U32(ctx, 31, 0x184664u);
    ctx->pc = 0x184660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18465Cu;
    // 0x184660: 0x86a426a0  lh          $a0, 0x26A0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 9888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F70u, 0x18465Cu, 0x184664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184664u;
label_184664:
    // 0x184664: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184668: 0x12020002  beq         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x184668u;
    {
        const bool branch_taken_0x184668 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x184668) {
            ctx->pc = 0x184674u;
            goto label_184674;
        }
    }
    ctx->pc = 0x184670u;
    // 0x184670: 0xafa00328  sw          $zero, 0x328($sp)
    ctx->pc = 0x184670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 808), GPR_U32(ctx, 0));
label_184674:
    // 0x184674: 0x8fa50328  lw          $a1, 0x328($sp)
    ctx->pc = 0x184674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 808)));
    // 0x184678: 0x18a0001e  blez        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x184678u;
    {
        const bool branch_taken_0x184678 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x184678) {
            ctx->pc = 0x1846F4u;
            goto label_1846f4;
        }
    }
    ctx->pc = 0x184680u;
    // 0x184680: 0x92a226a8  lbu         $v0, 0x26A8($s5)
    ctx->pc = 0x184680u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 9896)));
    // 0x184684: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x184684u;
    {
        const bool branch_taken_0x184684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x184684) {
            ctx->pc = 0x1846A8u;
            goto label_1846a8;
        }
    }
    ctx->pc = 0x18468Cu;
    // 0x18468c: 0x8fa6032c  lw          $a2, 0x32C($sp)
    ctx->pc = 0x18468cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 812)));
    // 0x184690: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x184690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x184694: 0xc050540  jal         func_141500
    ctx->pc = 0x184694u;
    SET_GPR_U32(ctx, 31, 0x18469Cu);
    ctx->pc = 0x184698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184694u;
    // 0x184698: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x184694u, 0x18469Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18469Cu;
label_18469c:
    // 0x18469c: 0xaea22698  sw          $v0, 0x2698($s5)
    ctx->pc = 0x18469cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 9880), GPR_U32(ctx, 2));
    // 0x1846a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1846a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1846a4: 0xa2a226a8  sb          $v0, 0x26A8($s5)
    ctx->pc = 0x1846a4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 9896), (uint8_t)GPR_U32(ctx, 2));
label_1846a8:
    // 0x1846a8: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x1846A8u;
    SET_GPR_U32(ctx, 31, 0x1846B0u);
    ctx->pc = 0x1846ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1846A8u;
    // 0x1846ac: 0x8ea42698  lw          $a0, 0x2698($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 9880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x1846A8u, 0x1846B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1846B0u;
label_1846b0:
    // 0x1846b0: 0xaea22698  sw          $v0, 0x2698($s5)
    ctx->pc = 0x1846b0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 9880), GPR_U32(ctx, 2));
    // 0x1846b4: 0x8ea42698  lw          $a0, 0x2698($s5)
    ctx->pc = 0x1846b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 9880)));
    // 0x1846b8: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1846B8u;
    {
        const bool branch_taken_0x1846b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1846b8) {
            ctx->pc = 0x1846DCu;
            goto label_1846dc;
        }
    }
    ctx->pc = 0x1846C0u;
    // 0x1846c0: 0x8fa50328  lw          $a1, 0x328($sp)
    ctx->pc = 0x1846c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 808)));
    // 0x1846c4: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x1846c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1846c8: 0x8fa6032c  lw          $a2, 0x32C($sp)
    ctx->pc = 0x1846c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 812)));
    // 0x1846cc: 0xc050540  jal         func_141500
    ctx->pc = 0x1846CCu;
    SET_GPR_U32(ctx, 31, 0x1846D4u);
    ctx->pc = 0x1846D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1846CCu;
    // 0x1846d0: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x1846CCu, 0x1846D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1846D4u;
label_1846d4:
    // 0x1846d4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1846D4u;
    {
        const bool branch_taken_0x1846d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1846D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1846D4u;
        // 0x1846d8: 0xaea22698  sw          $v0, 0x2698($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 9880), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1846d4) {
            ctx->pc = 0x184704u;
            goto label_184704;
        }
    }
    ctx->pc = 0x1846DCu;
label_1846dc:
    // 0x1846dc: 0x8fa50328  lw          $a1, 0x328($sp)
    ctx->pc = 0x1846dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 808)));
    // 0x1846e0: 0x8fa6032c  lw          $a2, 0x32C($sp)
    ctx->pc = 0x1846e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 812)));
    // 0x1846e4: 0xc050610  jal         func_141840
    ctx->pc = 0x1846E4u;
    SET_GPR_U32(ctx, 31, 0x1846ECu);
    ctx->pc = 0x1846E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1846E4u;
    // 0x1846e8: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1846E4u, 0x1846ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1846ECu;
label_1846ec:
    // 0x1846ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1846ECu;
    {
        const bool branch_taken_0x1846ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1846ec) {
            ctx->pc = 0x184704u;
            goto label_184704;
        }
    }
    ctx->pc = 0x1846F4u;
label_1846f4:
    // 0x1846f4: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x1846F4u;
    SET_GPR_U32(ctx, 31, 0x1846FCu);
    ctx->pc = 0x1846F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1846F4u;
    // 0x1846f8: 0x8ea42698  lw          $a0, 0x2698($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 9880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x1846F4u, 0x1846FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1846FCu;
label_1846fc:
    // 0x1846fc: 0xaea22698  sw          $v0, 0x2698($s5)
    ctx->pc = 0x1846fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 9880), GPR_U32(ctx, 2));
    // 0x184700: 0xa2a026a8  sb          $zero, 0x26A8($s5)
    ctx->pc = 0x184700u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 9896), (uint8_t)GPR_U32(ctx, 0));
label_184704:
    // 0x184704: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x184704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_184708:
    // 0x184708: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x184708u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18470c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x18470cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x184710: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x184710u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x184714: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x184714u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x184718: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x184718u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18471c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18471cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x184720: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x184720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x184724: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x184724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184728: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x184728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18472c: 0x3e00008  jr          $ra
    ctx->pc = 0x18472Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18472Cu;
        // 0x184730: 0x27bd0330  addiu       $sp, $sp, 0x330 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18472Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184734u;
    // 0x184734: 0x0  nop
    ctx->pc = 0x184734u;
    // NOP
    // 0x184738: 0x0  nop
    ctx->pc = 0x184738u;
    // NOP
    // 0x18473c: 0x0  nop
    ctx->pc = 0x18473cu;
    // NOP
    ctx->pc = 0x184740u;
}
