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

// Function: sub_001B0FE0
// Address: 0x1b0fe0 - 0x1b15f0
void sub_001B0FE0_0x1b0fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0FE0_0x1b0fe0");
#endif

    switch (ctx->pc) {
        case 0x1b1028u: goto label_1b1028;
        case 0x1b103cu: goto label_1b103c;
        case 0x1b1044u: goto label_1b1044;
        case 0x1b1054u: goto label_1b1054;
        case 0x1b1090u: goto label_1b1090;
        case 0x1b10a0u: goto label_1b10a0;
        case 0x1b10a8u: goto label_1b10a8;
        case 0x1b10f4u: goto label_1b10f4;
        case 0x1b110cu: goto label_1b110c;
        case 0x1b1120u: goto label_1b1120;
        case 0x1b1130u: goto label_1b1130;
        case 0x1b1144u: goto label_1b1144;
        case 0x1b1154u: goto label_1b1154;
        case 0x1b1344u: goto label_1b1344;
        case 0x1b135cu: goto label_1b135c;
        case 0x1b1370u: goto label_1b1370;
        case 0x1b1380u: goto label_1b1380;
        case 0x1b1394u: goto label_1b1394;
        case 0x1b13a4u: goto label_1b13a4;
        case 0x1b1594u: goto label_1b1594;
        case 0x1b15b0u: goto label_1b15b0;
        default: break;
    }

    ctx->pc = 0x1b0fe0u;

    // 0x1b0fe0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1b0fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1b0fe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0fe8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1b0fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1b0fec: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1b0fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1b0ff0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1b0ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1b0ff4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1b0ff4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0ff8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b0ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b0ffc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b0ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b1000: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1b1000u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1004: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b1004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b1008: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b1008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b100c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b100cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b1010: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b1010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b1014: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b1014u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b1018: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b1018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b101c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b101cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b1020: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B1020u;
    SET_GPR_U32(ctx, 31, 0x1B1028u);
    ctx->pc = 0x1B1024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1020u;
    // 0x1b1024: 0xa0a201d4  sb          $v0, 0x1D4($a1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 5), 468), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B1020u, 0x1B1028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1028u;
label_1b1028:
    // 0x1b1028: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1b1028u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b102c: 0x1020015c  beqz        $at, . + 4 + (0x15C << 2)
    ctx->pc = 0x1B102Cu;
    {
        const bool branch_taken_0x1b102c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B102Cu;
        // 0x1b1030: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b102c) {
            ctx->pc = 0x1B15A0u;
            goto label_1b15a0;
        }
    }
    ctx->pc = 0x1B1034u;
    // 0x1b1034: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b1034u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1038: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b1038u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b103c:
    // 0x1b103c: 0xc049248  jal         func_124920
    ctx->pc = 0x1B103Cu;
    SET_GPR_U32(ctx, 31, 0x1B1044u);
    ctx->pc = 0x1B1040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B103Cu;
    // 0x1b1040: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1B103Cu, 0x1B1044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1044u;
label_1b1044:
    // 0x1b1044: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1044u;
    {
        const bool branch_taken_0x1b1044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1044) {
            ctx->pc = 0x1B105Cu;
            goto label_1b105c;
        }
    }
    ctx->pc = 0x1B104Cu;
    // 0x1b104c: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1B104Cu;
    SET_GPR_U32(ctx, 31, 0x1B1054u);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1B104Cu, 0x1B1054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1054u;
label_1b1054:
    // 0x1b1054: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B1054u;
    {
        const bool branch_taken_0x1b1054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1054) {
            ctx->pc = 0x1B10BCu;
            goto label_1b10bc;
        }
    }
    ctx->pc = 0x1B105Cu;
label_1b105c:
    // 0x1b105c: 0x0  nop
    ctx->pc = 0x1b105cu;
    // NOP
    // 0x1b1060: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b1060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b1064: 0x24424230  addiu       $v0, $v0, 0x4230
    ctx->pc = 0x1b1064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16944));
    // 0x1b1068: 0x51b021  addu        $s6, $v0, $s1
    ctx->pc = 0x1b1068u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b106c: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x1b106cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1b1070: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1b1070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1b1074: 0x24540174  addiu       $s4, $v0, 0x174
    ctx->pc = 0x1b1074u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 372));
    // 0x1b1078: 0xac430174  sw          $v1, 0x174($v0)
    ctx->pc = 0x1b1078u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 372), GPR_U32(ctx, 3));
    // 0x1b107c: 0x92a201e8  lbu         $v0, 0x1E8($s5)
    ctx->pc = 0x1b107cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 488)));
    // 0x1b1080: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B1080u;
    {
        const bool branch_taken_0x1b1080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1080u;
        // 0x1b1084: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1080) {
            ctx->pc = 0x1B10A8u;
            goto label_1b10a8;
        }
    }
    ctx->pc = 0x1B1088u;
    // 0x1b1088: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B1088u;
    SET_GPR_U32(ctx, 31, 0x1B1090u);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B1088u, 0x1B1090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1090u;
label_1b1090:
    // 0x1b1090: 0x8ea40170  lw          $a0, 0x170($s5)
    ctx->pc = 0x1b1090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
    // 0x1b1094: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1b1094u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b1098: 0xc04a444  jal         func_129110
    ctx->pc = 0x1B1098u;
    SET_GPR_U32(ctx, 31, 0x1B10A0u);
    ctx->pc = 0x1B109Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1098u;
    // 0x1b109c: 0x24460030  addiu       $a2, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1B1098u, 0x1B10A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B10A0u;
label_1b10a0:
    // 0x1b10a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B10A0u;
    {
        const bool branch_taken_0x1b10a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B10A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B10A0u;
        // 0x1b10a4: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b10a0) {
            ctx->pc = 0x1B10B0u;
            goto label_1b10b0;
        }
    }
    ctx->pc = 0x1B10A8u;
label_1b10a8:
    // 0x1b10a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b10a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b10ac: 0xa2a201e8  sb          $v0, 0x1E8($s5)
    ctx->pc = 0x1b10acu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 488), (uint8_t)GPR_U32(ctx, 2));
label_1b10b0:
    // 0x1b10b0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1b10b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b10b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B10B4u;
    {
        const bool branch_taken_0x1b10b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B10B4u;
        // 0x1b10b8: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b10b4) {
            ctx->pc = 0x1B10CCu;
            goto label_1b10cc;
        }
    }
    ctx->pc = 0x1B10BCu;
label_1b10bc:
    // 0x1b10bc: 0x0  nop
    ctx->pc = 0x1b10bcu;
    // NOP
    // 0x1b10c0: 0x92a201e8  lbu         $v0, 0x1E8($s5)
    ctx->pc = 0x1b10c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 488)));
    // 0x1b10c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b10c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b10c8: 0xa2a201e8  sb          $v0, 0x1E8($s5)
    ctx->pc = 0x1b10c8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 488), (uint8_t)GPR_U32(ctx, 2));
label_1b10cc:
    // 0x1b10cc: 0x0  nop
    ctx->pc = 0x1b10ccu;
    // NOP
    // 0x1b10d0: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1b10d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1b10d4: 0x8c540174  lw          $s4, 0x174($v0)
    ctx->pc = 0x1b10d4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 372)));
    // 0x1b10d8: 0x2a820051  slti        $v0, $s4, 0x51
    ctx->pc = 0x1b10d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x1b10dc: 0x14400091  bnez        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x1B10DCu;
    {
        const bool branch_taken_0x1b10dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B10E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B10DCu;
        // 0x1b10e0: 0x2a810057  slti        $at, $s4, 0x57 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)87) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b10dc) {
            ctx->pc = 0x1B1324u;
            goto label_1b1324;
        }
    }
    ctx->pc = 0x1B10E4u;
    // 0x1b10e4: 0x1020008f  beqz        $at, . + 4 + (0x8F << 2)
    ctx->pc = 0x1B10E4u;
    {
        const bool branch_taken_0x1b10e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B10E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B10E4u;
        // 0x1b10e8: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b10e4) {
            ctx->pc = 0x1B1324u;
            goto label_1b1324;
        }
    }
    ctx->pc = 0x1B10ECu;
    // 0x1b10ec: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B10ECu;
    SET_GPR_U32(ctx, 31, 0x1B10F4u);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B10ECu, 0x1B10F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B10F4u;
label_1b10f4:
    // 0x1b10f4: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b10f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1b10f8: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1b10f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1b10fc: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1b10fcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1b1100: 0x8ea40170  lw          $a0, 0x170($s5)
    ctx->pc = 0x1b1100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
    // 0x1b1104: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B1104u;
    SET_GPR_U32(ctx, 31, 0x1B110Cu);
    ctx->pc = 0x1B1108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1104u;
    // 0x1b1108: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B1104u, 0x1B110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B110Cu;
label_1b110c:
    // 0x1b110c: 0x8ea50170  lw          $a1, 0x170($s5)
    ctx->pc = 0x1b110cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
    // 0x1b1110: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1110u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1b1114: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1b1114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1b1118: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B1118u;
    SET_GPR_U32(ctx, 31, 0x1B1120u);
    ctx->pc = 0x1B111Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1118u;
    // 0x1b111c: 0x24060051  addiu       $a2, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B1118u, 0x1B1120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1120u;
label_1b1120:
    // 0x1b1120: 0x8ea40170  lw          $a0, 0x170($s5)
    ctx->pc = 0x1b1120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
    // 0x1b1124: 0x24050051  addiu       $a1, $zero, 0x51
    ctx->pc = 0x1b1124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1b1128: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B1128u;
    SET_GPR_U32(ctx, 31, 0x1B1130u);
    ctx->pc = 0x1B112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1128u;
    // 0x1b112c: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B1128u, 0x1B1130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1130u;
label_1b1130:
    // 0x1b1130: 0x8ea50170  lw          $a1, 0x170($s5)
    ctx->pc = 0x1b1130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
    // 0x1b1134: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1b1134u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1b1138: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1b1138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b113c: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B113Cu;
    SET_GPR_U32(ctx, 31, 0x1B1144u);
    ctx->pc = 0x1B1140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B113Cu;
    // 0x1b1140: 0x24060056  addiu       $a2, $zero, 0x56 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B113Cu, 0x1B1144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1144u;
label_1b1144:
    // 0x1b1144: 0x8ea40170  lw          $a0, 0x170($s5)
    ctx->pc = 0x1b1144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
    // 0x1b1148: 0x24050056  addiu       $a1, $zero, 0x56
    ctx->pc = 0x1b1148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x1b114c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B114Cu;
    SET_GPR_U32(ctx, 31, 0x1B1154u);
    ctx->pc = 0x1B1150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B114Cu;
    // 0x1b1150: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B114Cu, 0x1B1154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1154u;
label_1b1154:
    // 0x1b1154: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x1b1154u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1b1158: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b1158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b115c: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x1b115cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x1b1160: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1b1160u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1b1164: 0x0  nop
    ctx->pc = 0x1b1164u;
    // NOP
    // 0x1b1168: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1168u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b116c: 0x0  nop
    ctx->pc = 0x1b116cu;
    // NOP
    // 0x1b1170: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1b1170u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1174: 0x0  nop
    ctx->pc = 0x1b1174u;
    // NOP
    // 0x1b1178: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1178u;
    {
        const bool branch_taken_0x1b1178 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1178) {
            ctx->pc = 0x1B1184u;
            goto label_1b1184;
        }
    }
    ctx->pc = 0x1B1180u;
    // 0x1b1180: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1180u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b1184:
    // 0x1b1184: 0x0  nop
    ctx->pc = 0x1b1184u;
    // NOP
    // 0x1b1188: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b1188u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b118c: 0x0  nop
    ctx->pc = 0x1b118cu;
    // NOP
    // 0x1b1190: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1b1190u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1194: 0x0  nop
    ctx->pc = 0x1b1194u;
    // NOP
    // 0x1b1198: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1198u;
    {
        const bool branch_taken_0x1b1198 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1198) {
            ctx->pc = 0x1B11A4u;
            goto label_1b11a4;
        }
    }
    ctx->pc = 0x1B11A0u;
    // 0x1b11a0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b11a0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b11a4:
    // 0x1b11a4: 0x0  nop
    ctx->pc = 0x1b11a4u;
    // NOP
    // 0x1b11a8: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x1b11a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1b11ac: 0xe454011c  swc1        $f20, 0x11C($v0)
    ctx->pc = 0x1b11acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 284), bits); }
    // 0x1b11b0: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1b11b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1b11b4: 0x3c023f78  lui         $v0, 0x3F78
    ctx->pc = 0x1b11b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16248 << 16));
    // 0x1b11b8: 0x3c0f42d6  lui         $t7, 0x42D6
    ctx->pc = 0x1b11b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17110 << 16));
    // 0x1b11bc: 0x344351ec  ori         $v1, $v0, 0x51EC
    ctx->pc = 0x1b11bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20972);
    // 0x1b11c0: 0x3c0dc316  lui         $t5, 0xC316
    ctx->pc = 0x1b11c0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)49942 << 16));
    // 0x1b11c4: 0x3c02bf11  lui         $v0, 0xBF11
    ctx->pc = 0x1b11c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48913 << 16));
    // 0x1b11c8: 0x3c0e432a  lui         $t6, 0x432A
    ctx->pc = 0x1b11c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17194 << 16));
    // 0x1b11cc: 0x3442eb86  ori         $v0, $v0, 0xEB86
    ctx->pc = 0x1b11ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)60294);
    // 0x1b11d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b11d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b11d4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b11d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b11d8: 0x0  nop
    ctx->pc = 0x1b11d8u;
    // NOP
    // 0x1b11dc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b11dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b11e0: 0x3c023f70  lui         $v0, 0x3F70
    ctx->pc = 0x1b11e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16240 << 16));
    // 0x1b11e4: 0x344ca3d7  ori         $t4, $v0, 0xA3D7
    ctx->pc = 0x1b11e4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41943);
    // 0x1b11e8: 0x3c033de1  lui         $v1, 0x3DE1
    ctx->pc = 0x1b11e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15841 << 16));
    // 0x1b11ec: 0x346a47ae  ori         $t2, $v1, 0x47AE
    ctx->pc = 0x1b11ecu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18350);
    // 0x1b11f0: 0x3c02bf1e  lui         $v0, 0xBF1E
    ctx->pc = 0x1b11f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48926 << 16));
    // 0x1b11f4: 0x344bb852  ori         $t3, $v0, 0xB852
    ctx->pc = 0x1b11f4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47186);
    // 0x1b11f8: 0x3c033f26  lui         $v1, 0x3F26
    ctx->pc = 0x1b11f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16166 << 16));
    // 0x1b11fc: 0x3c02bde1  lui         $v0, 0xBDE1
    ctx->pc = 0x1b11fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48609 << 16));
    // 0x1b1200: 0x34686666  ori         $t0, $v1, 0x6666
    ctx->pc = 0x1b1200u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x1b1204: 0x460008c0  add.s       $f3, $f1, $f0
    ctx->pc = 0x1b1204u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b1208: 0x344947ae  ori         $t1, $v0, 0x47AE
    ctx->pc = 0x1b1208u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18350);
    // 0x1b120c: 0x3c023eb3  lui         $v0, 0x3EB3
    ctx->pc = 0x1b120cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16051 << 16));
    // 0x1b1210: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1b1210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x1b1214: 0x34473334  ori         $a3, $v0, 0x3334
    ctx->pc = 0x1b1214u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13108);
    // 0x1b1218: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x1b1218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x1b121c: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1b121cu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1220: 0x3446999a  ori         $a2, $v0, 0x999A
    ctx->pc = 0x1b1220u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1b1224: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1b1224u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b1228: 0x3c02bdcc  lui         $v0, 0xBDCC
    ctx->pc = 0x1b1228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48588 << 16));
    // 0x1b122c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b122cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1230: 0x3445ccd0  ori         $a1, $v0, 0xCCD0
    ctx->pc = 0x1b1230u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52432);
    // 0x1b1234: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1b1234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1b1238: 0x3c0bc32a  lui         $t3, 0xC32A
    ctx->pc = 0x1b1238u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)49962 << 16));
    // 0x1b123c: 0x3c0c4334  lui         $t4, 0x4334
    ctx->pc = 0x1b123cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)17204 << 16));
    // 0x1b1240: 0x46000900  add.s       $f4, $f1, $f0
    ctx->pc = 0x1b1240u;
    ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b1244: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x1b1244u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1248: 0x448a1000  mtc1        $t2, $f2
    ctx->pc = 0x1b1248u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b124c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b124cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1250: 0x2b35021  addu        $t2, $s5, $s3
    ctx->pc = 0x1b1250u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1b1254: 0x46001140  add.s       $f5, $f2, $f0
    ctx->pc = 0x1b1254u;
    ctx->f[5] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1b1258: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x1b1258u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b125c: 0xe6a30184  swc1        $f3, 0x184($s5)
    ctx->pc = 0x1b125cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 388), bits); }
    // 0x1b1260: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b1260u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1264: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1b1264u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b1268: 0xe6a40188  swc1        $f4, 0x188($s5)
    ctx->pc = 0x1b1268u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 392), bits); }
    // 0x1b126c: 0xe6a5018c  swc1        $f5, 0x18C($s5)
    ctx->pc = 0x1b126cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 396), bits); }
    // 0x1b1270: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b1270u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b1274: 0xe6a30194  swc1        $f3, 0x194($s5)
    ctx->pc = 0x1b1274u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 404), bits); }
    // 0x1b1278: 0xe6a40198  swc1        $f4, 0x198($s5)
    ctx->pc = 0x1b1278u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 408), bits); }
    // 0x1b127c: 0xe6a5019c  swc1        $f5, 0x19C($s5)
    ctx->pc = 0x1b127cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 412), bits); }
    // 0x1b1280: 0xe6a001c4  swc1        $f0, 0x1C4($s5)
    ctx->pc = 0x1b1280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 452), bits); }
    // 0x1b1284: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1b1284u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1288: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x1b1288u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b128c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b128cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1290: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1b1290u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1b1294: 0xe6a001c8  swc1        $f0, 0x1C8($s5)
    ctx->pc = 0x1b1294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 456), bits); }
    // 0x1b1298: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b1298u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b129c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1b129cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b12a0: 0x0  nop
    ctx->pc = 0x1b12a0u;
    // NOP
    // 0x1b12a4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b12a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b12a8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b12a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b12ac: 0xe6a001cc  swc1        $f0, 0x1CC($s5)
    ctx->pc = 0x1b12acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 460), bits); }
    // 0x1b12b0: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1b12b0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b12b4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1b12b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b12b8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b12b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b12bc: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1b12bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1b12c0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b12c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b12c4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1b12c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1b12c8: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1b12c8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b12cc: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1b12ccu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b12d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b12d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b12d4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b12d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b12d8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b12d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b12dc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b12dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b12e0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1b12e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1b12e4: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1b12e4u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b12e8: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1b12e8u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b12ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b12ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b12f0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1b12f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1b12f4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b12f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b12f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b12f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b12fc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b12fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b1300: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b1300u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b1304: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1b1304u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1b1308: 0x0  nop
    ctx->pc = 0x1b1308u;
    // NOP
    // 0x1b130c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b130cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b1310: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1b1310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1b1314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b1314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b1318: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b1318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b131c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1b131cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1b1320: 0xfd420150  sd          $v0, 0x150($t2)
    ctx->pc = 0x1b1320u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 336), GPR_U64(ctx, 2));
label_1b1324:
    // 0x1b1324: 0x0  nop
    ctx->pc = 0x1b1324u;
    // NOP
    // 0x1b1328: 0x2a8200ba  slti        $v0, $s4, 0xBA
    ctx->pc = 0x1b1328u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)186) ? 1 : 0);
    // 0x1b132c: 0x14400093  bnez        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x1B132Cu;
    {
        const bool branch_taken_0x1b132c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B132Cu;
        // 0x1b1330: 0x2a8100c5  slti        $at, $s4, 0xC5 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)197) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b132c) {
            ctx->pc = 0x1B157Cu;
            goto label_1b157c;
        }
    }
    ctx->pc = 0x1B1334u;
    // 0x1b1334: 0x10200091  beqz        $at, . + 4 + (0x91 << 2)
    ctx->pc = 0x1B1334u;
    {
        const bool branch_taken_0x1b1334 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1334u;
        // 0x1b1338: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1334) {
            ctx->pc = 0x1B157Cu;
            goto label_1b157c;
        }
    }
    ctx->pc = 0x1B133Cu;
    // 0x1b133c: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B133Cu;
    SET_GPR_U32(ctx, 31, 0x1B1344u);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B133Cu, 0x1B1344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1344u;
label_1b1344:
    // 0x1b1344: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b1344u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1b1348: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1b1348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1b134c: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1b134cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1b1350: 0x8ea40170  lw          $a0, 0x170($s5)
    ctx->pc = 0x1b1350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
    // 0x1b1354: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B1354u;
    SET_GPR_U32(ctx, 31, 0x1B135Cu);
    ctx->pc = 0x1B1358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1354u;
    // 0x1b1358: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B1354u, 0x1B135Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B135Cu;
label_1b135c:
    // 0x1b135c: 0x8ea50170  lw          $a1, 0x170($s5)
    ctx->pc = 0x1b135cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
    // 0x1b1360: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1360u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1b1364: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1b1364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1b1368: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B1368u;
    SET_GPR_U32(ctx, 31, 0x1B1370u);
    ctx->pc = 0x1B136Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1368u;
    // 0x1b136c: 0x240600ba  addiu       $a2, $zero, 0xBA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B1368u, 0x1B1370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1370u;
label_1b1370:
    // 0x1b1370: 0x8ea40170  lw          $a0, 0x170($s5)
    ctx->pc = 0x1b1370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
    // 0x1b1374: 0x240500ba  addiu       $a1, $zero, 0xBA
    ctx->pc = 0x1b1374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    // 0x1b1378: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B1378u;
    SET_GPR_U32(ctx, 31, 0x1B1380u);
    ctx->pc = 0x1B137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1378u;
    // 0x1b137c: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B1378u, 0x1B1380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1380u;
label_1b1380:
    // 0x1b1380: 0x8ea50170  lw          $a1, 0x170($s5)
    ctx->pc = 0x1b1380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
    // 0x1b1384: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1b1384u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1b1388: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1b1388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b138c: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B138Cu;
    SET_GPR_U32(ctx, 31, 0x1B1394u);
    ctx->pc = 0x1B1390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B138Cu;
    // 0x1b1390: 0x240600c4  addiu       $a2, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B138Cu, 0x1B1394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1394u;
label_1b1394:
    // 0x1b1394: 0x8ea40170  lw          $a0, 0x170($s5)
    ctx->pc = 0x1b1394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
    // 0x1b1398: 0x240500c4  addiu       $a1, $zero, 0xC4
    ctx->pc = 0x1b1398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x1b139c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B139Cu;
    SET_GPR_U32(ctx, 31, 0x1B13A4u);
    ctx->pc = 0x1B13A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B139Cu;
    // 0x1b13a0: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B139Cu, 0x1B13A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B13A4u;
label_1b13a4:
    // 0x1b13a4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1b13a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b13a8: 0x0  nop
    ctx->pc = 0x1b13a8u;
    // NOP
    // 0x1b13ac: 0x45000073  bc1f        . + 4 + (0x73 << 2)
    ctx->pc = 0x1B13ACu;
    {
        const bool branch_taken_0x1b13ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b13ac) {
            ctx->pc = 0x1B157Cu;
            goto label_1b157c;
        }
    }
    ctx->pc = 0x1B13B4u;
    // 0x1b13b4: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x1b13b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b13b8: 0x0  nop
    ctx->pc = 0x1b13b8u;
    // NOP
    // 0x1b13bc: 0x4501006f  bc1t        . + 4 + (0x6F << 2)
    ctx->pc = 0x1B13BCu;
    {
        const bool branch_taken_0x1b13bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b13bc) {
            ctx->pc = 0x1B157Cu;
            goto label_1b157c;
        }
    }
    ctx->pc = 0x1B13C4u;
    // 0x1b13c4: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x1b13c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1b13c8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b13c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b13cc: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x1b13ccu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x1b13d0: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1b13d0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1b13d4: 0x0  nop
    ctx->pc = 0x1b13d4u;
    // NOP
    // 0x1b13d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b13d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b13dc: 0x0  nop
    ctx->pc = 0x1b13dcu;
    // NOP
    // 0x1b13e0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1b13e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b13e4: 0x0  nop
    ctx->pc = 0x1b13e4u;
    // NOP
    // 0x1b13e8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B13E8u;
    {
        const bool branch_taken_0x1b13e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b13e8) {
            ctx->pc = 0x1B13F4u;
            goto label_1b13f4;
        }
    }
    ctx->pc = 0x1B13F0u;
    // 0x1b13f0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b13f0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b13f4:
    // 0x1b13f4: 0x0  nop
    ctx->pc = 0x1b13f4u;
    // NOP
    // 0x1b13f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b13f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b13fc: 0x0  nop
    ctx->pc = 0x1b13fcu;
    // NOP
    // 0x1b1400: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1b1400u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1404: 0x0  nop
    ctx->pc = 0x1b1404u;
    // NOP
    // 0x1b1408: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1408u;
    {
        const bool branch_taken_0x1b1408 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1408) {
            ctx->pc = 0x1B1414u;
            goto label_1b1414;
        }
    }
    ctx->pc = 0x1B1410u;
    // 0x1b1410: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1410u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b1414:
    // 0x1b1414: 0x0  nop
    ctx->pc = 0x1b1414u;
    // NOP
    // 0x1b1418: 0x3c043ecc  lui         $a0, 0x3ECC
    ctx->pc = 0x1b1418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16076 << 16));
    // 0x1b141c: 0x3485cccd  ori         $a1, $a0, 0xCCCD
    ctx->pc = 0x1b141cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x1b1420: 0x3c03bf11  lui         $v1, 0xBF11
    ctx->pc = 0x1b1420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48913 << 16));
    // 0x1b1424: 0x3464eb86  ori         $a0, $v1, 0xEB86
    ctx->pc = 0x1b1424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)60294);
    // 0x1b1428: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b1428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b142c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b142cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1430: 0x3c033ea3  lui         $v1, 0x3EA3
    ctx->pc = 0x1b1430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16035 << 16));
    // 0x1b1434: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1b1434u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b1438: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x1b1438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x1b143c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b143cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1440: 0x3c04bde1  lui         $a0, 0xBDE1
    ctx->pc = 0x1b1440u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48609 << 16));
    // 0x1b1444: 0x348e47ae  ori         $t6, $a0, 0x47AE
    ctx->pc = 0x1b1444u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18350);
    // 0x1b1448: 0x3c0abf80  lui         $t2, 0xBF80
    ctx->pc = 0x1b1448u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)49024 << 16));
    // 0x1b144c: 0x3c0c3f00  lui         $t4, 0x3F00
    ctx->pc = 0x1b144cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)16128 << 16));
    // 0x1b1450: 0x3c0842d6  lui         $t0, 0x42D6
    ctx->pc = 0x1b1450u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17110 << 16));
    // 0x1b1454: 0x3c094327  lui         $t1, 0x4327
    ctx->pc = 0x1b1454u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17191 << 16));
    // 0x1b1458: 0x3c06c316  lui         $a2, 0xC316
    ctx->pc = 0x1b1458u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)49942 << 16));
    // 0x1b145c: 0x3c0741a0  lui         $a3, 0x41A0
    ctx->pc = 0x1b145cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16800 << 16));
    // 0x1b1460: 0x3c04c32a  lui         $a0, 0xC32A
    ctx->pc = 0x1b1460u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49962 << 16));
    // 0x1b1464: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b1464u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b1468: 0x3c054120  lui         $a1, 0x4120
    ctx->pc = 0x1b1468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16672 << 16));
    // 0x1b146c: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1b146cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b1470: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1b1470u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1b1474: 0x4601a1c2  mul.s       $f7, $f20, $f1
    ctx->pc = 0x1b1474u;
    ctx->f[7] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1b1478: 0x3c03bf1e  lui         $v1, 0xBF1E
    ctx->pc = 0x1b1478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48926 << 16));
    // 0x1b147c: 0x346fb852  ori         $t7, $v1, 0xB852
    ctx->pc = 0x1b147cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)47186);
    // 0x1b1480: 0x3c033eb3  lui         $v1, 0x3EB3
    ctx->pc = 0x1b1480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16051 << 16));
    // 0x1b1484: 0x346d3334  ori         $t5, $v1, 0x3334
    ctx->pc = 0x1b1484u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13108);
    // 0x1b1488: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1b1488u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b148c: 0x3c03bdcc  lui         $v1, 0xBDCC
    ctx->pc = 0x1b148cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48588 << 16));
    // 0x1b1490: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1b1490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1b1494: 0x346bccd0  ori         $t3, $v1, 0xCCD0
    ctx->pc = 0x1b1494u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52432);
    // 0x1b1498: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1b1498u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1b149c: 0x2b31821  addu        $v1, $s5, $s3
    ctx->pc = 0x1b149cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1b14a0: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x1b14a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1b14a4: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x1b14a4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b14a8: 0x46012181  sub.s       $f6, $f4, $f1
    ctx->pc = 0x1b14a8u;
    ctx->f[6] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x1b14ac: 0x4602a082  mul.s       $f2, $f20, $f2
    ctx->pc = 0x1b14acu;
    ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x1b14b0: 0x46021a01  sub.s       $f8, $f3, $f2
    ctx->pc = 0x1b14b0u;
    ctx->f[8] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1b14b4: 0x46142041  sub.s       $f1, $f4, $f20
    ctx->pc = 0x1b14b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[20]);
    // 0x1b14b8: 0xe441011c  swc1        $f1, 0x11C($v0)
    ctx->pc = 0x1b14b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 284), bits); }
    // 0x1b14bc: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x1b14bcu;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b14c0: 0x448b1000  mtc1        $t3, $f2
    ctx->pc = 0x1b14c0u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b14c4: 0x4601a102  mul.s       $f4, $f20, $f1
    ctx->pc = 0x1b14c4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1b14c8: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1b14c8u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b14cc: 0x4602a082  mul.s       $f2, $f20, $f2
    ctx->pc = 0x1b14ccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x1b14d0: 0x448c1800  mtc1        $t4, $f3
    ctx->pc = 0x1b14d0u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1b14d4: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1b14d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1b14d8: 0x46021941  sub.s       $f5, $f3, $f2
    ctx->pc = 0x1b14d8u;
    ctx->f[5] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1b14dc: 0x44891800  mtc1        $t1, $f3
    ctx->pc = 0x1b14dcu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1b14e0: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x1b14e0u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b14e4: 0x0  nop
    ctx->pc = 0x1b14e4u;
    // NOP
    // 0x1b14e8: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x1b14e8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x1b14ec: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b14ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1b14f0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1b14f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1b14f4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x1b14f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1b14f8: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1b14f8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b14fc: 0x0  nop
    ctx->pc = 0x1b14fcu;
    // NOP
    // 0x1b1500: 0xe6a00184  swc1        $f0, 0x184($s5)
    ctx->pc = 0x1b1500u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 388), bits); }
    // 0x1b1504: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1b1504u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1b1508: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1b1508u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b150c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1b150cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1b1510: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b1510u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1b1514: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1b1514u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1b1518: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1b1518u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b151c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1b151cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b1520: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b1520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b1524: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1b1524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1b1528: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1b1528u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1b152c: 0xc22821  addu        $a1, $a2, $v0
    ctx->pc = 0x1b152cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1b1530: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1b1530u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1b1534: 0x460719c1  sub.s       $f7, $f3, $f7
    ctx->pc = 0x1b1534u;
    ctx->f[7] = FPU_SUB_S(ctx->f[3], ctx->f[7]);
    // 0x1b1538: 0xe6a80188  swc1        $f8, 0x188($s5)
    ctx->pc = 0x1b1538u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 392), bits); }
    // 0x1b153c: 0xe6a7018c  swc1        $f7, 0x18C($s5)
    ctx->pc = 0x1b153cu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 396), bits); }
    // 0x1b1540: 0xe6a00194  swc1        $f0, 0x194($s5)
    ctx->pc = 0x1b1540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 404), bits); }
    // 0x1b1544: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b1544u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b1548: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1b1548u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1b154c: 0xe6a80198  swc1        $f8, 0x198($s5)
    ctx->pc = 0x1b154cu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 408), bits); }
    // 0x1b1550: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b1550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b1554: 0xe6a7019c  swc1        $f7, 0x19C($s5)
    ctx->pc = 0x1b1554u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 412), bits); }
    // 0x1b1558: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1b1558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1b155c: 0xe6a601c4  swc1        $f6, 0x1C4($s5)
    ctx->pc = 0x1b155cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 452), bits); }
    // 0x1b1560: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1b1560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1b1564: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b1564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b1568: 0x46041881  sub.s       $f2, $f3, $f4
    ctx->pc = 0x1b1568u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x1b156c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1b156cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1b1570: 0xe6a501c8  swc1        $f5, 0x1C8($s5)
    ctx->pc = 0x1b1570u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 456), bits); }
    // 0x1b1574: 0xe6a201cc  swc1        $f2, 0x1CC($s5)
    ctx->pc = 0x1b1574u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 460), bits); }
    // 0x1b1578: 0xfc620150  sd          $v0, 0x150($v1)
    ctx->pc = 0x1b1578u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 336), GPR_U64(ctx, 2));
label_1b157c:
    // 0x1b157c: 0x0  nop
    ctx->pc = 0x1b157cu;
    // NOP
    // 0x1b1580: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b1580u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b1584: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x1b1584u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1b1588: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1b1588u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1b158c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B158Cu;
    SET_GPR_U32(ctx, 31, 0x1B1594u);
    ctx->pc = 0x1B1590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B158Cu;
    // 0x1b1590: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B158Cu, 0x1B1594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1594u;
label_1b1594:
    // 0x1b1594: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b1594u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b1598: 0x1440fea8  bnez        $v0, . + 4 + (-0x158 << 2)
    ctx->pc = 0x1B1598u;
    {
        const bool branch_taken_0x1b1598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b1598) {
            ctx->pc = 0x1B103Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b103c;
        }
    }
    ctx->pc = 0x1B15A0u;
label_1b15a0:
    // 0x1b15a0: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b15a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b15a4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1b15a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b15a8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1B15A8u;
    SET_GPR_U32(ctx, 31, 0x1B15B0u);
    ctx->pc = 0x1B15ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B15A8u;
    // 0x1b15ac: 0x24841ec0  addiu       $a0, $a0, 0x1EC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1B15A8u, 0x1B15B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B15B0u;
label_1b15b0:
    // 0x1b15b0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1b15b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b15b4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b15b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b15b8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1b15b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b15bc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b15bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b15c0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1b15c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b15c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b15c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b15c8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b15c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b15cc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b15ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b15d0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b15d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b15d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b15d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b15d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b15d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b15dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b15dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b15e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B15E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B15E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B15E0u;
        // 0x1b15e4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B15E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B15E8u;
    // 0x1b15e8: 0x0  nop
    ctx->pc = 0x1b15e8u;
    // NOP
    // 0x1b15ec: 0x0  nop
    ctx->pc = 0x1b15ecu;
    // NOP
    ctx->pc = 0x1b15f0u;
}
