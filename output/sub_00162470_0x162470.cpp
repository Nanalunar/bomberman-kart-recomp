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

// Function: sub_00162470
// Address: 0x162470 - 0x1625e0
void sub_00162470_0x162470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162470_0x162470");
#endif

    switch (ctx->pc) {
        case 0x162498u: goto label_162498;
        case 0x1624a0u: goto label_1624a0;
        case 0x1624a8u: goto label_1624a8;
        case 0x1624b8u: goto label_1624b8;
        case 0x162500u: goto label_162500;
        case 0x16250cu: goto label_16250c;
        case 0x162544u: goto label_162544;
        case 0x162574u: goto label_162574;
        case 0x16258cu: goto label_16258c;
        default: break;
    }

    ctx->pc = 0x162470u;

    // 0x162470: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x162470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x162474: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x162474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x162478: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x162478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16247c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16247cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x162480: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x162480u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162484: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x162484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x162488: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x162488u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x16248c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16248cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x162490: 0xc050f84  jal         func_143E10
    ctx->pc = 0x162490u;
    SET_GPR_U32(ctx, 31, 0x162498u);
    ctx->pc = 0x162494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162490u;
    // 0x162494: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x162490u, 0x162498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162498u;
label_162498:
    // 0x162498: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x162498u;
    {
        const bool branch_taken_0x162498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162498u;
        // 0x16249c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162498) {
            ctx->pc = 0x1625B8u;
            goto label_1625b8;
        }
    }
    ctx->pc = 0x1624A0u;
label_1624a0:
    // 0x1624a0: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1624A0u;
    SET_GPR_U32(ctx, 31, 0x1624A8u);
    ctx->pc = 0x1624A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1624A0u;
    // 0x1624a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1624A0u, 0x1624A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1624A8u;
label_1624a8:
    // 0x1624a8: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x1624a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1624ac: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1624ACu;
    {
        const bool branch_taken_0x1624ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1624B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1624ACu;
        // 0x1624b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1624ac) {
            ctx->pc = 0x1625A4u;
            goto label_1625a4;
        }
    }
    ctx->pc = 0x1624B4u;
    // 0x1624b4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1624b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1624b8:
    // 0x1624b8: 0x2851821  addu        $v1, $s4, $a1
    ctx->pc = 0x1624b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x1624bc: 0x24661d8e  addiu       $a2, $v1, 0x1D8E
    ctx->pc = 0x1624bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 7566));
    // 0x1624c0: 0x80631d8e  lb          $v1, 0x1D8E($v1)
    ctx->pc = 0x1624c0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7566)));
    // 0x1624c4: 0x14700002  bne         $v1, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1624C4u;
    {
        const bool branch_taken_0x1624c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x1624c4) {
            ctx->pc = 0x1624D0u;
            goto label_1624d0;
        }
    }
    ctx->pc = 0x1624CCu;
    // 0x1624cc: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x1624ccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
label_1624d0:
    // 0x1624d0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1624d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1624d4: 0x28a30006  slti        $v1, $a1, 0x6
    ctx->pc = 0x1624d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1624d8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1624D8u;
    {
        const bool branch_taken_0x1624d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1624DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1624D8u;
        // 0x1624dc: 0x2908821  addu        $s1, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1624d8) {
            ctx->pc = 0x1624B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1624b8;
        }
    }
    ctx->pc = 0x1624E0u;
    // 0x1624e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1624e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1624e4: 0x92241d44  lbu         $a0, 0x1D44($s1)
    ctx->pc = 0x1624e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7492)));
    // 0x1624e8: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1624E8u;
    {
        const bool branch_taken_0x1624e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1624ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1624E8u;
        // 0x1624ec: 0x26331d44  addiu       $s3, $s1, 0x1D44 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 7492));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1624e8) {
            ctx->pc = 0x162514u;
            goto label_162514;
        }
    }
    ctx->pc = 0x1624F0u;
    // 0x1624f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1624F0u;
    {
        const bool branch_taken_0x1624f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1624f0) {
            ctx->pc = 0x162500u;
            goto label_162500;
        }
    }
    ctx->pc = 0x1624F8u;
    // 0x1624f8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1624F8u;
    {
        const bool branch_taken_0x1624f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1624f8) {
            ctx->pc = 0x162550u;
            goto label_162550;
        }
    }
    ctx->pc = 0x162500u;
label_162500:
    // 0x162500: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x162500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162504: 0xc058808  jal         func_162020
    ctx->pc = 0x162504u;
    SET_GPR_U32(ctx, 31, 0x16250Cu);
    ctx->pc = 0x162508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162504u;
    // 0x162508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162020u, 0x162504u, 0x16250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16250Cu;
label_16250c:
    // 0x16250c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x16250Cu;
    {
        const bool branch_taken_0x16250c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16250c) {
            ctx->pc = 0x162550u;
            goto label_162550;
        }
    }
    ctx->pc = 0x162514u;
label_162514:
    // 0x162514: 0x0  nop
    ctx->pc = 0x162514u;
    // NOP
    // 0x162518: 0x82221d69  lb          $v0, 0x1D69($s1)
    ctx->pc = 0x162518u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7529)));
    // 0x16251c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x16251cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x162520: 0x24431d94  addiu       $v1, $v0, 0x1D94
    ctx->pc = 0x162520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7572));
    // 0x162524: 0x80421d94  lb          $v0, 0x1D94($v0)
    ctx->pc = 0x162524u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7572)));
    // 0x162528: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x162528u;
    {
        const bool branch_taken_0x162528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x16252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162528u;
        // 0x16252c: 0x26321d69  addiu       $s2, $s1, 0x1D69 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 7529));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162528) {
            ctx->pc = 0x162538u;
            goto label_162538;
        }
    }
    ctx->pc = 0x162530u;
    // 0x162530: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x162530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x162534: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x162534u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_162538:
    // 0x162538: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x162538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16253c: 0xc058884  jal         func_162210
    ctx->pc = 0x16253Cu;
    SET_GPR_U32(ctx, 31, 0x162544u);
    ctx->pc = 0x162540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16253Cu;
    // 0x162540: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162210u, 0x16253Cu, 0x162544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162544u;
label_162544:
    // 0x162544: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x162544u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x162548: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x162548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x16254c: 0xa0701d94  sb          $s0, 0x1D94($v1)
    ctx->pc = 0x16254cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7572), (uint8_t)GPR_U32(ctx, 16));
label_162550:
    // 0x162550: 0x82241d50  lb          $a0, 0x1D50($s1)
    ctx->pc = 0x162550u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7504)));
    // 0x162554: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x162554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162558: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x162558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x16255c: 0xa0901d8e  sb          $s0, 0x1D8E($a0)
    ctx->pc = 0x16255cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7566), (uint8_t)GPR_U32(ctx, 16));
    // 0x162560: 0x92241d38  lbu         $a0, 0x1D38($s1)
    ctx->pc = 0x162560u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7480)));
    // 0x162564: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x162564u;
    {
        const bool branch_taken_0x162564 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x162568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162564u;
        // 0x162568: 0x26321d38  addiu       $s2, $s1, 0x1D38 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 7480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162564) {
            ctx->pc = 0x1625A4u;
            goto label_1625a4;
        }
    }
    ctx->pc = 0x16256Cu;
    // 0x16256c: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x16256Cu;
    SET_GPR_U32(ctx, 31, 0x162574u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x16256Cu, 0x162574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162574u;
label_162574:
    // 0x162574: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x162574u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x162578: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x162578u;
    {
        const bool branch_taken_0x162578 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x16257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162578u;
        // 0x16257c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162578) {
            ctx->pc = 0x1625A4u;
            goto label_1625a4;
        }
    }
    ctx->pc = 0x162580u;
    // 0x162580: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x162580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x162584: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x162584u;
    SET_GPR_U32(ctx, 31, 0x16258Cu);
    ctx->pc = 0x162588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162584u;
    // 0x162588: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x162584u, 0x16258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16258Cu;
label_16258c:
    // 0x16258c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16258Cu;
    {
        const bool branch_taken_0x16258c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16258c) {
            ctx->pc = 0x1625A4u;
            goto label_1625a4;
        }
    }
    ctx->pc = 0x162594u;
    // 0x162594: 0xa2201d75  sb          $zero, 0x1D75($s1)
    ctx->pc = 0x162594u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7541), (uint8_t)GPR_U32(ctx, 0));
    // 0x162598: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x162598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16259c: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x16259cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1625a0: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x1625a0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
label_1625a4:
    // 0x1625a4: 0x0  nop
    ctx->pc = 0x1625a4u;
    // NOP
    // 0x1625a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1625a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1625ac: 0x2a03000c  slti        $v1, $s0, 0xC
    ctx->pc = 0x1625acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1625b0: 0x1460ffbb  bnez        $v1, . + 4 + (-0x45 << 2)
    ctx->pc = 0x1625B0u;
    {
        const bool branch_taken_0x1625b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1625b0) {
            ctx->pc = 0x1624A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1624a0;
        }
    }
    ctx->pc = 0x1625B8u;
label_1625b8:
    // 0x1625b8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1625b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1625bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1625bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1625c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1625c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1625c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1625c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1625c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1625c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1625cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1625ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1625d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1625D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1625D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1625D0u;
        // 0x1625d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1625D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1625D8u;
    // 0x1625d8: 0x0  nop
    ctx->pc = 0x1625d8u;
    // NOP
    // 0x1625dc: 0x0  nop
    ctx->pc = 0x1625dcu;
    // NOP
    ctx->pc = 0x1625e0u;
}
