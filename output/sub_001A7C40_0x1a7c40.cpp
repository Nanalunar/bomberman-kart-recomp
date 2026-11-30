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

// Function: sub_001A7C40
// Address: 0x1a7c40 - 0x1a7dc0
void sub_001A7C40_0x1a7c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7C40_0x1a7c40");
#endif

    switch (ctx->pc) {
        case 0x1a7c58u: goto label_1a7c58;
        case 0x1a7c60u: goto label_1a7c60;
        case 0x1a7c7cu: goto label_1a7c7c;
        case 0x1a7c9cu: goto label_1a7c9c;
        case 0x1a7ca4u: goto label_1a7ca4;
        case 0x1a7cc4u: goto label_1a7cc4;
        case 0x1a7cccu: goto label_1a7ccc;
        case 0x1a7cd4u: goto label_1a7cd4;
        case 0x1a7ce8u: goto label_1a7ce8;
        case 0x1a7d08u: goto label_1a7d08;
        case 0x1a7d10u: goto label_1a7d10;
        case 0x1a7d2cu: goto label_1a7d2c;
        case 0x1a7d38u: goto label_1a7d38;
        case 0x1a7d8cu: goto label_1a7d8c;
        case 0x1a7da0u: goto label_1a7da0;
        case 0x1a7db0u: goto label_1a7db0;
        default: break;
    }

    ctx->pc = 0x1a7c40u;

    // 0x1a7c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a7c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a7c44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7c48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a7c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a7c4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a7c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a7c50: 0xc057178  jal         func_15C5E0
    ctx->pc = 0x1A7C50u;
    SET_GPR_U32(ctx, 31, 0x1A7C58u);
    ctx->pc = 0x1A7C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C50u;
    // 0x1a7c54: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C5E0u, 0x1A7C50u, 0x1A7C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C58u;
label_1a7c58:
    // 0x1a7c58: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1A7C58u;
    SET_GPR_U32(ctx, 31, 0x1A7C60u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1A7C58u, 0x1A7C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C60u;
label_1a7c60:
    // 0x1a7c60: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a7c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a7c64: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1A7C64u;
    {
        const bool branch_taken_0x1a7c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1A7C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7C64u;
        // 0x1a7c68: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7c64) {
            ctx->pc = 0x1A7CA4u;
            goto label_1a7ca4;
        }
    }
    ctx->pc = 0x1A7C6Cu;
    // 0x1a7c6c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7C6Cu;
    {
        const bool branch_taken_0x1a7c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a7c6c) {
            ctx->pc = 0x1A7C7Cu;
            goto label_1a7c7c;
        }
    }
    ctx->pc = 0x1A7C74u;
    // 0x1a7c74: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A7C74u;
    {
        const bool branch_taken_0x1a7c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7c74) {
            ctx->pc = 0x1A7CCCu;
            goto label_1a7ccc;
        }
    }
    ctx->pc = 0x1A7C7Cu;
label_1a7c7c:
    // 0x1a7c7c: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x1a7c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1a7c80: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a7c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a7c84: 0x24423870  addiu       $v0, $v0, 0x3870
    ctx->pc = 0x1a7c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14448));
    // 0x1a7c88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a7c88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a7c8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a7c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a7c90: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1a7c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a7c94: 0xc069728  jal         func_1A5CA0
    ctx->pc = 0x1A7C94u;
    SET_GPR_U32(ctx, 31, 0x1A7C9Cu);
    ctx->pc = 0x1A7C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C94u;
    // 0x1a7c98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5CA0u, 0x1A7C94u, 0x1A7C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C9Cu;
label_1a7c9c:
    // 0x1a7c9c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1A7C9Cu;
    {
        const bool branch_taken_0x1a7c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7C9Cu;
        // 0x1a7ca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7c9c) {
            ctx->pc = 0x1A7D30u;
            goto label_1a7d30;
        }
    }
    ctx->pc = 0x1A7CA4u;
label_1a7ca4:
    // 0x1a7ca4: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x1a7ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1a7ca8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a7ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a7cac: 0x24423cc8  addiu       $v0, $v0, 0x3CC8
    ctx->pc = 0x1a7cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15560));
    // 0x1a7cb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a7cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a7cb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a7cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a7cb8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1a7cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a7cbc: 0xc069728  jal         func_1A5CA0
    ctx->pc = 0x1A7CBCu;
    SET_GPR_U32(ctx, 31, 0x1A7CC4u);
    ctx->pc = 0x1A7CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7CBCu;
    // 0x1a7cc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5CA0u, 0x1A7CBCu, 0x1A7CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7CC4u;
label_1a7cc4:
    // 0x1a7cc4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1A7CC4u;
    {
        const bool branch_taken_0x1a7cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7cc4) {
            ctx->pc = 0x1A7D2Cu;
            goto label_1a7d2c;
        }
    }
    ctx->pc = 0x1A7CCCu;
label_1a7ccc:
    // 0x1a7ccc: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1A7CCCu;
    SET_GPR_U32(ctx, 31, 0x1A7CD4u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1A7CCCu, 0x1A7CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7CD4u;
label_1a7cd4:
    // 0x1a7cd4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1a7cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a7cd8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7CD8u;
    {
        const bool branch_taken_0x1a7cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a7cd8) {
            ctx->pc = 0x1A7CE8u;
            goto label_1a7ce8;
        }
    }
    ctx->pc = 0x1A7CE0u;
    // 0x1a7ce0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A7CE0u;
    {
        const bool branch_taken_0x1a7ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7CE0u;
        // 0x1a7ce4: 0x8f838ee4  lw          $v1, -0x711C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ce0) {
            ctx->pc = 0x1A7D10u;
            goto label_1a7d10;
        }
    }
    ctx->pc = 0x1A7CE8u;
label_1a7ce8:
    // 0x1a7ce8: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x1a7ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1a7cec: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a7cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a7cf0: 0x244240e8  addiu       $v0, $v0, 0x40E8
    ctx->pc = 0x1a7cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16616));
    // 0x1a7cf4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a7cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a7cf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a7cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a7cfc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1a7cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a7d00: 0xc069728  jal         func_1A5CA0
    ctx->pc = 0x1A7D00u;
    SET_GPR_U32(ctx, 31, 0x1A7D08u);
    ctx->pc = 0x1A7D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D00u;
    // 0x1a7d04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5CA0u, 0x1A7D00u, 0x1A7D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D08u;
label_1a7d08:
    // 0x1a7d08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A7D08u;
    {
        const bool branch_taken_0x1a7d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7d08) {
            ctx->pc = 0x1A7D2Cu;
            goto label_1a7d2c;
        }
    }
    ctx->pc = 0x1A7D10u;
label_1a7d10:
    // 0x1a7d10: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a7d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a7d14: 0x24423e60  addiu       $v0, $v0, 0x3E60
    ctx->pc = 0x1a7d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15968));
    // 0x1a7d18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a7d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a7d1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a7d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a7d20: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1a7d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a7d24: 0xc069728  jal         func_1A5CA0
    ctx->pc = 0x1A7D24u;
    SET_GPR_U32(ctx, 31, 0x1A7D2Cu);
    ctx->pc = 0x1A7D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D24u;
    // 0x1a7d28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5CA0u, 0x1A7D24u, 0x1A7D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D2Cu;
label_1a7d2c:
    // 0x1a7d2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a7d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a7d30:
    // 0x1a7d30: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1A7D30u;
    SET_GPR_U32(ctx, 31, 0x1A7D38u);
    ctx->pc = 0x1A7D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D30u;
    // 0x1a7d34: 0xae001008  sw          $zero, 0x1008($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4104), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1A7D30u, 0x1A7D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D38u;
label_1a7d38:
    // 0x1a7d38: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1a7d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a7d3c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1a7d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1a7d40: 0x240200d0  addiu       $v0, $zero, 0xD0
    ctx->pc = 0x1a7d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x1a7d44: 0xae041010  sw          $a0, 0x1010($s0)
    ctx->pc = 0x1a7d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4112), GPR_U32(ctx, 4));
    // 0x1a7d48: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1a7d48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a7d4c: 0xae02100c  sw          $v0, 0x100C($s0)
    ctx->pc = 0x1a7d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4108), GPR_U32(ctx, 2));
    // 0x1a7d50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a7d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a7d54: 0xae001014  sw          $zero, 0x1014($s0)
    ctx->pc = 0x1a7d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4116), GPR_U32(ctx, 0));
    // 0x1a7d58: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1a7d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1a7d5c: 0xae001018  sw          $zero, 0x1018($s0)
    ctx->pc = 0x1a7d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4120), GPR_U32(ctx, 0));
    // 0x1a7d60: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a7d60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a7d64: 0xa2001120  sb          $zero, 0x1120($s0)
    ctx->pc = 0x1a7d64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4384), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a7d68: 0x46006b86  mov.s       $f14, $f13
    ctx->pc = 0x1a7d68u;
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    // 0x1a7d6c: 0xa200101c  sb          $zero, 0x101C($s0)
    ctx->pc = 0x1a7d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4124), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a7d70: 0x26041130  addiu       $a0, $s0, 0x1130
    ctx->pc = 0x1a7d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4400));
    // 0x1a7d74: 0xa200101d  sb          $zero, 0x101D($s0)
    ctx->pc = 0x1a7d74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4125), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a7d78: 0xa200101e  sb          $zero, 0x101E($s0)
    ctx->pc = 0x1a7d78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4126), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a7d7c: 0xa200101f  sb          $zero, 0x101F($s0)
    ctx->pc = 0x1a7d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4127), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a7d80: 0xae031124  sw          $v1, 0x1124($s0)
    ctx->pc = 0x1a7d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4388), GPR_U32(ctx, 3));
    // 0x1a7d84: 0xc046384  jal         func_118E10
    ctx->pc = 0x1A7D84u;
    SET_GPR_U32(ctx, 31, 0x1A7D8Cu);
    ctx->pc = 0x1A7D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D84u;
    // 0x1a7d88: 0xae001004  sw          $zero, 0x1004($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1A7D84u, 0x1A7D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D8Cu;
label_1a7d8c:
    // 0x1a7d8c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a7d8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a7d90: 0x26041140  addiu       $a0, $s0, 0x1140
    ctx->pc = 0x1a7d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4416));
    // 0x1a7d94: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1a7d94u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1a7d98: 0xc046384  jal         func_118E10
    ctx->pc = 0x1A7D98u;
    SET_GPR_U32(ctx, 31, 0x1A7DA0u);
    ctx->pc = 0x1A7D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D98u;
    // 0x1a7d9c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1A7D98u, 0x1A7DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DA0u;
label_1a7da0:
    // 0x1a7da0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a7da0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7da4: 0xae001150  sw          $zero, 0x1150($s0)
    ctx->pc = 0x1a7da4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4432), GPR_U32(ctx, 0));
    // 0x1a7da8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7DA8u;
    SET_GPR_U32(ctx, 31, 0x1A7DB0u);
    ctx->pc = 0x1A7DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7DA8u;
    // 0x1a7dac: 0x24847590  addiu       $a0, $a0, 0x7590 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7DA8u, 0x1A7DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DB0u;
label_1a7db0:
    // 0x1a7db0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a7db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a7db4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a7db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a7db8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DB8u;
        // 0x1a7dbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7DC0u;
}
