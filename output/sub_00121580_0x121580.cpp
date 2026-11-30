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

// Function: sub_00121580
// Address: 0x121580 - 0x1217b0
void sub_00121580_0x121580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121580_0x121580");
#endif

    switch (ctx->pc) {
        case 0x121598u: goto label_121598;
        case 0x1215c8u: goto label_1215c8;
        case 0x1215d4u: goto label_1215d4;
        case 0x1215dcu: goto label_1215dc;
        case 0x1215ecu: goto label_1215ec;
        case 0x1216fcu: goto label_1216fc;
        case 0x121784u: goto label_121784;
        case 0x12178cu: goto label_12178c;
        case 0x121798u: goto label_121798;
        default: break;
    }

    ctx->pc = 0x121580u;

    // 0x121580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x121580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x121584: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x121584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x121588: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12158c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12158cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121590: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x121590u;
    SET_GPR_U32(ctx, 31, 0x121598u);
    ctx->pc = 0x121594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121590u;
    // 0x121594: 0x27a4002c  addiu       $a0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x121590u, 0x121598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121598u;
label_121598:
    // 0x121598: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x121598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x12159c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12159cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1215a0: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1215A0u;
    {
        const bool branch_taken_0x1215a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1215A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1215A0u;
        // 0x1215a4: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1215a0) {
            ctx->pc = 0x1215B8u;
            goto label_1215b8;
        }
    }
    ctx->pc = 0x1215A8u;
    // 0x1215a8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1215a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1215ac: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1215ACu;
    {
        const bool branch_taken_0x1215ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1215ac) {
            ctx->pc = 0x1215DCu;
            goto label_1215dc;
        }
    }
    ctx->pc = 0x1215B4u;
    // 0x1215b4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1215b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_1215b8:
    // 0x1215b8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1215B8u;
    {
        const bool branch_taken_0x1215b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1215b8) {
            ctx->pc = 0x1215DCu;
            goto label_1215dc;
        }
    }
    ctx->pc = 0x1215C0u;
    // 0x1215c0: 0xc04fccc  jal         func_13F330
    ctx->pc = 0x1215C0u;
    SET_GPR_U32(ctx, 31, 0x1215C8u);
    ctx->pc = 0x13F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F330u, 0x1215C0u, 0x1215C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1215C8u;
label_1215c8:
    // 0x1215c8: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1215c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1215cc: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x1215CCu;
    SET_GPR_U32(ctx, 31, 0x1215D4u);
    ctx->pc = 0x1215D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1215CCu;
    // 0x1215d0: 0x24841300  addiu       $a0, $a0, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x1215CCu, 0x1215D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1215D4u;
label_1215d4:
    // 0x1215d4: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1215D4u;
    {
        const bool branch_taken_0x1215d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1215D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1215D4u;
        // 0x1215d8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1215d4) {
            ctx->pc = 0x12179Cu;
            goto label_12179c;
        }
    }
    ctx->pc = 0x1215DCu;
label_1215dc:
    // 0x1215dc: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x1215dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x1215e0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1215e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1215e4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1215e4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1215e8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1215e8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1215ec:
    // 0x1215ec: 0x20b7021  addu        $t6, $s0, $t3
    ctx->pc = 0x1215ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 11)));
    // 0x1215f0: 0x20c6821  addu        $t5, $s0, $t4
    ctx->pc = 0x1215f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x1215f4: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1215f4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x1215f8: 0x25490001  addiu       $t1, $t2, 0x1
    ctx->pc = 0x1215f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1215fc: 0xada00038  sw          $zero, 0x38($t5)
    ctx->pc = 0x1215fcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 56), GPR_U32(ctx, 0));
    // 0x121600: 0x25480002  addiu       $t0, $t2, 0x2
    ctx->pc = 0x121600u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x121604: 0xada0003c  sw          $zero, 0x3C($t5)
    ctx->pc = 0x121604u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 60), GPR_U32(ctx, 0));
    // 0x121608: 0x25470003  addiu       $a3, $t2, 0x3
    ctx->pc = 0x121608u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 3));
    // 0x12160c: 0xada00044  sw          $zero, 0x44($t5)
    ctx->pc = 0x12160cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 68), GPR_U32(ctx, 0));
    // 0x121610: 0x25460004  addiu       $a2, $t2, 0x4
    ctx->pc = 0x121610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x121614: 0xa5a00040  sh          $zero, 0x40($t5)
    ctx->pc = 0x121614u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x121618: 0x25450005  addiu       $a1, $t2, 0x5
    ctx->pc = 0x121618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 5));
    // 0x12161c: 0xa5aa0042  sh          $t2, 0x42($t5)
    ctx->pc = 0x12161cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 66), (uint16_t)GPR_U32(ctx, 10));
    // 0x121620: 0x25440006  addiu       $a0, $t2, 0x6
    ctx->pc = 0x121620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 6));
    // 0x121624: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x121624u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x121628: 0x25430007  addiu       $v1, $t2, 0x7
    ctx->pc = 0x121628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 7));
    // 0x12162c: 0xada00050  sw          $zero, 0x50($t5)
    ctx->pc = 0x12162cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 0));
    // 0x121630: 0x254a0008  addiu       $t2, $t2, 0x8
    ctx->pc = 0x121630u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x121634: 0xada00054  sw          $zero, 0x54($t5)
    ctx->pc = 0x121634u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 84), GPR_U32(ctx, 0));
    // 0x121638: 0x29420004  slti        $v0, $t2, 0x4
    ctx->pc = 0x121638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12163c: 0xada0005c  sw          $zero, 0x5C($t5)
    ctx->pc = 0x12163cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 92), GPR_U32(ctx, 0));
    // 0x121640: 0x256b0020  addiu       $t3, $t3, 0x20
    ctx->pc = 0x121640u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
    // 0x121644: 0xa5a00058  sh          $zero, 0x58($t5)
    ctx->pc = 0x121644u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x121648: 0x258c00c0  addiu       $t4, $t4, 0xC0
    ctx->pc = 0x121648u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 192));
    // 0x12164c: 0xa5a9005a  sh          $t1, 0x5A($t5)
    ctx->pc = 0x12164cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 90), (uint16_t)GPR_U32(ctx, 9));
    // 0x121650: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x121650u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x121654: 0xada00068  sw          $zero, 0x68($t5)
    ctx->pc = 0x121654u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 104), GPR_U32(ctx, 0));
    // 0x121658: 0xada0006c  sw          $zero, 0x6C($t5)
    ctx->pc = 0x121658u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 108), GPR_U32(ctx, 0));
    // 0x12165c: 0xada00074  sw          $zero, 0x74($t5)
    ctx->pc = 0x12165cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 116), GPR_U32(ctx, 0));
    // 0x121660: 0xa5a00070  sh          $zero, 0x70($t5)
    ctx->pc = 0x121660u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 112), (uint16_t)GPR_U32(ctx, 0));
    // 0x121664: 0xa5a80072  sh          $t0, 0x72($t5)
    ctx->pc = 0x121664u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 114), (uint16_t)GPR_U32(ctx, 8));
    // 0x121668: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x121668u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x12166c: 0xada00080  sw          $zero, 0x80($t5)
    ctx->pc = 0x12166cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 128), GPR_U32(ctx, 0));
    // 0x121670: 0xada00084  sw          $zero, 0x84($t5)
    ctx->pc = 0x121670u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 132), GPR_U32(ctx, 0));
    // 0x121674: 0xada0008c  sw          $zero, 0x8C($t5)
    ctx->pc = 0x121674u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 140), GPR_U32(ctx, 0));
    // 0x121678: 0xa5a00088  sh          $zero, 0x88($t5)
    ctx->pc = 0x121678u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 136), (uint16_t)GPR_U32(ctx, 0));
    // 0x12167c: 0xa5a7008a  sh          $a3, 0x8A($t5)
    ctx->pc = 0x12167cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 138), (uint16_t)GPR_U32(ctx, 7));
    // 0x121680: 0xadc00010  sw          $zero, 0x10($t6)
    ctx->pc = 0x121680u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 0));
    // 0x121684: 0xada00098  sw          $zero, 0x98($t5)
    ctx->pc = 0x121684u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 152), GPR_U32(ctx, 0));
    // 0x121688: 0xada0009c  sw          $zero, 0x9C($t5)
    ctx->pc = 0x121688u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 156), GPR_U32(ctx, 0));
    // 0x12168c: 0xada000a4  sw          $zero, 0xA4($t5)
    ctx->pc = 0x12168cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 164), GPR_U32(ctx, 0));
    // 0x121690: 0xa5a000a0  sh          $zero, 0xA0($t5)
    ctx->pc = 0x121690u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 160), (uint16_t)GPR_U32(ctx, 0));
    // 0x121694: 0xa5a600a2  sh          $a2, 0xA2($t5)
    ctx->pc = 0x121694u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 162), (uint16_t)GPR_U32(ctx, 6));
    // 0x121698: 0xadc00014  sw          $zero, 0x14($t6)
    ctx->pc = 0x121698u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 0));
    // 0x12169c: 0xada000b0  sw          $zero, 0xB0($t5)
    ctx->pc = 0x12169cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 176), GPR_U32(ctx, 0));
    // 0x1216a0: 0xada000b4  sw          $zero, 0xB4($t5)
    ctx->pc = 0x1216a0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 180), GPR_U32(ctx, 0));
    // 0x1216a4: 0xada000bc  sw          $zero, 0xBC($t5)
    ctx->pc = 0x1216a4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 188), GPR_U32(ctx, 0));
    // 0x1216a8: 0xa5a000b8  sh          $zero, 0xB8($t5)
    ctx->pc = 0x1216a8u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 184), (uint16_t)GPR_U32(ctx, 0));
    // 0x1216ac: 0xa5a500ba  sh          $a1, 0xBA($t5)
    ctx->pc = 0x1216acu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 186), (uint16_t)GPR_U32(ctx, 5));
    // 0x1216b0: 0xadc00018  sw          $zero, 0x18($t6)
    ctx->pc = 0x1216b0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 0));
    // 0x1216b4: 0xada000c8  sw          $zero, 0xC8($t5)
    ctx->pc = 0x1216b4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 200), GPR_U32(ctx, 0));
    // 0x1216b8: 0xada000cc  sw          $zero, 0xCC($t5)
    ctx->pc = 0x1216b8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 204), GPR_U32(ctx, 0));
    // 0x1216bc: 0xada000d4  sw          $zero, 0xD4($t5)
    ctx->pc = 0x1216bcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 212), GPR_U32(ctx, 0));
    // 0x1216c0: 0xa5a000d0  sh          $zero, 0xD0($t5)
    ctx->pc = 0x1216c0u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 208), (uint16_t)GPR_U32(ctx, 0));
    // 0x1216c4: 0xa5a400d2  sh          $a0, 0xD2($t5)
    ctx->pc = 0x1216c4u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 210), (uint16_t)GPR_U32(ctx, 4));
    // 0x1216c8: 0xadc0001c  sw          $zero, 0x1C($t6)
    ctx->pc = 0x1216c8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 0));
    // 0x1216cc: 0xada000e0  sw          $zero, 0xE0($t5)
    ctx->pc = 0x1216ccu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 224), GPR_U32(ctx, 0));
    // 0x1216d0: 0xada000e4  sw          $zero, 0xE4($t5)
    ctx->pc = 0x1216d0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 228), GPR_U32(ctx, 0));
    // 0x1216d4: 0xada000ec  sw          $zero, 0xEC($t5)
    ctx->pc = 0x1216d4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 236), GPR_U32(ctx, 0));
    // 0x1216d8: 0xa5a000e8  sh          $zero, 0xE8($t5)
    ctx->pc = 0x1216d8u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 232), (uint16_t)GPR_U32(ctx, 0));
    // 0x1216dc: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1216DCu;
    {
        const bool branch_taken_0x1216dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1216E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1216DCu;
        // 0x1216e0: 0xa5a300ea  sh          $v1, 0xEA($t5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 13), 234), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1216dc) {
            ctx->pc = 0x1215ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1215ec;
        }
    }
    ctx->pc = 0x1216E4u;
    // 0x1216e4: 0x2941000c  slti        $at, $t2, 0xC
    ctx->pc = 0x1216e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1216e8: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1216E8u;
    {
        const bool branch_taken_0x1216e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1216ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1216E8u;
        // 0x1216ec: 0xa1040  sll         $v0, $t2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1216e8) {
            ctx->pc = 0x121730u;
            goto label_121730;
        }
    }
    ctx->pc = 0x1216F0u;
    // 0x1216f0: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x1216f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1216f4: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x1216f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1216f8: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1216f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1216fc:
    // 0x1216fc: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1216fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x121700: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x121700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x121704: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x121704u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x121708: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x121708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x12170c: 0xaca00038  sw          $zero, 0x38($a1)
    ctx->pc = 0x12170cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 0));
    // 0x121710: 0xaca0003c  sw          $zero, 0x3C($a1)
    ctx->pc = 0x121710u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 60), GPR_U32(ctx, 0));
    // 0x121714: 0xaca00044  sw          $zero, 0x44($a1)
    ctx->pc = 0x121714u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 68), GPR_U32(ctx, 0));
    // 0x121718: 0xa4a00040  sh          $zero, 0x40($a1)
    ctx->pc = 0x121718u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x12171c: 0xa4aa0042  sh          $t2, 0x42($a1)
    ctx->pc = 0x12171cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 66), (uint16_t)GPR_U32(ctx, 10));
    // 0x121720: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x121720u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x121724: 0x2942000c  slti        $v0, $t2, 0xC
    ctx->pc = 0x121724u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x121728: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x121728u;
    {
        const bool branch_taken_0x121728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121728u;
        // 0x12172c: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121728) {
            ctx->pc = 0x1216FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1216fc;
        }
    }
    ctx->pc = 0x121730u;
label_121730:
    // 0x121730: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x121734: 0xae000154  sw          $zero, 0x154($s0)
    ctx->pc = 0x121734u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 0));
    // 0x121738: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x121738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12173c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12173cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x121740: 0xac22fa6c  sw          $v0, -0x594($at)
    ctx->pc = 0x121740u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965868), GPR_U32(ctx, 2));
    // 0x121744: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x121748: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x121748u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x12174c: 0xac20fa70  sw          $zero, -0x590($at)
    ctx->pc = 0x12174cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965872), GPR_U32(ctx, 0));
    // 0x121750: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x121754: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x121754u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x121758: 0xac20fa78  sw          $zero, -0x588($at)
    ctx->pc = 0x121758u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965880), GPR_U32(ctx, 0));
    // 0x12175c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12175cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x121760: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x121760u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x121764: 0xac20fa7c  sw          $zero, -0x584($at)
    ctx->pc = 0x121764u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965884), GPR_U32(ctx, 0));
    // 0x121768: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12176c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12176cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x121770: 0xac22fa80  sw          $v0, -0x580($at)
    ctx->pc = 0x121770u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965888), GPR_U32(ctx, 2));
    // 0x121774: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x121778: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x121778u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x12177c: 0xc06cee0  jal         func_1B3B80
    ctx->pc = 0x12177Cu;
    SET_GPR_U32(ctx, 31, 0x121784u);
    ctx->pc = 0x121780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12177Cu;
    // 0x121780: 0xac20f9e0  sw          $zero, -0x620($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965728), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3B80u, 0x12177Cu, 0x121784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121784u;
label_121784:
    // 0x121784: 0xc06cf1c  jal         func_1B3C70
    ctx->pc = 0x121784u;
    SET_GPR_U32(ctx, 31, 0x12178Cu);
    ctx->pc = 0x1B3C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3C70u, 0x121784u, 0x12178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12178Cu;
label_12178c:
    // 0x12178c: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x12178cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x121790: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x121790u;
    SET_GPR_U32(ctx, 31, 0x121798u);
    ctx->pc = 0x121794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121790u;
    // 0x121794: 0x248414e0  addiu       $a0, $a0, 0x14E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x121790u, 0x121798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121798u;
label_121798:
    // 0x121798: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x121798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_12179c:
    // 0x12179c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12179cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1217a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1217A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1217A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1217A0u;
        // 0x1217a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1217A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1217A8u;
    // 0x1217a8: 0x0  nop
    ctx->pc = 0x1217a8u;
    // NOP
    // 0x1217ac: 0x0  nop
    ctx->pc = 0x1217acu;
    // NOP
    ctx->pc = 0x1217b0u;
}
