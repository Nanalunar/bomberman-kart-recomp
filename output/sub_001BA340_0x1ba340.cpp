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

// Function: sub_001BA340
// Address: 0x1ba340 - 0x1ba460
void sub_001BA340_0x1ba340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA340_0x1ba340");
#endif

    switch (ctx->pc) {
        case 0x1ba390u: goto label_1ba390;
        case 0x1ba3bcu: goto label_1ba3bc;
        case 0x1ba3e4u: goto label_1ba3e4;
        case 0x1ba3ecu: goto label_1ba3ec;
        case 0x1ba408u: goto label_1ba408;
        case 0x1ba410u: goto label_1ba410;
        default: break;
    }

    ctx->pc = 0x1ba340u;

    // 0x1ba340: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ba340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ba344: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1ba344u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ba348: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ba348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ba34c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1ba34cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba350: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ba350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ba354: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ba354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ba358: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ba358u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba35c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ba35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ba360: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ba360u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba364: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ba364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ba368: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ba368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba36c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1ba36cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba370: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1ba370u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1ba374: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1ba374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1ba378: 0x2484a460  addiu       $a0, $a0, -0x5BA0
    ctx->pc = 0x1ba378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943840));
    // 0x1ba37c: 0x24a57fb0  addiu       $a1, $a1, 0x7FB0
    ctx->pc = 0x1ba37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32688));
    // 0x1ba380: 0x24060350  addiu       $a2, $zero, 0x350
    ctx->pc = 0x1ba380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 848));
    // 0x1ba384: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x1ba384u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1ba388: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1BA388u;
    SET_GPR_U32(ctx, 31, 0x1BA390u);
    ctx->pc = 0x1BA38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA388u;
    // 0x1ba38c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1BA388u, 0x1BA390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA390u;
label_1ba390:
    // 0x1ba390: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ba390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba394: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1BA394u;
    {
        const bool branch_taken_0x1ba394 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba394) {
            ctx->pc = 0x1BA430u;
            goto label_1ba430;
        }
    }
    ctx->pc = 0x1BA39Cu;
    // 0x1ba39c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1ba39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ba3a0: 0xae020108  sw          $v0, 0x108($s0)
    ctx->pc = 0x1ba3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 2));
    // 0x1ba3a4: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1ba3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1ba3a8: 0xae02010c  sw          $v0, 0x10C($s0)
    ctx->pc = 0x1ba3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 2));
    // 0x1ba3ac: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x1ba3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1ba3b0: 0xae020110  sw          $v0, 0x110($s0)
    ctx->pc = 0x1ba3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 2));
    // 0x1ba3b4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BA3B4u;
    SET_GPR_U32(ctx, 31, 0x1BA3BCu);
    ctx->pc = 0x1BA3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA3B4u;
    // 0x1ba3b8: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BA3B4u, 0x1BA3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA3BCu;
label_1ba3bc:
    // 0x1ba3bc: 0xae020184  sw          $v0, 0x184($s0)
    ctx->pc = 0x1ba3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 2));
    // 0x1ba3c0: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1ba3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1ba3c4: 0xae020114  sw          $v0, 0x114($s0)
    ctx->pc = 0x1ba3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 2));
    // 0x1ba3c8: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x1ba3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x1ba3cc: 0xae020118  sw          $v0, 0x118($s0)
    ctx->pc = 0x1ba3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 280), GPR_U32(ctx, 2));
    // 0x1ba3d0: 0x8e040114  lw          $a0, 0x114($s0)
    ctx->pc = 0x1ba3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 276)));
    // 0x1ba3d4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BA3D4u;
    {
        const bool branch_taken_0x1ba3d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba3d4) {
            ctx->pc = 0x1BA3ECu;
            goto label_1ba3ec;
        }
    }
    ctx->pc = 0x1BA3DCu;
    // 0x1ba3dc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BA3DCu;
    SET_GPR_U32(ctx, 31, 0x1BA3E4u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BA3DCu, 0x1BA3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA3E4u;
label_1ba3e4:
    // 0x1ba3e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BA3E4u;
    {
        const bool branch_taken_0x1ba3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3E4u;
        // 0x1ba3e8: 0xae020278  sw          $v0, 0x278($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba3e4) {
            ctx->pc = 0x1BA3F0u;
            goto label_1ba3f0;
        }
    }
    ctx->pc = 0x1BA3ECu;
label_1ba3ec:
    // 0x1ba3ec: 0xae000278  sw          $zero, 0x278($s0)
    ctx->pc = 0x1ba3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 0));
label_1ba3f0:
    // 0x1ba3f0: 0xae14011c  sw          $s4, 0x11C($s0)
    ctx->pc = 0x1ba3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 284), GPR_U32(ctx, 20));
    // 0x1ba3f4: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BA3F4u;
    {
        const bool branch_taken_0x1ba3f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3F4u;
        // 0x1ba3f8: 0xa61302e6  sh          $s3, 0x2E6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba3f4) {
            ctx->pc = 0x1BA408u;
            goto label_1ba408;
        }
    }
    ctx->pc = 0x1BA3FCu;
    // 0x1ba3fc: 0x7a420000  lq          $v0, 0x0($s2)
    ctx->pc = 0x1ba3fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ba400: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA400u;
    {
        const bool branch_taken_0x1ba400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA400u;
        // 0x1ba404: 0x7e020290  sq          $v0, 0x290($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 656), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba400) {
            ctx->pc = 0x1BA410u;
            goto label_1ba410;
        }
    }
    ctx->pc = 0x1BA408u;
label_1ba408:
    // 0x1ba408: 0xc046112  jal         func_118448
    ctx->pc = 0x1BA408u;
    SET_GPR_U32(ctx, 31, 0x1BA410u);
    ctx->pc = 0x1BA40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA408u;
    // 0x1ba40c: 0x26040290  addiu       $a0, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1BA408u, 0x1BA410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA410u;
label_1ba410:
    // 0x1ba410: 0xae110120  sw          $s1, 0x120($s0)
    ctx->pc = 0x1ba410u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 17));
    // 0x1ba414: 0xae0002ec  sw          $zero, 0x2EC($s0)
    ctx->pc = 0x1ba414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 0));
    // 0x1ba418: 0xae0002f0  sw          $zero, 0x2F0($s0)
    ctx->pc = 0x1ba418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 0));
    // 0x1ba41c: 0xae0002f4  sw          $zero, 0x2F4($s0)
    ctx->pc = 0x1ba41cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 0));
    // 0x1ba420: 0xae0002f8  sw          $zero, 0x2F8($s0)
    ctx->pc = 0x1ba420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 0));
    // 0x1ba424: 0xae0002fc  sw          $zero, 0x2FC($s0)
    ctx->pc = 0x1ba424u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 0));
    // 0x1ba428: 0xae000300  sw          $zero, 0x300($s0)
    ctx->pc = 0x1ba428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 768), GPR_U32(ctx, 0));
    // 0x1ba42c: 0xae000180  sw          $zero, 0x180($s0)
    ctx->pc = 0x1ba42cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 0));
label_1ba430:
    // 0x1ba430: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ba430u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba434: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ba434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ba438: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ba438u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ba43c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ba43cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ba440: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ba440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ba444: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ba444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba448: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ba448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba44c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA44Cu;
        // 0x1ba450: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA454u;
    // 0x1ba454: 0x0  nop
    ctx->pc = 0x1ba454u;
    // NOP
    // 0x1ba458: 0x0  nop
    ctx->pc = 0x1ba458u;
    // NOP
    // 0x1ba45c: 0x0  nop
    ctx->pc = 0x1ba45cu;
    // NOP
    ctx->pc = 0x1ba460u;
}
