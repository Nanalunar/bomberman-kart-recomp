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

// Function: sub_002016F8
// Address: 0x2016f8 - 0x2017e0
void sub_002016F8_0x2016f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002016F8_0x2016f8");
#endif

    switch (ctx->pc) {
        case 0x201738u: goto label_201738;
        case 0x201740u: goto label_201740;
        case 0x201748u: goto label_201748;
        case 0x201770u: goto label_201770;
        case 0x201780u: goto label_201780;
        case 0x20178cu: goto label_20178c;
        case 0x2017a4u: goto label_2017a4;
        case 0x2017bcu: goto label_2017bc;
        case 0x2017d0u: goto label_2017d0;
        default: break;
    }

    ctx->pc = 0x2016f8u;

    // 0x2016f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2016f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2016fc: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x2016fcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x201700: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x201700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x201704: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x201704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x201708: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x201708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x20170c: 0x3c033f49  lui         $v1, 0x3F49
    ctx->pc = 0x20170cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16201 << 16));
    // 0x201710: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x201710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201714: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x201714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x201718: 0x34630fd8  ori         $v1, $v1, 0xFD8
    ctx->pc = 0x201718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4056);
    // 0x20171c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x20171cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x201720: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x201720u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x201724: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x201724u;
    {
        const bool branch_taken_0x201724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x201724) {
            ctx->pc = 0x201740u;
            goto label_201740;
        }
    }
    ctx->pc = 0x20172Cu;
    // 0x20172c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x20172cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x201730: 0xc080506  jal         func_201418
    ctx->pc = 0x201730u;
    SET_GPR_U32(ctx, 31, 0x201738u);
    ctx->pc = 0x201734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201730u;
    // 0x201734: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201418u, 0x201730u, 0x201738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201738u;
label_201738:
    // 0x201738: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x201738u;
    {
        const bool branch_taken_0x201738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20173Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201738u;
        // 0x20173c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201738) {
            ctx->pc = 0x2017D8u;
            goto label_2017d8;
        }
    }
    ctx->pc = 0x201740u;
label_201740:
    // 0x201740: 0xc080178  jal         func_2005E0
    ctx->pc = 0x201740u;
    SET_GPR_U32(ctx, 31, 0x201748u);
    ctx->pc = 0x201744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201740u;
    // 0x201744: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2005E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2005E0u, 0x201740u, 0x201748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201748u;
label_201748:
    // 0x201748: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x201748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20174c: 0x30440003  andi        $a0, $v0, 0x3
    ctx->pc = 0x20174cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x201750: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x201750u;
    {
        const bool branch_taken_0x201750 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x201754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201750u;
        // 0x201754: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201750) {
            ctx->pc = 0x201798u;
            goto label_201798;
        }
    }
    ctx->pc = 0x201758u;
    // 0x201758: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x201758u;
    {
        const bool branch_taken_0x201758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x201758) {
            ctx->pc = 0x20175Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201758u;
            // 0x20175c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201770u;
            goto label_201770;
        }
    }
    ctx->pc = 0x201760u;
    // 0x201760: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x201760u;
    {
        const bool branch_taken_0x201760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x201764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201760u;
        // 0x201764: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201760) {
            ctx->pc = 0x201780u;
            goto label_201780;
        }
    }
    ctx->pc = 0x201768u;
    // 0x201768: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x201768u;
    {
        const bool branch_taken_0x201768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x201768) {
            ctx->pc = 0x2017C8u;
            goto label_2017c8;
        }
    }
    ctx->pc = 0x201770u;
label_201770:
    // 0x201770: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x201770u;
    {
        const bool branch_taken_0x201770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x201774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201770u;
        // 0x201774: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201770) {
            ctx->pc = 0x2017B0u;
            goto label_2017b0;
        }
    }
    ctx->pc = 0x201778u;
    // 0x201778: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x201778u;
    {
        const bool branch_taken_0x201778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x201778) {
            ctx->pc = 0x2017C8u;
            goto label_2017c8;
        }
    }
    ctx->pc = 0x201780u;
label_201780:
    // 0x201780: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x201780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x201784: 0xc080506  jal         func_201418
    ctx->pc = 0x201784u;
    SET_GPR_U32(ctx, 31, 0x20178Cu);
    ctx->pc = 0x201788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201784u;
    // 0x201788: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x201418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201418u, 0x201784u, 0x20178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20178Cu;
label_20178c:
    // 0x20178c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20178Cu;
    {
        const bool branch_taken_0x20178c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20178Cu;
        // 0x201790: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20178c) {
            ctx->pc = 0x2017D8u;
            goto label_2017d8;
        }
    }
    ctx->pc = 0x201794u;
    // 0x201794: 0x0  nop
    ctx->pc = 0x201794u;
    // NOP
label_201798:
    // 0x201798: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x201798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x20179c: 0xc080298  jal         func_200A60
    ctx->pc = 0x20179Cu;
    SET_GPR_U32(ctx, 31, 0x2017A4u);
    ctx->pc = 0x2017A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20179Cu;
    // 0x2017a0: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x200A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200A60u, 0x20179Cu, 0x2017A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2017A4u;
label_2017a4:
    // 0x2017a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2017A4u;
    {
        const bool branch_taken_0x2017a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2017A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2017A4u;
        // 0x2017a8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2017a4) {
            ctx->pc = 0x2017D8u;
            goto label_2017d8;
        }
    }
    ctx->pc = 0x2017ACu;
    // 0x2017ac: 0x0  nop
    ctx->pc = 0x2017acu;
    // NOP
label_2017b0:
    // 0x2017b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2017b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2017b4: 0xc080506  jal         func_201418
    ctx->pc = 0x2017B4u;
    SET_GPR_U32(ctx, 31, 0x2017BCu);
    ctx->pc = 0x2017B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2017B4u;
    // 0x2017b8: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x201418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201418u, 0x2017B4u, 0x2017BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2017BCu;
label_2017bc:
    // 0x2017bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2017BCu;
    {
        const bool branch_taken_0x2017bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2017C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2017BCu;
        // 0x2017c0: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2017bc) {
            ctx->pc = 0x2017D4u;
            goto label_2017d4;
        }
    }
    ctx->pc = 0x2017C4u;
    // 0x2017c4: 0x0  nop
    ctx->pc = 0x2017c4u;
    // NOP
label_2017c8:
    // 0x2017c8: 0xc080298  jal         func_200A60
    ctx->pc = 0x2017C8u;
    SET_GPR_U32(ctx, 31, 0x2017D0u);
    ctx->pc = 0x2017CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2017C8u;
    // 0x2017cc: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x200A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200A60u, 0x2017C8u, 0x2017D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2017D0u;
label_2017d0:
    // 0x2017d0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2017d0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_2017d4:
    // 0x2017d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2017d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2017d8:
    // 0x2017d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2017D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2017DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2017D8u;
        // 0x2017dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2017D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2017E0u;
}
