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

// Function: sub_0010AA58
// Address: 0x10aa58 - 0x10ab58
void sub_0010AA58_0x10aa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AA58_0x10aa58");
#endif

    switch (ctx->pc) {
        case 0x10aa98u: goto label_10aa98;
        case 0x10aaa4u: goto label_10aaa4;
        case 0x10aab4u: goto label_10aab4;
        case 0x10aac8u: goto label_10aac8;
        case 0x10aae0u: goto label_10aae0;
        case 0x10aaf4u: goto label_10aaf4;
        case 0x10ab00u: goto label_10ab00;
        case 0x10ab10u: goto label_10ab10;
        case 0x10ab28u: goto label_10ab28;
        default: break;
    }

    ctx->pc = 0x10aa58u;

    // 0x10aa58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x10aa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x10aa5c: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x10aa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x10aa60: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x10aa60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x10aa64: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x10aa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x10aa68: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x10aa68u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x10aa6c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x10aa6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x10aa70: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x10aa70u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x10aa74: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10aa74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10aa78: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10aa78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10aa7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10aa7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10aa80: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x10aa80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x10aa84: 0x24506638  addiu       $s0, $v0, 0x6638
    ctx->pc = 0x10aa84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 26168));
    // 0x10aa88: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x10aa88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x10aa8c: 0x8c446638  lw          $a0, 0x6638($v0)
    ctx->pc = 0x10aa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x256638u));
    // 0x10aa90: 0xc042ad6  jal         func_10AB58
    ctx->pc = 0x10AA90u;
    SET_GPR_U32(ctx, 31, 0x10AA98u);
    ctx->pc = 0x10AA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AA90u;
    // 0x10aa94: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AB58u, 0x10AA90u, 0x10AA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AA98u;
label_10aa98:
    // 0x10aa98: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x10aa98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x10aa9c: 0xc042ad6  jal         func_10AB58
    ctx->pc = 0x10AA9Cu;
    SET_GPR_U32(ctx, 31, 0x10AAA4u);
    ctx->pc = 0x10AAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AA9Cu;
    // 0x10aaa0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AB58u, 0x10AA9Cu, 0x10AAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AAA4u;
label_10aaa4:
    // 0x10aaa4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x10aaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x10aaa8: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x10aaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x10aaac: 0xc042a84  jal         func_10AA10
    ctx->pc = 0x10AAACu;
    SET_GPR_U32(ctx, 31, 0x10AAB4u);
    ctx->pc = 0x10AAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AAACu;
    // 0x10aab0: 0x26a6a9d0  addiu       $a2, $s5, -0x5630 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4294945232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AA10u, 0x10AAACu, 0x10AAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AAB4u;
label_10aab4:
    // 0x10aab4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x10aab4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aab8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x10aab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x10aabc: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x10aabcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x10aac0: 0xc042a84  jal         func_10AA10
    ctx->pc = 0x10AAC0u;
    SET_GPR_U32(ctx, 31, 0x10AAC8u);
    ctx->pc = 0x10AAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AAC0u;
    // 0x10aac4: 0x2686a998  addiu       $a2, $s4, -0x5668 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294945176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AA10u, 0x10AAC0u, 0x10AAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AAC8u;
label_10aac8:
    // 0x10aac8: 0x2671fdf4  addiu       $s1, $s3, -0x20C
    ctx->pc = 0x10aac8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966772));
    // 0x10aacc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10aaccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aad0: 0x2650fe98  addiu       $s0, $s2, -0x168
    ctx->pc = 0x10aad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966936));
    // 0x10aad4: 0x12300014  beq         $s1, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x10AAD4u;
    {
        const bool branch_taken_0x10aad4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x10AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AAD4u;
        // 0x10aad8: 0x3c160025  lui         $s6, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aad4) {
            ctx->pc = 0x10AB28u;
            goto label_10ab28;
        }
    }
    ctx->pc = 0x10AADCu;
    // 0x10aadc: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x10aadcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_10aae0:
    // 0x10aae0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10AAE0u;
    {
        const bool branch_taken_0x10aae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AAE0u;
        // 0x10aae4: 0x26640004  addiu       $a0, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aae0) {
            ctx->pc = 0x10AB00u;
            goto label_10ab00;
        }
    }
    ctx->pc = 0x10AAE8u;
    // 0x10aae8: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x10aae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x10aaec: 0xc042a84  jal         func_10AA10
    ctx->pc = 0x10AAECu;
    SET_GPR_U32(ctx, 31, 0x10AAF4u);
    ctx->pc = 0x10AAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AAECu;
    // 0x10aaf0: 0x26a6a9d0  addiu       $a2, $s5, -0x5630 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4294945232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AA10u, 0x10AAECu, 0x10AAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AAF4u;
label_10aaf4:
    // 0x10aaf4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x10aaf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aaf8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x10AAF8u;
    {
        const bool branch_taken_0x10aaf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AAF8u;
        // 0x10aafc: 0x2671fdf4  addiu       $s1, $s3, -0x20C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966772));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aaf8) {
            ctx->pc = 0x10AB18u;
            goto label_10ab18;
        }
    }
    ctx->pc = 0x10AB00u;
label_10ab00:
    // 0x10ab00: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x10ab00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x10ab04: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x10ab04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x10ab08: 0xc042a84  jal         func_10AA10
    ctx->pc = 0x10AB08u;
    SET_GPR_U32(ctx, 31, 0x10AB10u);
    ctx->pc = 0x10AB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AB08u;
    // 0x10ab0c: 0x2686a998  addiu       $a2, $s4, -0x5668 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294945176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AA10u, 0x10AB08u, 0x10AB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AB10u;
label_10ab10:
    // 0x10ab10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10ab10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ab14: 0x2650fe98  addiu       $s0, $s2, -0x168
    ctx->pc = 0x10ab14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966936));
label_10ab18:
    // 0x10ab18: 0x1630fff1  bne         $s1, $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x10AB18u;
    {
        const bool branch_taken_0x10ab18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x10AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AB18u;
        // 0x10ab1c: 0x230102b  sltu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ab18) {
            ctx->pc = 0x10AAE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10aae0;
        }
    }
    ctx->pc = 0x10AB20u;
    // 0x10ab20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10AB20u;
    {
        const bool branch_taken_0x10ab20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AB20u;
        // 0x10ab24: 0xaed16630  sw          $s1, 0x6630($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 26160), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ab20) {
            ctx->pc = 0x10AB2Cu;
            goto label_10ab2c;
        }
    }
    ctx->pc = 0x10AB28u;
label_10ab28:
    // 0x10ab28: 0xaed16630  sw          $s1, 0x6630($s6)
    ctx->pc = 0x10ab28u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 26160), GPR_U32(ctx, 17));
label_10ab2c:
    // 0x10ab2c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x10ab2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10ab30: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x10ab30u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10ab34: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x10ab34u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10ab38: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x10ab38u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10ab3c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x10ab3cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10ab40: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10ab40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10ab44: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10ab44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ab48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ab48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ab4c: 0x3e00008  jr          $ra
    ctx->pc = 0x10AB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AB4Cu;
        // 0x10ab50: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AB54u;
    // 0x10ab54: 0x0  nop
    ctx->pc = 0x10ab54u;
    // NOP
    ctx->pc = 0x10ab58u;
}
