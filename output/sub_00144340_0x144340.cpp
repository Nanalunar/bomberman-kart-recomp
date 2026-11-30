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

// Function: sub_00144340
// Address: 0x144340 - 0x144440
void sub_00144340_0x144340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144340_0x144340");
#endif

    switch (ctx->pc) {
        case 0x144350u: goto label_144350;
        case 0x14436cu: goto label_14436c;
        case 0x14442cu: goto label_14442c;
        default: break;
    }

    ctx->pc = 0x144340u;

    // 0x144340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x144340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x144344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x144344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x144348: 0xc050098  jal         func_140260
    ctx->pc = 0x144348u;
    SET_GPR_U32(ctx, 31, 0x144350u);
    ctx->pc = 0x140260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140260u, 0x144348u, 0x144350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144350u;
label_144350:
    // 0x144350: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x144350u;
    {
        const bool branch_taken_0x144350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x144354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144350u;
        // 0x144354: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144350) {
            ctx->pc = 0x144418u;
            goto label_144418;
        }
    }
    ctx->pc = 0x144358u;
    // 0x144358: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x144358u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14435c: 0x3c09002b  lui         $t1, 0x2B
    ctx->pc = 0x14435cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)43 << 16));
    // 0x144360: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x144360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x144364: 0x25299150  addiu       $t1, $t1, -0x6EB0
    ctx->pc = 0x144364u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294938960));
    // 0x144368: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x144368u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_14436c:
    // 0x14436c: 0x12b6021  addu        $t4, $t1, $t3
    ctx->pc = 0x14436cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x144370: 0x8d840030  lw          $a0, 0x30($t4)
    ctx->pc = 0x144370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 48)));
    // 0x144374: 0x10880023  beq         $a0, $t0, . + 4 + (0x23 << 2)
    ctx->pc = 0x144374u;
    {
        const bool branch_taken_0x144374 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        ctx->pc = 0x144378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144374u;
        // 0x144378: 0x25820030  addiu       $v0, $t4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144374) {
            ctx->pc = 0x144404u;
            goto label_144404;
        }
    }
    ctx->pc = 0x14437Cu;
    // 0x14437c: 0x91840020  lbu         $a0, 0x20($t4)
    ctx->pc = 0x14437cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x144380: 0x258d0020  addiu       $t5, $t4, 0x20
    ctx->pc = 0x144380u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
    // 0x144384: 0xa1840010  sb          $a0, 0x10($t4)
    ctx->pc = 0x144384u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x144388: 0x91840021  lbu         $a0, 0x21($t4)
    ctx->pc = 0x144388u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 33)));
    // 0x14438c: 0xa1840011  sb          $a0, 0x11($t4)
    ctx->pc = 0x14438cu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 17), (uint8_t)GPR_U32(ctx, 4));
    // 0x144390: 0x91840022  lbu         $a0, 0x22($t4)
    ctx->pc = 0x144390u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 34)));
    // 0x144394: 0xa1840012  sb          $a0, 0x12($t4)
    ctx->pc = 0x144394u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 18), (uint8_t)GPR_U32(ctx, 4));
    // 0x144398: 0x9187001b  lbu         $a3, 0x1B($t4)
    ctx->pc = 0x144398u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 27)));
    // 0x14439c: 0x91860023  lbu         $a2, 0x23($t4)
    ctx->pc = 0x14439cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 35)));
    // 0x1443a0: 0x8d85002c  lw          $a1, 0x2C($t4)
    ctx->pc = 0x1443a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 44)));
    // 0x1443a4: 0x8d840028  lw          $a0, 0x28($t4)
    ctx->pc = 0x1443a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x1443a8: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x1443a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1443ac: 0xa62818  mult        $a1, $a1, $a2
    ctx->pc = 0x1443acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1443b0: 0xa4001a  div         $zero, $a1, $a0
    ctx->pc = 0x1443b0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1443b4: 0x0  nop
    ctx->pc = 0x1443b4u;
    // NOP
    // 0x1443b8: 0x0  nop
    ctx->pc = 0x1443b8u;
    // NOP
    // 0x1443bc: 0x2012  mflo        $a0
    ctx->pc = 0x1443bcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1443c0: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x1443c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1443c4: 0xa1840013  sb          $a0, 0x13($t4)
    ctx->pc = 0x1443c4u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 19), (uint8_t)GPR_U32(ctx, 4));
    // 0x1443c8: 0x8d84002c  lw          $a0, 0x2C($t4)
    ctx->pc = 0x1443c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 44)));
    // 0x1443cc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1443ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1443d0: 0xad84002c  sw          $a0, 0x2C($t4)
    ctx->pc = 0x1443d0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 44), GPR_U32(ctx, 4));
    // 0x1443d4: 0x8d85002c  lw          $a1, 0x2C($t4)
    ctx->pc = 0x1443d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 44)));
    // 0x1443d8: 0x8d840028  lw          $a0, 0x28($t4)
    ctx->pc = 0x1443d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x1443dc: 0x14a40007  bne         $a1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1443DCu;
    {
        const bool branch_taken_0x1443dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x1443E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1443DCu;
        // 0x1443e0: 0x258e0010  addiu       $t6, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1443dc) {
            ctx->pc = 0x1443FCu;
            goto label_1443fc;
        }
    }
    ctx->pc = 0x1443E4u;
    // 0x1443e4: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x1443e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1443e8: 0xc5a00004  lwc1        $f0, 0x4($t5)
    ctx->pc = 0x1443e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1443ec: 0xe5c10000  swc1        $f1, 0x0($t6)
    ctx->pc = 0x1443ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x1443f0: 0xe5c00004  swc1        $f0, 0x4($t6)
    ctx->pc = 0x1443f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
    // 0x1443f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1443F4u;
    {
        const bool branch_taken_0x1443f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1443F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1443F4u;
        // 0x1443f8: 0xac480000  sw          $t0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1443f4) {
            ctx->pc = 0x144404u;
            goto label_144404;
        }
    }
    ctx->pc = 0x1443FCu;
label_1443fc:
    // 0x1443fc: 0x0  nop
    ctx->pc = 0x1443fcu;
    // NOP
    // 0x144400: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x144400u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_144404:
    // 0x144404: 0x0  nop
    ctx->pc = 0x144404u;
    // NOP
    // 0x144408: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x144408u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x14440c: 0x29420005  slti        $v0, $t2, 0x5
    ctx->pc = 0x14440cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x144410: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x144410u;
    {
        const bool branch_taken_0x144410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x144414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144410u;
        // 0x144414: 0x256b003c  addiu       $t3, $t3, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144410) {
            ctx->pc = 0x14436Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14436c;
        }
    }
    ctx->pc = 0x144418u;
label_144418:
    // 0x144418: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x144418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x14441c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x14441cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x144420: 0x24843b60  addiu       $a0, $a0, 0x3B60
    ctx->pc = 0x144420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15200));
    // 0x144424: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x144424u;
    SET_GPR_U32(ctx, 31, 0x14442Cu);
    ctx->pc = 0x144428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144424u;
    // 0x144428: 0x24a59150  addiu       $a1, $a1, -0x6EB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x144424u, 0x14442Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14442Cu;
label_14442c:
    // 0x14442c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14442cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144430: 0x3e00008  jr          $ra
    ctx->pc = 0x144430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144430u;
        // 0x144434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144438u;
    // 0x144438: 0x0  nop
    ctx->pc = 0x144438u;
    // NOP
    // 0x14443c: 0x0  nop
    ctx->pc = 0x14443cu;
    // NOP
    ctx->pc = 0x144440u;
}
