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

// Function: sub_001FD070
// Address: 0x1fd070 - 0x1fd2d0
void sub_001FD070_0x1fd070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD070_0x1fd070");
#endif

    switch (ctx->pc) {
        case 0x1fd0a0u: goto label_1fd0a0;
        case 0x1fd0b4u: goto label_1fd0b4;
        case 0x1fd0c8u: goto label_1fd0c8;
        case 0x1fd0ecu: goto label_1fd0ec;
        case 0x1fd120u: goto label_1fd120;
        case 0x1fd178u: goto label_1fd178;
        case 0x1fd1c0u: goto label_1fd1c0;
        case 0x1fd200u: goto label_1fd200;
        case 0x1fd240u: goto label_1fd240;
        default: break;
    }

    ctx->pc = 0x1fd070u;

    // 0x1fd070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fd070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fd074: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fd074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fd078: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1fd078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd07c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fd07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fd080: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1fd080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd084: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fd084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1fd088: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1fd088u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd08c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1fd08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd090: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fd090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fd094: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1fd094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1fd098: 0xc07f402  jal         func_1FD008
    ctx->pc = 0x1FD098u;
    SET_GPR_U32(ctx, 31, 0x1FD0A0u);
    ctx->pc = 0x1FD09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD098u;
    // 0x1fd09c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD008u, 0x1FD098u, 0x1FD0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD0A0u;
label_1fd0a0:
    // 0x1fd0a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fd0a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd0a4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FD0A4u;
    {
        const bool branch_taken_0x1fd0a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD0A4u;
        // 0x1fd0a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd0a4) {
            ctx->pc = 0x1FD0C8u;
            goto label_1fd0c8;
        }
    }
    ctx->pc = 0x1FD0ACu;
    // 0x1fd0ac: 0xc07f1c6  jal         func_1FC718
    ctx->pc = 0x1FD0ACu;
    SET_GPR_U32(ctx, 31, 0x1FD0B4u);
    ctx->pc = 0x1FD0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD0ACu;
    // 0x1fd0b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC718u, 0x1FD0ACu, 0x1FD0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD0B4u;
label_1fd0b4:
    // 0x1fd0b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fd0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd0b8: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1fd0b8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd0bc: 0xad630010  sw          $v1, 0x10($t3)
    ctx->pc = 0x1fd0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 3));
    // 0x1fd0c0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1FD0C0u;
    {
        const bool branch_taken_0x1fd0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD0C0u;
        // 0x1fd0c4: 0xad600014  sw          $zero, 0x14($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd0c0) {
            ctx->pc = 0x1FD1E4u;
            goto label_1fd1e4;
        }
    }
    ctx->pc = 0x1FD0C8u;
label_1fd0c8:
    // 0x1fd0c8: 0x6030005  bgezl       $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD0C8u;
    {
        const bool branch_taken_0x1fd0c8 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1fd0c8) {
            ctx->pc = 0x1FD0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD0C8u;
            // 0x1fd0cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD0E0u;
            goto label_1fd0e0;
        }
    }
    ctx->pc = 0x1FD0D0u;
    // 0x1fd0d0: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1fd0d0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd0d4: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1fd0d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd0d8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1fd0d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd0dc: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x1fd0dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1fd0e0:
    // 0x1fd0e0: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1fd0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1fd0e4: 0xc07f1c6  jal         func_1FC718
    ctx->pc = 0x1FD0E4u;
    SET_GPR_U32(ctx, 31, 0x1FD0ECu);
    ctx->pc = 0x1FD0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD0E4u;
    // 0x1fd0e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC718u, 0x1FD0E4u, 0x1FD0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD0ECu;
label_1fd0ec:
    // 0x1fd0ec: 0x26280014  addiu       $t0, $s1, 0x14
    ctx->pc = 0x1fd0ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x1fd0f0: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1fd0f0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd0f4: 0x26490014  addiu       $t1, $s2, 0x14
    ctx->pc = 0x1fd0f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x1fd0f8: 0xad70000c  sw          $s0, 0xC($t3)
    ctx->pc = 0x1fd0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 16));
    // 0x1fd0fc: 0x25670014  addiu       $a3, $t3, 0x14
    ctx->pc = 0x1fd0fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 20));
    // 0x1fd100: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1fd100u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd104: 0x8e2c0010  lw          $t4, 0x10($s1)
    ctx->pc = 0x1fd104u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1fd108: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1fd108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1fd10c: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x1fd10cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1fd110: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fd110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fd114: 0x1036821  addu        $t5, $t0, $v1
    ctx->pc = 0x1fd114u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1fd118: 0x1223021  addu        $a2, $t1, $v0
    ctx->pc = 0x1fd118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1fd11c: 0x0  nop
    ctx->pc = 0x1fd11cu;
    // NOP
label_1fd120:
    // 0x1fd120: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x1fd120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1fd124: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1fd124u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1fd128: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x1fd128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1fd12c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1fd12cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1fd130: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1fd130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1fd134: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x1fd134u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1fd138: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1fd138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fd13c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x1fd13cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1fd140: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1fd140u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1fd144: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x1fd144u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1fd148: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x1fd148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1fd14c: 0x126102b  sltu        $v0, $t1, $a2
    ctx->pc = 0x1fd14cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1fd150: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x1fd150u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1fd154: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x1fd154u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1fd158: 0xaa2821  addu        $a1, $a1, $t2
    ctx->pc = 0x1fd158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x1fd15c: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x1fd15cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1fd160: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1fd160u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1fd164: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1FD164u;
    {
        const bool branch_taken_0x1fd164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD164u;
        // 0x1fd168: 0x55403  sra         $t2, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd164) {
            ctx->pc = 0x1FD120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd120;
        }
    }
    ctx->pc = 0x1FD16Cu;
    // 0x1fd16c: 0x10d102b  sltu        $v0, $t0, $t5
    ctx->pc = 0x1fd16cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1fd170: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1FD170u;
    {
        const bool branch_taken_0x1fd170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd170) {
            ctx->pc = 0x1FD174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD170u;
            // 0x1fd174: 0x24e7fffc  addiu       $a3, $a3, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD1B0u;
            goto label_1fd1b0;
        }
    }
    ctx->pc = 0x1FD178u;
label_1fd178:
    // 0x1fd178: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x1fd178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1fd17c: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1fd17cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1fd180: 0x10d202b  sltu        $a0, $t0, $t5
    ctx->pc = 0x1fd180u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1fd184: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1fd184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fd188: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x1fd188u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1fd18c: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x1fd18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1fd190: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x1fd190u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1fd194: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x1fd194u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1fd198: 0x4a2821  addu        $a1, $v0, $t2
    ctx->pc = 0x1fd198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1fd19c: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x1fd19cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1fd1a0: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1fd1a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1fd1a4: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1FD1A4u;
    {
        const bool branch_taken_0x1fd1a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD1A4u;
        // 0x1fd1a8: 0x55403  sra         $t2, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd1a4) {
            ctx->pc = 0x1FD178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd178;
        }
    }
    ctx->pc = 0x1FD1ACu;
    // 0x1fd1ac: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x1fd1acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
label_1fd1b0:
    // 0x1fd1b0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1fd1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1fd1b4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1FD1B4u;
    {
        const bool branch_taken_0x1fd1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd1b4) {
            ctx->pc = 0x1FD1B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD1B4u;
            // 0x1fd1b8: 0xad6c0010  sw          $t4, 0x10($t3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD1E0u;
            goto label_1fd1e0;
        }
    }
    ctx->pc = 0x1FD1BCu;
    // 0x1fd1bc: 0x0  nop
    ctx->pc = 0x1fd1bcu;
    // NOP
label_1fd1c0:
    // 0x1fd1c0: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x1fd1c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x1fd1c4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1fd1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1fd1c8: 0x0  nop
    ctx->pc = 0x1fd1c8u;
    // NOP
    // 0x1fd1cc: 0x0  nop
    ctx->pc = 0x1fd1ccu;
    // NOP
    // 0x1fd1d0: 0x0  nop
    ctx->pc = 0x1fd1d0u;
    // NOP
    // 0x1fd1d4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1FD1D4u;
    {
        const bool branch_taken_0x1fd1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD1D4u;
        // 0x1fd1d8: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd1d4) {
            ctx->pc = 0x1FD1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd1c0;
        }
    }
    ctx->pc = 0x1FD1DCu;
    // 0x1fd1dc: 0xad6c0010  sw          $t4, 0x10($t3)
    ctx->pc = 0x1fd1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 12));
label_1fd1e0:
    // 0x1fd1e0: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x1fd1e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1fd1e4:
    // 0x1fd1e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fd1e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd1e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fd1e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fd1ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fd1ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd1f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fd1f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fd1f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1fd1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fd1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD1F8u;
        // 0x1fd1fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD200u;
label_1fd200:
    // 0x1fd200: 0x3c027ff0  lui         $v0, 0x7FF0
    ctx->pc = 0x1fd200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32752 << 16));
    // 0x1fd204: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1fd204u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1fd208: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x1fd208u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1fd20c: 0x3c03fcc0  lui         $v1, 0xFCC0
    ctx->pc = 0x1fd20cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64704 << 16));
    // 0x1fd210: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1fd210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1fd214: 0x41023  negu        $v0, $a0
    ctx->pc = 0x1fd214u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x1fd218: 0x18800009  blez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FD218u;
    {
        const bool branch_taken_0x1fd218 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1FD21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD218u;
        // 0x1fd21c: 0x4303c  dsll32      $a2, $a0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd218) {
            ctx->pc = 0x1FD240u;
            goto label_1fd240;
        }
    }
    ctx->pc = 0x1FD220u;
    // 0x1fd220: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1fd220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1fd224: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1fd224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1fd228: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1fd228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fd22c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1fd22cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1fd230: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x1fd230u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1fd234: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x1fd234u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x1fd238: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1FD238u;
    {
        const bool branch_taken_0x1fd238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD238u;
        // 0x1fd23c: 0xa32824  and         $a1, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd238) {
            ctx->pc = 0x1FD2C4u;
            goto label_1fd2c4;
        }
    }
    ctx->pc = 0x1FD240u;
label_1fd240:
    // 0x1fd240: 0x22503  sra         $a0, $v0, 20
    ctx->pc = 0x1fd240u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 20));
    // 0x1fd244: 0x28820014  slti        $v0, $a0, 0x14
    ctx->pc = 0x1fd244u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1fd248: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1FD248u;
    {
        const bool branch_taken_0x1fd248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd248) {
            ctx->pc = 0x1FD24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD248u;
            // 0x1fd24c: 0x2484ffec  addiu       $a0, $a0, -0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD280u;
            goto label_1fd280;
        }
    }
    ctx->pc = 0x1FD250u;
    // 0x1fd250: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1fd250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1fd254: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1fd254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1fd258: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1fd258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1fd25c: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x1fd25cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x1fd260: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x1fd260u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1fd264: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1fd264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1fd268: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1fd268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fd26c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1fd26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1fd270: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1fd270u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1fd274: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1FD274u;
    {
        const bool branch_taken_0x1fd274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD274u;
        // 0x1fd278: 0xa32824  and         $a1, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd274) {
            ctx->pc = 0x1FD2C4u;
            goto label_1fd2c4;
        }
    }
    ctx->pc = 0x1FD27Cu;
    // 0x1fd27c: 0x0  nop
    ctx->pc = 0x1fd27cu;
    // NOP
label_1fd280:
    // 0x1fd280: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1fd280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1fd284: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1fd284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1fd288: 0x2882001f  slti        $v0, $a0, 0x1F
    ctx->pc = 0x1fd288u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1fd28c: 0x43027  nor         $a2, $zero, $a0
    ctx->pc = 0x1fd28cu;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x1fd290: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD290u;
    {
        const bool branch_taken_0x1fd290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD290u;
        // 0x1fd294: 0xa32824  and         $a1, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd290) {
            ctx->pc = 0x1FD2A8u;
            goto label_1fd2a8;
        }
    }
    ctx->pc = 0x1FD298u;
    // 0x1fd298: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fd298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd29c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD29Cu;
    {
        const bool branch_taken_0x1fd29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD29Cu;
        // 0x1fd2a0: 0xc21004  sllv        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd29c) {
            ctx->pc = 0x1FD2ACu;
            goto label_1fd2ac;
        }
    }
    ctx->pc = 0x1FD2A4u;
    // 0x1fd2a4: 0x0  nop
    ctx->pc = 0x1fd2a4u;
    // NOP
label_1fd2a8:
    // 0x1fd2a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fd2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fd2ac:
    // 0x1fd2ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1fd2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1fd2b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1fd2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fd2b4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1fd2b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1fd2b8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1fd2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1fd2bc: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x1fd2bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1fd2c0: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1fd2c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_1fd2c4:
    // 0x1fd2c4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1fd2c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD2D0u;
}
