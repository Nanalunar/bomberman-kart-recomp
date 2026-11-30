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

// Function: sub_001F7CB0
// Address: 0x1f7cb0 - 0x1f7d60
void sub_001F7CB0_0x1f7cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7CB0_0x1f7cb0");
#endif

    switch (ctx->pc) {
        case 0x1f7cc8u: goto label_1f7cc8;
        case 0x1f7cd4u: goto label_1f7cd4;
        case 0x1f7ce4u: goto label_1f7ce4;
        case 0x1f7cecu: goto label_1f7cec;
        case 0x1f7d08u: goto label_1f7d08;
        case 0x1f7d20u: goto label_1f7d20;
        case 0x1f7d2cu: goto label_1f7d2c;
        case 0x1f7d40u: goto label_1f7d40;
        default: break;
    }

    ctx->pc = 0x1f7cb0u;

    // 0x1f7cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f7cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f7cb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f7cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f7cb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f7cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f7cbc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f7cbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7cc0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F7CC0u;
    SET_GPR_U32(ctx, 31, 0x1F7CC8u);
    ctx->pc = 0x1F7CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7CC0u;
    // 0x1f7cc4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F7CC0u, 0x1F7CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7CC8u;
label_1f7cc8:
    // 0x1f7cc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f7cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7ccc: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F7CCCu;
    SET_GPR_U32(ctx, 31, 0x1F7CD4u);
    ctx->pc = 0x1F7CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7CCCu;
    // 0x1f7cd0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F7CCCu, 0x1F7CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7CD4u;
label_1f7cd4:
    // 0x1f7cd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f7cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7cd8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1f7cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1f7cdc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F7CDCu;
    SET_GPR_U32(ctx, 31, 0x1F7CE4u);
    ctx->pc = 0x1F7CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7CDCu;
    // 0x1f7ce0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F7CDCu, 0x1F7CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7CE4u;
label_1f7ce4:
    // 0x1f7ce4: 0xc046650  jal         func_119940
    ctx->pc = 0x1F7CE4u;
    SET_GPR_U32(ctx, 31, 0x1F7CECu);
    ctx->pc = 0x1F7CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7CE4u;
    // 0x1f7ce8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F7CE4u, 0x1F7CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7CECu;
label_1f7cec:
    // 0x1f7cec: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f7cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f7cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f7cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7cf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f7cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7cf8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f7cf8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f7cfc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f7cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f7d00: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F7D00u;
    SET_GPR_U32(ctx, 31, 0x1F7D08u);
    ctx->pc = 0x1F7D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D00u;
    // 0x1f7d04: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F7D00u, 0x1F7D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D08u;
label_1f7d08:
    // 0x1f7d08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f7d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d0c: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x1f7d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1f7d10: 0x26260924  addiu       $a2, $s1, 0x924
    ctx->pc = 0x1f7d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2340));
    // 0x1f7d14: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1f7d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f7d18: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x1F7D18u;
    SET_GPR_U32(ctx, 31, 0x1F7D20u);
    ctx->pc = 0x1F7D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D18u;
    // 0x1f7d1c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x1F7D18u, 0x1F7D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D20u;
label_1f7d20:
    // 0x1f7d20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d24: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F7D24u;
    SET_GPR_U32(ctx, 31, 0x1F7D2Cu);
    ctx->pc = 0x1F7D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D24u;
    // 0x1f7d28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F7D24u, 0x1F7D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D2Cu;
label_1f7d2c:
    // 0x1f7d2c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f7d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f7d30: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1f7d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1f7d34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f7d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d38: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F7D38u;
    SET_GPR_U32(ctx, 31, 0x1F7D40u);
    ctx->pc = 0x1F7D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D38u;
    // 0x1f7d3c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F7D38u, 0x1F7D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D40u;
label_1f7d40:
    // 0x1f7d40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f7d40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f7d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f7d48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f7d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7d4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f7d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7d50: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D50u;
        // 0x1f7d54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7D58u;
    // 0x1f7d58: 0x0  nop
    ctx->pc = 0x1f7d58u;
    // NOP
    // 0x1f7d5c: 0x0  nop
    ctx->pc = 0x1f7d5cu;
    // NOP
    ctx->pc = 0x1f7d60u;
}
