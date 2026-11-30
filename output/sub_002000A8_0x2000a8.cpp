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

// Function: sub_002000A8
// Address: 0x2000a8 - 0x2005e0
void sub_002000A8_0x2000a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002000A8_0x2000a8");
#endif

    switch (ctx->pc) {
        case 0x2000e8u: goto label_2000e8;
        case 0x20012cu: goto label_20012c;
        case 0x200168u: goto label_200168;
        case 0x2001b8u: goto label_2001b8;
        case 0x200208u: goto label_200208;
        case 0x200360u: goto label_200360;
        case 0x20044cu: goto label_20044c;
        case 0x2004b0u: goto label_2004b0;
        default: break;
    }

    ctx->pc = 0x2000a8u;

    // 0x2000a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2000a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2000ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2000acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2000b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2000b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2000b4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2000b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2000b8: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x2000b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x2000bc: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2000BCu;
    {
        const bool branch_taken_0x2000bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2000bc) {
            ctx->pc = 0x2000C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2000BCu;
            // 0x2000c0: 0x8c620038  lw          $v0, 0x38($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2000D8u;
            goto label_2000d8;
        }
    }
    ctx->pc = 0x2000C4u;
    // 0x2000c4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2000c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2000c8: 0x8c43d480  lw          $v1, -0x2B80($v0)
    ctx->pc = 0x2000c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26D480u));
    // 0x2000cc: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x2000ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x2000d0: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x2000d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x2000d4: 0x0  nop
    ctx->pc = 0x2000d4u;
    // NOP
label_2000d8:
    // 0x2000d8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2000D8u;
    {
        const bool branch_taken_0x2000d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2000d8) {
            ctx->pc = 0x2000DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2000D8u;
            // 0x2000dc: 0x9604000c  lhu         $a0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2000ECu;
            goto label_2000ec;
        }
    }
    ctx->pc = 0x2000E0u;
    // 0x2000e0: 0xc07eae4  jal         func_1FAB90
    ctx->pc = 0x2000E0u;
    SET_GPR_U32(ctx, 31, 0x2000E8u);
    ctx->pc = 0x2000E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2000E0u;
    // 0x2000e4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAB90u, 0x2000E0u, 0x2000E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2000E8u;
label_2000e8:
    // 0x2000e8: 0x9604000c  lhu         $a0, 0xC($s0)
    ctx->pc = 0x2000e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_2000ec:
    // 0x2000ec: 0x30820008  andi        $v0, $a0, 0x8
    ctx->pc = 0x2000ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x2000f0: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x2000F0u;
    {
        const bool branch_taken_0x2000f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2000f0) {
            ctx->pc = 0x2000F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2000F0u;
            // 0x2000f4: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200158u;
            goto label_200158;
        }
    }
    ctx->pc = 0x2000F8u;
    // 0x2000f8: 0x30830010  andi        $v1, $a0, 0x10
    ctx->pc = 0x2000f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x2000fc: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x2000FCu;
    {
        const bool branch_taken_0x2000fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x200100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2000FCu;
        // 0x200100: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2000fc) {
            ctx->pc = 0x2001A4u;
            goto label_2001a4;
        }
    }
    ctx->pc = 0x200104u;
    // 0x200104: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x200104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x200108: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x200108u;
    {
        const bool branch_taken_0x200108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x200108) {
            ctx->pc = 0x20010Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200108u;
            // 0x20010c: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200150u;
            goto label_200150;
        }
    }
    ctx->pc = 0x200110u;
    // 0x200110: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x200110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x200114: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x200114u;
    {
        const bool branch_taken_0x200114 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x200118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200114u;
        // 0x200118: 0x26020040  addiu       $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200114) {
            ctx->pc = 0x200134u;
            goto label_200134;
        }
    }
    ctx->pc = 0x20011Cu;
    // 0x20011c: 0x50a20005  beql        $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20011Cu;
    {
        const bool branch_taken_0x20011c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20011c) {
            ctx->pc = 0x200120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20011Cu;
            // 0x200120: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200134u;
            goto label_200134;
        }
    }
    ctx->pc = 0x200124u;
    // 0x200124: 0xc07eb08  jal         func_1FAC20
    ctx->pc = 0x200124u;
    SET_GPR_U32(ctx, 31, 0x20012Cu);
    ctx->pc = 0x200128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200124u;
    // 0x200128: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAC20u, 0x200124u, 0x20012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20012Cu;
label_20012c:
    // 0x20012c: 0x9604000c  lhu         $a0, 0xC($s0)
    ctx->pc = 0x20012cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x200130: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x200130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_200134:
    // 0x200134: 0x2402ffdb  addiu       $v0, $zero, -0x25
    ctx->pc = 0x200134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967259));
    // 0x200138: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x200138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20013c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x20013cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x200140: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x200140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x200144: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x200144u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x200148: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x200148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20014c: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x20014cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
label_200150:
    // 0x200150: 0x34820008  ori         $v0, $a0, 0x8
    ctx->pc = 0x200150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x200154: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x200154u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_200158:
    // 0x200158: 0x54a00004  bnel        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x200158u;
    {
        const bool branch_taken_0x200158 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x200158) {
            ctx->pc = 0x20015Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200158u;
            // 0x20015c: 0x9603000c  lhu         $v1, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20016Cu;
            goto label_20016c;
        }
    }
    ctx->pc = 0x200160u;
    // 0x200160: 0xc07edaa  jal         func_1FB6A8
    ctx->pc = 0x200160u;
    SET_GPR_U32(ctx, 31, 0x200168u);
    ctx->pc = 0x200164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200160u;
    // 0x200164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB6A8u, 0x200160u, 0x200168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200168u;
label_200168:
    // 0x200168: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x200168u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_20016c:
    // 0x20016c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x20016cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x200170: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x200170u;
    {
        const bool branch_taken_0x200170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200170u;
        // 0x200174: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200170) {
            ctx->pc = 0x200190u;
            goto label_200190;
        }
    }
    ctx->pc = 0x200178u;
    // 0x200178: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x200178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x20017c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x20017cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x200180: 0x21023  negu        $v0, $v0
    ctx->pc = 0x200180u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x200184: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x200184u;
    {
        const bool branch_taken_0x200184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200184u;
        // 0x200188: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200184) {
            ctx->pc = 0x2001A0u;
            goto label_2001a0;
        }
    }
    ctx->pc = 0x20018Cu;
    // 0x20018c: 0x0  nop
    ctx->pc = 0x20018cu;
    // NOP
label_200190:
    // 0x200190: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x200190u;
    {
        const bool branch_taken_0x200190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x200194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200190u;
        // 0x200194: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200190) {
            ctx->pc = 0x20019Cu;
            goto label_20019c;
        }
    }
    ctx->pc = 0x200198u;
    // 0x200198: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x200198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_20019c:
    // 0x20019c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x20019cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_2001a0:
    // 0x2001a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2001a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2001a4:
    // 0x2001a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2001a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2001a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2001a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2001ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2001ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2001B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2001ACu;
        // 0x2001b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2001ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2001B4u;
    // 0x2001b4: 0x0  nop
    ctx->pc = 0x2001b4u;
    // NOP
label_2001b8:
    // 0x2001b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2001b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2001bc: 0x460062c6  mov.s       $f11, $f12
    ctx->pc = 0x2001bcu;
    ctx->f[11] = FPU_MOV_S(ctx->f[12]);
    // 0x2001c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2001c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2001c4: 0xe7b60028  swc1        $f22, 0x28($sp)
    ctx->pc = 0x2001c4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2001c8: 0xe7b50020  swc1        $f21, 0x20($sp)
    ctx->pc = 0x2001c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2001cc: 0x44045800  mfc1        $a0, $f11
    ctx->pc = 0x2001ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[11], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2001d0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2001d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2001d4: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x2001d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x2001d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2001d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2001dc: 0x821824  and         $v1, $a0, $v0
    ctx->pc = 0x2001dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x2001e0: 0x14650009  bne         $v1, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2001E0u;
    {
        const bool branch_taken_0x2001e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2001E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2001E0u;
        // 0x2001e4: 0xe7b40018  swc1        $f20, 0x18($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2001e0) {
            ctx->pc = 0x200208u;
            goto label_200208;
        }
    }
    ctx->pc = 0x2001E8u;
    // 0x2001e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2001e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2001ec: 0x1c8000f6  bgtz        $a0, . + 4 + (0xF6 << 2)
    ctx->pc = 0x2001ECu;
    {
        const bool branch_taken_0x2001ec = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2001F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2001ECu;
        // 0x2001f0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2001ec) {
            ctx->pc = 0x2005C8u;
            goto label_2005c8;
        }
    }
    ctx->pc = 0x2001F4u;
    // 0x2001f4: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x2001f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x2001f8: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x2001f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x2001fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2001fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200200: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x200200u;
    {
        const bool branch_taken_0x200200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200200u;
        // 0x200204: 0xc7b60028  lwc1        $f22, 0x28($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200200) {
            ctx->pc = 0x2005CCu;
            goto label_2005cc;
        }
    }
    ctx->pc = 0x200208u;
label_200208:
    // 0x200208: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x200208u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20020c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20020Cu;
    {
        const bool branch_taken_0x20020c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20020Cu;
        // 0x200210: 0x3c023eff  lui         $v0, 0x3EFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20020c) {
            ctx->pc = 0x200230u;
            goto label_200230;
        }
    }
    ctx->pc = 0x200214u;
    // 0x200214: 0x460b5801  sub.s       $f0, $f11, $f11
    ctx->pc = 0x200214u;
    ctx->f[0] = FPU_SUB_S(ctx->f[11], ctx->f[11]);
    // 0x200218: 0x0  nop
    ctx->pc = 0x200218u;
    // NOP
    // 0x20021c: 0x0  nop
    ctx->pc = 0x20021cu;
    // NOP
    // 0x200220: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x200220u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
    // 0x200224: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x200224u;
    {
        const bool branch_taken_0x200224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200224u;
        // 0x200228: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200224) {
            ctx->pc = 0x2005C8u;
            goto label_2005c8;
        }
    }
    ctx->pc = 0x20022Cu;
    // 0x20022c: 0x0  nop
    ctx->pc = 0x20022cu;
    // NOP
label_200230:
    // 0x200230: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x200230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x200234: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x200234u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x200238: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x200238u;
    {
        const bool branch_taken_0x200238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200238u;
        // 0x20023c: 0x3c022300  lui         $v0, 0x2300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8960 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200238) {
            ctx->pc = 0x200360u;
            goto label_200360;
        }
    }
    ctx->pc = 0x200240u;
    // 0x200240: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x200240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x200244: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x200244u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x200248: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x200248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20024c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x20024cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x200250: 0x104000dd  beqz        $v0, . + 4 + (0xDD << 2)
    ctx->pc = 0x200250u;
    {
        const bool branch_taken_0x200250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200250u;
        // 0x200254: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200250) {
            ctx->pc = 0x2005C8u;
            goto label_2005c8;
        }
    }
    ctx->pc = 0x200258u;
    // 0x200258: 0x460b5d42  mul.s       $f21, $f11, $f11
    ctx->pc = 0x200258u;
    ctx->f[21] = FPU_MUL_S(ctx->f[11], ctx->f[11]);
    // 0x20025c: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x20025cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x200260: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x200260u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x200264: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x200264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x200268: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x200268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x20026c: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x20026cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x200270: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x200270u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x200274: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x200274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x200278: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x200278u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x20027c: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x20027cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x200280: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x200280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x200284: 0x3421c62d  ori         $at, $at, 0xC62D
    ctx->pc = 0x200284u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50733);
    // 0x200288: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x200288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x20028c: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x20028cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x200290: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x200290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x200294: 0x34213360  ori         $at, $at, 0x3360
    ctx->pc = 0x200294u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13152);
    // 0x200298: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x200298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20029c: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x20029cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x2002a0: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x2002a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x2002a4: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x2002a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x2002a8: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x2002a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x2002ac: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x2002acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x2002b0: 0x3421572c  ori         $at, $at, 0x572C
    ctx->pc = 0x2002b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22316);
    // 0x2002b4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x2002b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2002b8: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x2002b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x2002bc: 0x3421b08f  ori         $at, $at, 0xB08F
    ctx->pc = 0x2002bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45199);
    // 0x2002c0: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x2002c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x2002c4: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x2002c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x2002c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2002c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2002cc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x2002ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2002d0: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x2002d0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x2002d4: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x2002d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x2002d8: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x2002d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x2002dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2002dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2002e0: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x2002e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x2002e4: 0x3421d138  ori         $at, $at, 0xD138
    ctx->pc = 0x2002e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53560);
    // 0x2002e8: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x2002e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2002ec: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x2002ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x2002f0: 0x3421aaaa  ori         $at, $at, 0xAAAA
    ctx->pc = 0x2002f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43690);
    // 0x2002f4: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x2002f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x2002f8: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x2002f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x2002fc: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x2002fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x200300: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x200300u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x200304: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x200304u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x200308: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x200308u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x20030c: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x20030cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x200310: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x200310u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x200314: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x200314u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x200318: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x200318u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x20031c: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x20031cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x200320: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x200320u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x200324: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x200324u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x200328: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x200328u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x20032c: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x20032cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x200330: 0x46031580  add.s       $f22, $f2, $f3
    ctx->pc = 0x200330u;
    ctx->f[22] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x200334: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x200334u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x200338: 0x46080840  add.s       $f1, $f1, $f8
    ctx->pc = 0x200338u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[8]);
    // 0x20033c: 0x4601ad02  mul.s       $f20, $f21, $f1
    ctx->pc = 0x20033cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x200340: 0x0  nop
    ctx->pc = 0x200340u;
    // NOP
    // 0x200344: 0x0  nop
    ctx->pc = 0x200344u;
    // NOP
    // 0x200348: 0x4616a303  div.s       $f12, $f20, $f22
    ctx->pc = 0x200348u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[20], ctx->f[22]); }
    // 0x20034c: 0x460c5842  mul.s       $f1, $f11, $f12
    ctx->pc = 0x20034cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[11], ctx->f[12]);
    // 0x200350: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x200350u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x200354: 0x46005801  sub.s       $f0, $f11, $f0
    ctx->pc = 0x200354u;
    ctx->f[0] = FPU_SUB_S(ctx->f[11], ctx->f[0]);
    // 0x200358: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x200358u;
    {
        const bool branch_taken_0x200358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200358u;
        // 0x20035c: 0x46005001  sub.s       $f0, $f10, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[10], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200358) {
            ctx->pc = 0x2005C8u;
            goto label_2005c8;
        }
    }
    ctx->pc = 0x200360u;
label_200360:
    // 0x200360: 0x481004b  bgez        $a0, . + 4 + (0x4B << 2)
    ctx->pc = 0x200360u;
    {
        const bool branch_taken_0x200360 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x200360) {
            ctx->pc = 0x200490u;
            goto label_200490;
        }
    }
    ctx->pc = 0x200368u;
    // 0x200368: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x200368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x20036c: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x20036cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x200370: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x200370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x200374: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x200374u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x200378: 0x460a5880  add.s       $f2, $f11, $f10
    ctx->pc = 0x200378u;
    ctx->f[2] = FPU_ADD_S(ctx->f[11], ctx->f[10]);
    // 0x20037c: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x20037cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x200380: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x200380u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x200384: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x200384u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200388: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x200388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x20038c: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x20038cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x200390: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x200390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x200394: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x200394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x200398: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x200398u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x20039c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x20039cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x2003a0: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x2003a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x2003a4: 0x3421c62d  ori         $at, $at, 0xC62D
    ctx->pc = 0x2003a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50733);
    // 0x2003a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2003a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2003ac: 0x46031542  mul.s       $f21, $f2, $f3
    ctx->pc = 0x2003acu;
    ctx->f[21] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x2003b0: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x2003b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x2003b4: 0x3421572c  ori         $at, $at, 0x572C
    ctx->pc = 0x2003b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22316);
    // 0x2003b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2003b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2003bc: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x2003bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x2003c0: 0x34213360  ori         $at, $at, 0x3360
    ctx->pc = 0x2003c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13152);
    // 0x2003c4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x2003c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2003c8: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x2003c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x2003cc: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x2003ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x2003d0: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x2003d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x2003d4: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x2003d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x2003d8: 0x3421b08f  ori         $at, $at, 0xB08F
    ctx->pc = 0x2003d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45199);
    // 0x2003dc: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x2003dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x2003e0: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x2003e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x2003e4: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x2003e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x2003e8: 0x3421d138  ori         $at, $at, 0xD138
    ctx->pc = 0x2003e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53560);
    // 0x2003ec: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x2003ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2003f0: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x2003f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x2003f4: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x2003f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x2003f8: 0x3421aaaa  ori         $at, $at, 0xAAAA
    ctx->pc = 0x2003f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43690);
    // 0x2003fc: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x2003fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x200400: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x200400u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x200404: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x200404u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x200408: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x200408u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x20040c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x20040cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x200410: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x200410u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x200414: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x200414u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x200418: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x200418u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x20041c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x20041cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x200420: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x200420u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x200424: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x200424u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x200428: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x200428u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x20042c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x20042cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x200430: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x200430u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x200434: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x200434u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x200438: 0x460a0d80  add.s       $f22, $f1, $f10
    ctx->pc = 0x200438u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[10]);
    // 0x20043c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x20043cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x200440: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x200440u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x200444: 0xc080264  jal         func_200990
    ctx->pc = 0x200444u;
    SET_GPR_U32(ctx, 31, 0x20044Cu);
    ctx->pc = 0x200448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200444u;
    // 0x200448: 0x4600ad02  mul.s       $f20, $f21, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x200990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200990u, 0x200444u, 0x20044Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20044Cu;
label_20044c:
    // 0x20044c: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x20044cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x200450: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x200450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x200454: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x200454u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x200458: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x200458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20045c: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x20045cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x200460: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x200460u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x200464: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x200464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x200468: 0x0  nop
    ctx->pc = 0x200468u;
    // NOP
    // 0x20046c: 0x0  nop
    ctx->pc = 0x20046cu;
    // NOP
    // 0x200470: 0x4616a303  div.s       $f12, $f20, $f22
    ctx->pc = 0x200470u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[20], ctx->f[22]); }
    // 0x200474: 0x460d6002  mul.s       $f0, $f12, $f13
    ctx->pc = 0x200474u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[13]);
    // 0x200478: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x200478u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x20047c: 0x46006800  add.s       $f0, $f13, $f0
    ctx->pc = 0x20047cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    // 0x200480: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x200480u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x200484: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x200484u;
    {
        const bool branch_taken_0x200484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200484u;
        // 0x200488: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200484) {
            ctx->pc = 0x2005C4u;
            goto label_2005c4;
        }
    }
    ctx->pc = 0x20048Cu;
    // 0x20048c: 0x0  nop
    ctx->pc = 0x20048cu;
    // NOP
label_200490:
    // 0x200490: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x200490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x200494: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x200494u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x200498: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x200498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x20049c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x20049cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2004a0: 0x460ba001  sub.s       $f0, $f20, $f11
    ctx->pc = 0x2004a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[11]);
    // 0x2004a4: 0x46010542  mul.s       $f21, $f0, $f1
    ctx->pc = 0x2004a4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2004a8: 0xc080264  jal         func_200990
    ctx->pc = 0x2004A8u;
    SET_GPR_U32(ctx, 31, 0x2004B0u);
    ctx->pc = 0x2004ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2004A8u;
    // 0x2004ac: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x200990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200990u, 0x2004A8u, 0x2004B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2004B0u;
label_2004b0:
    // 0x2004b0: 0x460002c6  mov.s       $f11, $f0
    ctx->pc = 0x2004b0u;
    ctx->f[11] = FPU_MOV_S(ctx->f[0]);
    // 0x2004b4: 0x46005b46  mov.s       $f13, $f11
    ctx->pc = 0x2004b4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[11]);
    // 0x2004b8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x2004b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2004bc: 0x2402f000  addiu       $v0, $zero, -0x1000
    ctx->pc = 0x2004bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x2004c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2004c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2004c4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2004c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2004c8: 0x44835800  mtc1        $v1, $f11
    ctx->pc = 0x2004c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x2004cc: 0x460b58c2  mul.s       $f3, $f11, $f11
    ctx->pc = 0x2004ccu;
    ctx->f[3] = FPU_MUL_S(ctx->f[11], ctx->f[11]);
    // 0x2004d0: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x2004d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x2004d4: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x2004d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x2004d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2004d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2004dc: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x2004dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x2004e0: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x2004e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x2004e4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x2004e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2004e8: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x2004e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x2004ec: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x2004ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x2004f0: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x2004f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x2004f4: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x2004f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x2004f8: 0x3421c62d  ori         $at, $at, 0xC62D
    ctx->pc = 0x2004f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50733);
    // 0x2004fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2004fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x200500: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x200500u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x200504: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x200504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x200508: 0x34213360  ori         $at, $at, 0x3360
    ctx->pc = 0x200508u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13152);
    // 0x20050c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x20050cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x200510: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x200510u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x200514: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x200514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x200518: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x200518u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x20051c: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x20051cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x200520: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x200520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x200524: 0x3421572c  ori         $at, $at, 0x572C
    ctx->pc = 0x200524u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22316);
    // 0x200528: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x200528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x20052c: 0x4603a8c1  sub.s       $f3, $f21, $f3
    ctx->pc = 0x20052cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[21], ctx->f[3]);
    // 0x200530: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x200530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x200534: 0x3421b08f  ori         $at, $at, 0xB08F
    ctx->pc = 0x200534u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45199);
    // 0x200538: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x200538u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x20053c: 0x460b6880  add.s       $f2, $f13, $f11
    ctx->pc = 0x20053cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[13], ctx->f[11]);
    // 0x200540: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x200540u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x200544: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x200544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x200548: 0x3421aaaa  ori         $at, $at, 0xAAAA
    ctx->pc = 0x200548u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43690);
    // 0x20054c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x20054cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x200550: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x200550u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x200554: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x200554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x200558: 0x3421d138  ori         $at, $at, 0xD138
    ctx->pc = 0x200558u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53560);
    // 0x20055c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x20055cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x200560: 0x0  nop
    ctx->pc = 0x200560u;
    // NOP
    // 0x200564: 0x0  nop
    ctx->pc = 0x200564u;
    // NOP
    // 0x200568: 0x460218c3  div.s       $f3, $f3, $f2
    ctx->pc = 0x200568u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x20056c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x20056cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x200570: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x200570u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x200574: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x200574u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x200578: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x200578u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x20057c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x20057cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x200580: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x200580u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x200584: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x200584u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x200588: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x200588u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x20058c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x20058cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x200590: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x200590u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x200594: 0x460a0000  add.s       $f0, $f0, $f10
    ctx->pc = 0x200594u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[10]);
    // 0x200598: 0x46140d80  add.s       $f22, $f1, $f20
    ctx->pc = 0x200598u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x20059c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x20059cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x2005a0: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x2005a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x2005a4: 0x4600ad02  mul.s       $f20, $f21, $f0
    ctx->pc = 0x2005a4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x2005a8: 0x0  nop
    ctx->pc = 0x2005a8u;
    // NOP
    // 0x2005ac: 0x0  nop
    ctx->pc = 0x2005acu;
    // NOP
    // 0x2005b0: 0x4616a303  div.s       $f12, $f20, $f22
    ctx->pc = 0x2005b0u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[20], ctx->f[22]); }
    // 0x2005b4: 0x460d6002  mul.s       $f0, $f12, $f13
    ctx->pc = 0x2005b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[13]);
    // 0x2005b8: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x2005b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x2005bc: 0x46005800  add.s       $f0, $f11, $f0
    ctx->pc = 0x2005bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[11], ctx->f[0]);
    // 0x2005c0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2005c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2005c4:
    // 0x2005c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2005c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2005c8:
    // 0x2005c8: 0xc7b60028  lwc1        $f22, 0x28($sp)
    ctx->pc = 0x2005c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_2005cc:
    // 0x2005cc: 0xc7b50020  lwc1        $f21, 0x20($sp)
    ctx->pc = 0x2005ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2005d0: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x2005d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2005d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2005D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2005D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005D4u;
        // 0x2005d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2005D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2005DCu;
    // 0x2005dc: 0x0  nop
    ctx->pc = 0x2005dcu;
    // NOP
    ctx->pc = 0x2005e0u;
}
