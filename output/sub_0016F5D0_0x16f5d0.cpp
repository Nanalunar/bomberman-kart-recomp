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

// Function: sub_0016F5D0
// Address: 0x16f5d0 - 0x16f740
void sub_0016F5D0_0x16f5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F5D0_0x16f5d0");
#endif

    switch (ctx->pc) {
        case 0x16f60cu: goto label_16f60c;
        case 0x16f61cu: goto label_16f61c;
        case 0x16f62cu: goto label_16f62c;
        case 0x16f634u: goto label_16f634;
        case 0x16f65cu: goto label_16f65c;
        case 0x16f688u: goto label_16f688;
        case 0x16f6e4u: goto label_16f6e4;
        default: break;
    }

    ctx->pc = 0x16f5d0u;

    // 0x16f5d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x16f5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x16f5d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x16f5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x16f5d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16f5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16f5dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16f5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16f5e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x16f5e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f5e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16f5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16f5e8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16f5e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f5ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16f5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16f5f0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16f5f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f5f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16f5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16f5f8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x16f5f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f5fc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x16f5fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f600: 0x27a7006c  addiu       $a3, $sp, 0x6C
    ctx->pc = 0x16f600u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x16f604: 0xc05bdd0  jal         func_16F740
    ctx->pc = 0x16F604u;
    SET_GPR_U32(ctx, 31, 0x16F60Cu);
    ctx->pc = 0x16F608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F604u;
    // 0x16f608: 0x27a8006e  addiu       $t0, $sp, 0x6E (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F740u, 0x16F604u, 0x16F60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F60Cu;
label_16f60c:
    // 0x16f60c: 0x132c3c  dsll32      $a1, $s3, 16
    ctx->pc = 0x16f60cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 16));
    // 0x16f610: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16f610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f614: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16F614u;
    SET_GPR_U32(ctx, 31, 0x16F61Cu);
    ctx->pc = 0x16F618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F614u;
    // 0x16f618: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16F614u, 0x16F61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F61Cu;
label_16f61c:
    // 0x16f61c: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x16f61cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x16f620: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16f620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f624: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16F624u;
    SET_GPR_U32(ctx, 31, 0x16F62Cu);
    ctx->pc = 0x16F628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F624u;
    // 0x16f628: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16F624u, 0x16F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F62Cu;
label_16f62c:
    // 0x16f62c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16F62Cu;
    SET_GPR_U32(ctx, 31, 0x16F634u);
    ctx->pc = 0x16F630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F62Cu;
    // 0x16f630: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16F62Cu, 0x16F634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F634u;
label_16f634:
    // 0x16f634: 0x80440015  lb          $a0, 0x15($v0)
    ctx->pc = 0x16f634u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
    // 0x16f638: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16f638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16f63c: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x16F63Cu;
    {
        const bool branch_taken_0x16f63c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x16F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F63Cu;
        // 0x16f640: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f63c) {
            ctx->pc = 0x16F6E4u;
            goto label_16f6e4;
        }
    }
    ctx->pc = 0x16F644u;
    // 0x16f644: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x16F644u;
    {
        const bool branch_taken_0x16f644 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x16f644) {
            ctx->pc = 0x16F688u;
            goto label_16f688;
        }
    }
    ctx->pc = 0x16F64Cu;
    // 0x16f64c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16F64Cu;
    {
        const bool branch_taken_0x16f64c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f64c) {
            ctx->pc = 0x16F65Cu;
            goto label_16f65c;
        }
    }
    ctx->pc = 0x16F654u;
    // 0x16f654: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x16F654u;
    {
        const bool branch_taken_0x16f654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F654u;
        // 0x16f658: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f654) {
            ctx->pc = 0x16F720u;
            goto label_16f720;
        }
    }
    ctx->pc = 0x16F65Cu;
label_16f65c:
    // 0x16f65c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x16f65cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16f660: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x16f660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x16f664: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x16f664u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x16f668: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16f668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16f66c: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x16f66cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x16f670: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x16f670u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x16f674: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x16f674u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x16f678: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x16f678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x16f67c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16f67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16f680: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x16F680u;
    {
        const bool branch_taken_0x16f680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F680u;
        // 0x16f684: 0xa6030000  sh          $v1, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f680) {
            ctx->pc = 0x16F71Cu;
            goto label_16f71c;
        }
    }
    ctx->pc = 0x16F688u;
label_16f688:
    // 0x16f688: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x16f688u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16f68c: 0x87a4006c  lh          $a0, 0x6C($sp)
    ctx->pc = 0x16f68cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x16f690: 0x32903  sra         $a1, $v1, 4
    ctx->pc = 0x16f690u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 4));
    // 0x16f694: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16F694u;
    {
        const bool branch_taken_0x16f694 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x16F698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F694u;
        // 0x16f698: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f694) {
            ctx->pc = 0x16F6A4u;
            goto label_16f6a4;
        }
    }
    ctx->pc = 0x16F69Cu;
    // 0x16f69c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x16f69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x16f6a0: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x16f6a0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_16f6a4:
    // 0x16f6a4: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x16f6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x16f6a8: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x16f6a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x16f6ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16f6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16f6b0: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x16f6b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x16f6b4: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x16f6b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x16f6b8: 0x87a4006e  lh          $a0, 0x6E($sp)
    ctx->pc = 0x16f6b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x16f6bc: 0x32903  sra         $a1, $v1, 4
    ctx->pc = 0x16f6bcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 4));
    // 0x16f6c0: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16F6C0u;
    {
        const bool branch_taken_0x16f6c0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x16F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F6C0u;
        // 0x16f6c4: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f6c0) {
            ctx->pc = 0x16F6D0u;
            goto label_16f6d0;
        }
    }
    ctx->pc = 0x16F6C8u;
    // 0x16f6c8: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x16f6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x16f6cc: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x16f6ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_16f6d0:
    // 0x16f6d0: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x16f6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x16f6d4: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x16f6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x16f6d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16f6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16f6dc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16F6DCu;
    {
        const bool branch_taken_0x16f6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F6DCu;
        // 0x16f6e0: 0xa6030000  sh          $v1, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f6dc) {
            ctx->pc = 0x16F71Cu;
            goto label_16f71c;
        }
    }
    ctx->pc = 0x16F6E4u;
label_16f6e4:
    // 0x16f6e4: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x16f6e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16f6e8: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x16f6e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x16f6ec: 0x87a3006c  lh          $v1, 0x6C($sp)
    ctx->pc = 0x16f6ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x16f6f0: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x16f6f0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x16f6f4: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x16f6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x16f6f8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x16f6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16f6fc: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x16f6fcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x16f700: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x16f700u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x16f704: 0x87a3006e  lh          $v1, 0x6E($sp)
    ctx->pc = 0x16f704u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x16f708: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x16f708u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x16f70c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x16f70cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x16f710: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x16f710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x16f714: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16f714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16f718: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x16f718u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_16f71c:
    // 0x16f71c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x16f71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_16f720:
    // 0x16f720: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16f720u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16f724: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16f724u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16f728: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16f728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f72c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16f72cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f730: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16f730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f734: 0x3e00008  jr          $ra
    ctx->pc = 0x16F734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F734u;
        // 0x16f738: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F73Cu;
    // 0x16f73c: 0x0  nop
    ctx->pc = 0x16f73cu;
    // NOP
    ctx->pc = 0x16f740u;
}
