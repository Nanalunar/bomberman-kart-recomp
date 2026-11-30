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

// Function: sub_00166450
// Address: 0x166450 - 0x166530
void sub_00166450_0x166450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166450_0x166450");
#endif

    switch (ctx->pc) {
        case 0x16647cu: goto label_16647c;
        case 0x166494u: goto label_166494;
        case 0x1664a0u: goto label_1664a0;
        case 0x1664c8u: goto label_1664c8;
        case 0x166500u: goto label_166500;
        default: break;
    }

    ctx->pc = 0x166450u;

    // 0x166450: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x166450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x166454: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x166454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x166458: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x166458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x16645c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16645cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x166460: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x166460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x166464: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x166464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166468: 0x12230028  beq         $s1, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x166468u;
    {
        const bool branch_taken_0x166468 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x16646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166468u;
        // 0x16646c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166468) {
            ctx->pc = 0x16650Cu;
            goto label_16650c;
        }
    }
    ctx->pc = 0x166470u;
    // 0x166470: 0x119302  srl         $s2, $s1, 12
    ctx->pc = 0x166470u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 17), 12));
    // 0x166474: 0xc0598e8  jal         func_1663A0
    ctx->pc = 0x166474u;
    SET_GPR_U32(ctx, 31, 0x16647Cu);
    ctx->pc = 0x166478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166474u;
    // 0x166478: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1663A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1663A0u, 0x166474u, 0x16647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16647Cu;
label_16647c:
    // 0x16647c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16647Cu;
    {
        const bool branch_taken_0x16647c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16647c) {
            ctx->pc = 0x166494u;
            goto label_166494;
        }
    }
    ctx->pc = 0x166484u;
    // 0x166484: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x166484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x166488: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x166488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16648c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x16648Cu;
    {
        const bool branch_taken_0x16648c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16648Cu;
        // 0x166490: 0xac430018  sw          $v1, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16648c) {
            ctx->pc = 0x16650Cu;
            goto label_16650c;
        }
    }
    ctx->pc = 0x166494u;
label_166494:
    // 0x166494: 0x8f9091c0  lw          $s0, -0x6E40($gp)
    ctx->pc = 0x166494u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939072)));
    // 0x166498: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x166498u;
    {
        const bool branch_taken_0x166498 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x166498) {
            ctx->pc = 0x1664B8u;
            goto label_1664b8;
        }
    }
    ctx->pc = 0x1664A0u;
label_1664a0:
    // 0x1664a0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1664a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1664a4: 0x10720004  beq         $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1664A4u;
    {
        const bool branch_taken_0x1664a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x1664a4) {
            ctx->pc = 0x1664B8u;
            goto label_1664b8;
        }
    }
    ctx->pc = 0x1664ACu;
    // 0x1664ac: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x1664acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1664b0: 0x1600fffb  bnez        $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1664B0u;
    {
        const bool branch_taken_0x1664b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1664b0) {
            ctx->pc = 0x1664A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1664a0;
        }
    }
    ctx->pc = 0x1664B8u;
label_1664b8:
    // 0x1664b8: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1664B8u;
    {
        const bool branch_taken_0x1664b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1664BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1664B8u;
        // 0x1664bc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1664b8) {
            ctx->pc = 0x166500u;
            goto label_166500;
        }
    }
    ctx->pc = 0x1664C0u;
    // 0x1664c0: 0xc0598e4  jal         func_166390
    ctx->pc = 0x1664C0u;
    SET_GPR_U32(ctx, 31, 0x1664C8u);
    ctx->pc = 0x166390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166390u, 0x1664C0u, 0x1664C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1664C8u;
label_1664c8:
    // 0x1664c8: 0x8f8391c0  lw          $v1, -0x6E40($gp)
    ctx->pc = 0x1664c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939072)));
    // 0x1664cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1664ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1664d0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1664d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x1664d4: 0xaf9091c0  sw          $s0, -0x6E40($gp)
    ctx->pc = 0x1664d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939072), GPR_U32(ctx, 16));
    // 0x1664d8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1664d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1664dc: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1664dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1664e0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1664E0u;
    {
        const bool branch_taken_0x1664e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1664e0) {
            ctx->pc = 0x1664ECu;
            goto label_1664ec;
        }
    }
    ctx->pc = 0x1664E8u;
    // 0x1664e8: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1664e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_1664ec:
    // 0x1664ec: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x1664ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x1664f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1664f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1664f4: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x1664f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x1664f8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1664F8u;
    SET_GPR_U32(ctx, 31, 0x166500u);
    ctx->pc = 0x1664FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1664F8u;
    // 0x1664fc: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1664F8u, 0x166500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166500u;
label_166500:
    // 0x166500: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x166500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x166504: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x166504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x166508: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x166508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_16650c:
    // 0x16650c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16650cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x166510: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x166510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x166514: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x166514u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166518: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x166518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16651c: 0x3e00008  jr          $ra
    ctx->pc = 0x16651Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16651Cu;
        // 0x166520: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16651Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166524u;
    // 0x166524: 0x0  nop
    ctx->pc = 0x166524u;
    // NOP
    // 0x166528: 0x0  nop
    ctx->pc = 0x166528u;
    // NOP
    // 0x16652c: 0x0  nop
    ctx->pc = 0x16652cu;
    // NOP
    ctx->pc = 0x166530u;
}
