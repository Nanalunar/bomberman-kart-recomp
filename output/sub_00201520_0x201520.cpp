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

// Function: sub_00201520
// Address: 0x201520 - 0x2015f8
void sub_00201520_0x201520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201520_0x201520");
#endif

    switch (ctx->pc) {
        case 0x201560u: goto label_201560;
        case 0x201568u: goto label_201568;
        case 0x201570u: goto label_201570;
        case 0x201598u: goto label_201598;
        case 0x2015a8u: goto label_2015a8;
        case 0x2015b0u: goto label_2015b0;
        case 0x2015b8u: goto label_2015b8;
        case 0x2015c8u: goto label_2015c8;
        case 0x2015d0u: goto label_2015d0;
        case 0x2015d8u: goto label_2015d8;
        case 0x2015e0u: goto label_2015e0;
        case 0x2015e8u: goto label_2015e8;
        default: break;
    }

    ctx->pc = 0x201520u;

    // 0x201520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x201520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x201524: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x201524u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x201528: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x201528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20152c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x20152cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x201530: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x201530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x201534: 0x3c033f49  lui         $v1, 0x3F49
    ctx->pc = 0x201534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16201 << 16));
    // 0x201538: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x201538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20153c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20153cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x201540: 0x34630fd8  ori         $v1, $v1, 0xFD8
    ctx->pc = 0x201540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4056);
    // 0x201544: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x201544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x201548: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x201548u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20154c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20154Cu;
    {
        const bool branch_taken_0x20154c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20154c) {
            ctx->pc = 0x201568u;
            goto label_201568;
        }
    }
    ctx->pc = 0x201554u;
    // 0x201554: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x201554u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x201558: 0xc080298  jal         func_200A60
    ctx->pc = 0x201558u;
    SET_GPR_U32(ctx, 31, 0x201560u);
    ctx->pc = 0x200A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200A60u, 0x201558u, 0x201560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201560u;
label_201560:
    // 0x201560: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x201560u;
    {
        const bool branch_taken_0x201560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201560u;
        // 0x201564: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201560) {
            ctx->pc = 0x2015ECu;
            goto label_2015ec;
        }
    }
    ctx->pc = 0x201568u;
label_201568:
    // 0x201568: 0xc080178  jal         func_2005E0
    ctx->pc = 0x201568u;
    SET_GPR_U32(ctx, 31, 0x201570u);
    ctx->pc = 0x20156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201568u;
    // 0x20156c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2005E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2005E0u, 0x201568u, 0x201570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201570u;
label_201570:
    // 0x201570: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x201570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x201574: 0x30440003  andi        $a0, $v0, 0x3
    ctx->pc = 0x201574u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x201578: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x201578u;
    {
        const bool branch_taken_0x201578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x20157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201578u;
        // 0x20157c: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201578) {
            ctx->pc = 0x2015B8u;
            goto label_2015b8;
        }
    }
    ctx->pc = 0x201580u;
    // 0x201580: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x201580u;
    {
        const bool branch_taken_0x201580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x201580) {
            ctx->pc = 0x201584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201580u;
            // 0x201584: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201598u;
            goto label_201598;
        }
    }
    ctx->pc = 0x201588u;
    // 0x201588: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x201588u;
    {
        const bool branch_taken_0x201588 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201588u;
        // 0x20158c: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201588) {
            ctx->pc = 0x2015A8u;
            goto label_2015a8;
        }
    }
    ctx->pc = 0x201590u;
    // 0x201590: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x201590u;
    {
        const bool branch_taken_0x201590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201590u;
        // 0x201594: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201590) {
            ctx->pc = 0x2015E0u;
            goto label_2015e0;
        }
    }
    ctx->pc = 0x201598u;
label_201598:
    // 0x201598: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x201598u;
    {
        const bool branch_taken_0x201598 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x20159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201598u;
        // 0x20159c: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201598) {
            ctx->pc = 0x2015D0u;
            goto label_2015d0;
        }
    }
    ctx->pc = 0x2015A0u;
    // 0x2015a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2015A0u;
    {
        const bool branch_taken_0x2015a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2015A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2015A0u;
        // 0x2015a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2015a0) {
            ctx->pc = 0x2015E0u;
            goto label_2015e0;
        }
    }
    ctx->pc = 0x2015A8u;
label_2015a8:
    // 0x2015a8: 0xc080298  jal         func_200A60
    ctx->pc = 0x2015A8u;
    SET_GPR_U32(ctx, 31, 0x2015B0u);
    ctx->pc = 0x2015ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2015A8u;
    // 0x2015ac: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x200A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200A60u, 0x2015A8u, 0x2015B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2015B0u;
label_2015b0:
    // 0x2015b0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2015B0u;
    {
        const bool branch_taken_0x2015b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2015B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2015B0u;
        // 0x2015b4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2015b0) {
            ctx->pc = 0x2015ECu;
            goto label_2015ec;
        }
    }
    ctx->pc = 0x2015B8u;
label_2015b8:
    // 0x2015b8: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x2015b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2015bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2015bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2015c0: 0xc080506  jal         func_201418
    ctx->pc = 0x2015C0u;
    SET_GPR_U32(ctx, 31, 0x2015C8u);
    ctx->pc = 0x2015C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2015C0u;
    // 0x2015c4: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x201418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201418u, 0x2015C0u, 0x2015C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2015C8u;
label_2015c8:
    // 0x2015c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2015C8u;
    {
        const bool branch_taken_0x2015c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2015CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2015C8u;
        // 0x2015cc: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2015c8) {
            ctx->pc = 0x2015E8u;
            goto label_2015e8;
        }
    }
    ctx->pc = 0x2015D0u;
label_2015d0:
    // 0x2015d0: 0xc080298  jal         func_200A60
    ctx->pc = 0x2015D0u;
    SET_GPR_U32(ctx, 31, 0x2015D8u);
    ctx->pc = 0x2015D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2015D0u;
    // 0x2015d4: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x200A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200A60u, 0x2015D0u, 0x2015D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2015D8u;
label_2015d8:
    // 0x2015d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2015D8u;
    {
        const bool branch_taken_0x2015d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2015DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2015D8u;
        // 0x2015dc: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2015d8) {
            ctx->pc = 0x2015E8u;
            goto label_2015e8;
        }
    }
    ctx->pc = 0x2015E0u;
label_2015e0:
    // 0x2015e0: 0xc080506  jal         func_201418
    ctx->pc = 0x2015E0u;
    SET_GPR_U32(ctx, 31, 0x2015E8u);
    ctx->pc = 0x2015E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2015E0u;
    // 0x2015e4: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x201418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201418u, 0x2015E0u, 0x2015E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2015E8u;
label_2015e8:
    // 0x2015e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2015e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2015ec:
    // 0x2015ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2015ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2015F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2015ECu;
        // 0x2015f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2015ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2015F4u;
    // 0x2015f4: 0x0  nop
    ctx->pc = 0x2015f4u;
    // NOP
    ctx->pc = 0x2015f8u;
}
