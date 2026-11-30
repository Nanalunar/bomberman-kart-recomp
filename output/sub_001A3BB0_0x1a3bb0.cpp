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

// Function: sub_001A3BB0
// Address: 0x1a3bb0 - 0x1a3c40
void sub_001A3BB0_0x1a3bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3BB0_0x1a3bb0");
#endif

    switch (ctx->pc) {
        case 0x1a3bd0u: goto label_1a3bd0;
        case 0x1a3becu: goto label_1a3bec;
        case 0x1a3bfcu: goto label_1a3bfc;
        case 0x1a3c04u: goto label_1a3c04;
        case 0x1a3c0cu: goto label_1a3c0c;
        case 0x1a3c18u: goto label_1a3c18;
        default: break;
    }

    ctx->pc = 0x1a3bb0u;

    // 0x1a3bb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a3bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a3bb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a3bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a3bb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a3bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a3bbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a3bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a3bc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a3bc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3bc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a3bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3bc8: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1A3BC8u;
    SET_GPR_U32(ctx, 31, 0x1A3BD0u);
    ctx->pc = 0x1A3BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3BC8u;
    // 0x1a3bcc: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1A3BC8u, 0x1A3BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3BD0u;
label_1a3bd0:
    // 0x1a3bd0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A3BD0u;
    {
        const bool branch_taken_0x1a3bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3BD0u;
        // 0x1a3bd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3bd0) {
            ctx->pc = 0x1A3C0Cu;
            goto label_1a3c0c;
        }
    }
    ctx->pc = 0x1A3BD8u;
    // 0x1a3bd8: 0x920215b8  lbu         $v0, 0x15B8($s0)
    ctx->pc = 0x1a3bd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5560)));
    // 0x1a3bdc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A3BDCu;
    {
        const bool branch_taken_0x1a3bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3bdc) {
            ctx->pc = 0x1A3BFCu;
            goto label_1a3bfc;
        }
    }
    ctx->pc = 0x1A3BE4u;
    // 0x1a3be4: 0xc05723c  jal         func_15C8F0
    ctx->pc = 0x1A3BE4u;
    SET_GPR_U32(ctx, 31, 0x1A3BECu);
    ctx->pc = 0x15C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C8F0u, 0x1A3BE4u, 0x1A3BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3BECu;
label_1a3bec:
    // 0x1a3bec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3BECu;
    {
        const bool branch_taken_0x1a3bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3bec) {
            ctx->pc = 0x1A3BFCu;
            goto label_1a3bfc;
        }
    }
    ctx->pc = 0x1A3BF4u;
    // 0x1a3bf4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1A3BF4u;
    {
        const bool branch_taken_0x1a3bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3BF4u;
        // 0x1a3bf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3bf4) {
            ctx->pc = 0x1A3C28u;
            goto label_1a3c28;
        }
    }
    ctx->pc = 0x1A3BFCu;
label_1a3bfc:
    // 0x1a3bfc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1A3BFCu;
    SET_GPR_U32(ctx, 31, 0x1A3C04u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1A3BFCu, 0x1A3C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C04u;
label_1a3c04:
    // 0x1a3c04: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A3C04u;
    {
        const bool branch_taken_0x1a3c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C04u;
        // 0x1a3c08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c04) {
            ctx->pc = 0x1A3C28u;
            goto label_1a3c28;
        }
    }
    ctx->pc = 0x1A3C0Cu;
label_1a3c0c:
    // 0x1a3c0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c10: 0xc068f2c  jal         func_1A3CB0
    ctx->pc = 0x1A3C10u;
    SET_GPR_U32(ctx, 31, 0x1A3C18u);
    ctx->pc = 0x1A3C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3C10u;
    // 0x1a3c14: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3CB0u, 0x1A3C10u, 0x1A3C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C18u;
label_1a3c18:
    // 0x1a3c18: 0x960315b0  lhu         $v1, 0x15B0($s0)
    ctx->pc = 0x1a3c18u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 5552)));
    // 0x1a3c1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a3c1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c20: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a3c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3c24: 0xa60315b0  sh          $v1, 0x15B0($s0)
    ctx->pc = 0x1a3c24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 5552), (uint16_t)GPR_U32(ctx, 3));
label_1a3c28:
    // 0x1a3c28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a3c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3c2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a3c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3c30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3c34: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C34u;
        // 0x1a3c38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3C3Cu;
    // 0x1a3c3c: 0x0  nop
    ctx->pc = 0x1a3c3cu;
    // NOP
    ctx->pc = 0x1a3c40u;
}
