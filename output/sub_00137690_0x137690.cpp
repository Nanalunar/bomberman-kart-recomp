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

// Function: sub_00137690
// Address: 0x137690 - 0x1377d0
void sub_00137690_0x137690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137690_0x137690");
#endif

    switch (ctx->pc) {
        case 0x1376ccu: goto label_1376cc;
        case 0x137704u: goto label_137704;
        case 0x137788u: goto label_137788;
        default: break;
    }

    ctx->pc = 0x137690u;

    // 0x137690: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x137690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x137694: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x137694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x137698: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x137698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13769c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13769cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1376a0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1376a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1376a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1376a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1376a8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1376a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1376ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1376acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1376b0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1376b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1376b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1376b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1376b8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1376b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1376bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1376bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1376c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1376c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1376c4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1376C4u;
    {
        const bool branch_taken_0x1376c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1376C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1376C4u;
        // 0x1376c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1376c4) {
            ctx->pc = 0x137790u;
            goto label_137790;
        }
    }
    ctx->pc = 0x1376CCu;
label_1376cc:
    // 0x1376cc: 0x8f8290bc  lw          $v0, -0x6F44($gp)
    ctx->pc = 0x1376ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x1376d0: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x1376d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1376d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1376d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1376d8: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1376D8u;
    {
        const bool branch_taken_0x1376d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1376d8) {
            ctx->pc = 0x137788u;
            goto label_137788;
        }
    }
    ctx->pc = 0x1376E0u;
    // 0x1376e0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1376e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1376e4: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1376e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1376e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1376e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1376ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1376ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1376f0: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1376f0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1376f4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1376f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1376f8: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x1376f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1376fc: 0xc04b25c  jal         func_12C970
    ctx->pc = 0x1376FCu;
    SET_GPR_U32(ctx, 31, 0x137704u);
    ctx->pc = 0x137700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1376FCu;
    // 0x137700: 0xe7a00080  swc1        $f0, 0x80($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C970u, 0x1376FCu, 0x137704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137704u;
label_137704:
    // 0x137704: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x137704u;
    {
        const bool branch_taken_0x137704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x137704) {
            ctx->pc = 0x137788u;
            goto label_137788;
        }
    }
    ctx->pc = 0x13770Cu;
    // 0x13770c: 0x8f8290bc  lw          $v0, -0x6F44($gp)
    ctx->pc = 0x13770cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x137710: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x137710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x137714: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x137714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x137718: 0x24430034  addiu       $v1, $v0, 0x34
    ctx->pc = 0x137718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
    // 0x13771c: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x13771cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x137720: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x137720u;
    {
        const bool branch_taken_0x137720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x137720) {
            ctx->pc = 0x137760u;
            goto label_137760;
        }
    }
    ctx->pc = 0x137728u;
    // 0x137728: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x137728u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x13772c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13772cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137730: 0x8f8390bc  lw          $v1, -0x6F44($gp)
    ctx->pc = 0x137730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x137734: 0x2a22004  sllv        $a0, $v0, $s5
    ctx->pc = 0x137734u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 21) & 0x1F));
    // 0x137738: 0x7a620000  lq          $v0, 0x0($s3)
    ctx->pc = 0x137738u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x13773c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x13773cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x137740: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x137740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x137744: 0x7c620020  sq          $v0, 0x20($v1)
    ctx->pc = 0x137744u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), GPR_VEC(ctx, 2));
    // 0x137748: 0x8f8290bc  lw          $v0, -0x6F44($gp)
    ctx->pc = 0x137748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x13774c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x13774cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x137750: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x137750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x137754: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x137754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x137758: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x137758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x13775c: 0xac620038  sw          $v0, 0x38($v1)
    ctx->pc = 0x13775cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
label_137760:
    // 0x137760: 0x8f8390bc  lw          $v1, -0x6F44($gp)
    ctx->pc = 0x137760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x137764: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x137764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x137768: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x137768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13776c: 0x80420049  lb          $v0, 0x49($v0)
    ctx->pc = 0x13776cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 73)));
    // 0x137770: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x137770u;
    {
        const bool branch_taken_0x137770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x137774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137770u;
        // 0x137774: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137770) {
            ctx->pc = 0x137788u;
            goto label_137788;
        }
    }
    ctx->pc = 0x137778u;
    // 0x137778: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x137778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13777c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13777cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x137780: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x137780u;
    {
        const bool branch_taken_0x137780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137780u;
        // 0x137784: 0x80420049  lb          $v0, 0x49($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 73)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137780) {
            ctx->pc = 0x1377A0u;
            goto label_1377a0;
        }
    }
    ctx->pc = 0x137788u;
label_137788:
    // 0x137788: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x137788u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x13778c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13778cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_137790:
    // 0x137790: 0x8f8290b4  lw          $v0, -0x6F4C($gp)
    ctx->pc = 0x137790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938804)));
    // 0x137794: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x137794u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x137798: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x137798u;
    {
        const bool branch_taken_0x137798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137798u;
        // 0x13779c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137798) {
            ctx->pc = 0x1376CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1376cc;
        }
    }
    ctx->pc = 0x1377A0u;
label_1377a0:
    // 0x1377a0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1377a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1377a4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1377a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1377a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1377a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1377ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1377acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1377b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1377b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1377b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1377b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1377b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1377b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1377bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1377BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1377C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1377BCu;
        // 0x1377c0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1377BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1377C4u;
    // 0x1377c4: 0x0  nop
    ctx->pc = 0x1377c4u;
    // NOP
    // 0x1377c8: 0x0  nop
    ctx->pc = 0x1377c8u;
    // NOP
    // 0x1377cc: 0x0  nop
    ctx->pc = 0x1377ccu;
    // NOP
    ctx->pc = 0x1377d0u;
}
