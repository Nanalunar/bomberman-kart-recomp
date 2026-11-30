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

// Function: sub_001059E0
// Address: 0x1059e0 - 0x105a88
void sub_001059E0_0x1059e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001059E0_0x1059e0");
#endif

    switch (ctx->pc) {
        case 0x1059f0u: goto label_1059f0;
        case 0x105a24u: goto label_105a24;
        case 0x105a3cu: goto label_105a3c;
        case 0x105a44u: goto label_105a44;
        case 0x105a5cu: goto label_105a5c;
        case 0x105a64u: goto label_105a64;
        default: break;
    }

    ctx->pc = 0x1059e0u;

label_1059e0:
    // 0x1059e0: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x1059e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x1059e4: 0x8040730  j           func_101CC0
    ctx->pc = 0x1059E4u;
    ctx->pc = 0x1059E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1059E4u;
    // 0x1059e8: 0x8c445fbc  lw          $a0, 0x5FBC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24508)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    sub_00101CC0_0x101cc0(rdram, ctx, runtime); return;
    ctx->pc = 0x1059ECu;
    // 0x1059ec: 0x0  nop
    ctx->pc = 0x1059ecu;
    // NOP
label_1059f0:
    // 0x1059f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1059f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1059f4: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1059f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1059f8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1059f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1059fc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1059fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105a00: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x105a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x105a04: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x105a04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105a08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x105a0c: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x105a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x105a10: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x105a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x105a14: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x105a14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x105a18: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x105a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x105a1c: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x105A1Cu;
    SET_GPR_U32(ctx, 31, 0x105A24u);
    ctx->pc = 0x105A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105A1Cu;
    // 0x105a20: 0x26149f40  addiu       $s4, $s0, -0x60C0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x105A1Cu, 0x105A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105A24u;
label_105a24:
    // 0x105a24: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x105a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x105a28: 0x8c435fb8  lw          $v1, 0x5FB8($v0)
    ctx->pc = 0x105a28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FB8u));
    // 0x105a2c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x105A2Cu;
    {
        const bool branch_taken_0x105a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x105a2c) {
            ctx->pc = 0x105A3Cu;
            goto label_105a3c;
        }
    }
    ctx->pc = 0x105A34u;
    // 0x105a34: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x105A34u;
    SET_GPR_U32(ctx, 31, 0x105A3Cu);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x105A34u, 0x105A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105A3Cu;
label_105a3c:
    // 0x105a3c: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x105A3Cu;
    SET_GPR_U32(ctx, 31, 0x105A44u);
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x105A3Cu, 0x105A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105A44u;
label_105a44:
    // 0x105a44: 0x8e119f40  lw          $s1, -0x60C0($s0)
    ctx->pc = 0x105a44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942528)));
    // 0x105a48: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x105a48u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
    // 0x105a4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x105A4Cu;
    {
        const bool branch_taken_0x105a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105A4Cu;
        // 0x105a50: 0xae139f40  sw          $s3, -0x60C0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294942528), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105a4c) {
            ctx->pc = 0x105A5Cu;
            goto label_105a5c;
        }
    }
    ctx->pc = 0x105A54u;
    // 0x105a54: 0xc042a4a  jal         func_10A928
    ctx->pc = 0x105A54u;
    SET_GPR_U32(ctx, 31, 0x105A5Cu);
    ctx->pc = 0x10A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A928u, 0x105A54u, 0x105A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105A5Cu;
label_105a5c:
    // 0x105a5c: 0xc041678  jal         func_1059E0
    ctx->pc = 0x105A5Cu;
    SET_GPR_U32(ctx, 31, 0x105A64u);
    ctx->pc = 0x1059E0u;
    goto label_1059e0;
    ctx->pc = 0x105A64u;
label_105a64:
    // 0x105a64: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x105a64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105a68: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x105a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x105a6c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x105a6cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x105a70: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x105a70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x105a74: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x105a74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x105a78: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x105a78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105a7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105a7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105a80: 0x3e00008  jr          $ra
    ctx->pc = 0x105A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105A80u;
        // 0x105a84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105A88u;
}
