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

// Function: sub_001F4C00
// Address: 0x1f4c00 - 0x1f4e00
void sub_001F4C00_0x1f4c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F4C00_0x1f4c00");
#endif

    switch (ctx->pc) {
        case 0x1f4c20u: goto label_1f4c20;
        case 0x1f4c48u: goto label_1f4c48;
        case 0x1f4c50u: goto label_1f4c50;
        case 0x1f4c6cu: goto label_1f4c6c;
        case 0x1f4c78u: goto label_1f4c78;
        case 0x1f4c84u: goto label_1f4c84;
        case 0x1f4cb0u: goto label_1f4cb0;
        case 0x1f4cbcu: goto label_1f4cbc;
        case 0x1f4cc8u: goto label_1f4cc8;
        case 0x1f4cd0u: goto label_1f4cd0;
        case 0x1f4cd8u: goto label_1f4cd8;
        case 0x1f4cf0u: goto label_1f4cf0;
        case 0x1f4d08u: goto label_1f4d08;
        case 0x1f4d10u: goto label_1f4d10;
        case 0x1f4d24u: goto label_1f4d24;
        case 0x1f4d3cu: goto label_1f4d3c;
        case 0x1f4d54u: goto label_1f4d54;
        case 0x1f4d84u: goto label_1f4d84;
        case 0x1f4db0u: goto label_1f4db0;
        case 0x1f4dc4u: goto label_1f4dc4;
        case 0x1f4de0u: goto label_1f4de0;
        default: break;
    }

    ctx->pc = 0x1f4c00u;

    // 0x1f4c00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f4c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f4c04: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f4c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f4c08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f4c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f4c0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f4c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f4c10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f4c10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4c14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f4c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4c18: 0xc049240  jal         func_124900
    ctx->pc = 0x1F4C18u;
    SET_GPR_U32(ctx, 31, 0x1F4C20u);
    ctx->pc = 0x1F4C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4C18u;
    // 0x1f4c1c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1F4C18u, 0x1F4C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4C20u;
label_1f4c20:
    // 0x1f4c20: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1f4c20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1f4c24: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f4c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4c28: 0xa2200013  sb          $zero, 0x13($s1)
    ctx->pc = 0x1f4c28u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f4c2c: 0xa2200017  sb          $zero, 0x17($s1)
    ctx->pc = 0x1f4c2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f4c30: 0xa2200014  sb          $zero, 0x14($s1)
    ctx->pc = 0x1f4c30u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f4c34: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x1f4c34u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f4c38: 0xa2200015  sb          $zero, 0x15($s1)
    ctx->pc = 0x1f4c38u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f4c3c: 0xa2200019  sb          $zero, 0x19($s1)
    ctx->pc = 0x1f4c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f4c40: 0xa2200016  sb          $zero, 0x16($s1)
    ctx->pc = 0x1f4c40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f4c44: 0xa220001a  sb          $zero, 0x1A($s1)
    ctx->pc = 0x1f4c44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 0));
label_1f4c48:
    // 0x1f4c48: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1F4C48u;
    SET_GPR_U32(ctx, 31, 0x1F4C50u);
    ctx->pc = 0x1F4C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4C48u;
    // 0x1f4c4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1F4C48u, 0x1F4C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4C50u;
label_1f4c50:
    // 0x1f4c50: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f4c50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f4c54: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1f4c54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1f4c58: 0x0  nop
    ctx->pc = 0x1f4c58u;
    // NOP
    // 0x1f4c5c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F4C5Cu;
    {
        const bool branch_taken_0x1f4c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4c5c) {
            ctx->pc = 0x1F4C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4c48;
        }
    }
    ctx->pc = 0x1F4C64u;
    // 0x1f4c64: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1F4C64u;
    SET_GPR_U32(ctx, 31, 0x1F4C6Cu);
    ctx->pc = 0x1F4C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4C64u;
    // 0x1f4c68: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1F4C64u, 0x1F4C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4C6Cu;
label_1f4c6c:
    // 0x1f4c6c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x1f4c6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x1f4c70: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1F4C70u;
    SET_GPR_U32(ctx, 31, 0x1F4C78u);
    ctx->pc = 0x1F4C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4C70u;
    // 0x1f4c74: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1F4C70u, 0x1F4C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4C78u;
label_1f4c78:
    // 0x1f4c78: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x1f4c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x1f4c7c: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1F4C7Cu;
    SET_GPR_U32(ctx, 31, 0x1F4C84u);
    ctx->pc = 0x1F4C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4C7Cu;
    // 0x1f4c80: 0xc62c0008  lwc1        $f12, 0x8($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1F4C7Cu, 0x1F4C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4C84u;
label_1f4c84:
    // 0x1f4c84: 0xa2200011  sb          $zero, 0x11($s1)
    ctx->pc = 0x1f4c84u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f4c88: 0xa2200012  sb          $zero, 0x12($s1)
    ctx->pc = 0x1f4c88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f4c8c: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x1f4c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f4c90: 0xa220001b  sb          $zero, 0x1B($s1)
    ctx->pc = 0x1f4c90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f4c94: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1f4c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f4c98: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f4c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f4c9c: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x1f4c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x1f4ca0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1f4ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f4ca4: 0x8e260024  lw          $a2, 0x24($s1)
    ctx->pc = 0x1f4ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1f4ca8: 0xc04a608  jal         func_129820
    ctx->pc = 0x1F4CA8u;
    SET_GPR_U32(ctx, 31, 0x1F4CB0u);
    ctx->pc = 0x1F4CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4CA8u;
    // 0x1f4cac: 0x26240030  addiu       $a0, $s1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1F4CA8u, 0x1F4CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4CB0u;
label_1f4cb0:
    // 0x1f4cb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f4cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4cb4: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x1F4CB4u;
    SET_GPR_U32(ctx, 31, 0x1F4CBCu);
    ctx->pc = 0x1F4CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4CB4u;
    // 0x1f4cb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x1F4CB4u, 0x1F4CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4CBCu;
label_1f4cbc:
    // 0x1f4cbc: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x1f4cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x1f4cc0: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1F4CC0u;
    SET_GPR_U32(ctx, 31, 0x1F4CC8u);
    ctx->pc = 0x1F4CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4CC0u;
    // 0x1f4cc4: 0xae2000c0  sw          $zero, 0xC0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1F4CC0u, 0x1F4CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4CC8u;
label_1f4cc8:
    // 0x1f4cc8: 0xc074cb0  jal         func_1D32C0
    ctx->pc = 0x1F4CC8u;
    SET_GPR_U32(ctx, 31, 0x1F4CD0u);
    ctx->pc = 0x1F4CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4CC8u;
    // 0x1f4ccc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D32C0u, 0x1F4CC8u, 0x1F4CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4CD0u;
label_1f4cd0:
    // 0x1f4cd0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1F4CD0u;
    SET_GPR_U32(ctx, 31, 0x1F4CD8u);
    ctx->pc = 0x1F4CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4CD0u;
    // 0x1f4cd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1F4CD0u, 0x1F4CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4CD8u;
label_1f4cd8:
    // 0x1f4cd8: 0xae2200c4  sw          $v0, 0xC4($s1)
    ctx->pc = 0x1f4cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 2));
    // 0x1f4cdc: 0x8e3000c4  lw          $s0, 0xC4($s1)
    ctx->pc = 0x1f4cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
    // 0x1f4ce0: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4CE0u;
    {
        const bool branch_taken_0x1f4ce0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4ce0) {
            ctx->pc = 0x1F4CF0u;
            goto label_1f4cf0;
        }
    }
    ctx->pc = 0x1F4CE8u;
    // 0x1f4ce8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1F4CE8u;
    {
        const bool branch_taken_0x1f4ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4CE8u;
        // 0x1f4cec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4ce8) {
            ctx->pc = 0x1F4DE4u;
            goto label_1f4de4;
        }
    }
    ctx->pc = 0x1F4CF0u;
label_1f4cf0:
    // 0x1f4cf0: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1f4cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1f4cf4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1f4cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f4cf8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4CF8u;
    {
        const bool branch_taken_0x1f4cf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F4CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4CF8u;
        // 0x1f4cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4cf8) {
            ctx->pc = 0x1F4D08u;
            goto label_1f4d08;
        }
    }
    ctx->pc = 0x1F4D00u;
    // 0x1f4d00: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1F4D00u;
    {
        const bool branch_taken_0x1f4d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4D00u;
        // 0x1f4d04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4d00) {
            ctx->pc = 0x1F4DE4u;
            goto label_1f4de4;
        }
    }
    ctx->pc = 0x1F4D08u;
label_1f4d08:
    // 0x1f4d08: 0xc074cf8  jal         func_1D33E0
    ctx->pc = 0x1F4D08u;
    SET_GPR_U32(ctx, 31, 0x1F4D10u);
    ctx->pc = 0x1D33E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D33E0u, 0x1F4D08u, 0x1F4D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4D10u;
label_1f4d10:
    // 0x1f4d10: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1f4d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f4d14: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1f4d14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4d18: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1f4d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1f4d1c: 0xc06f420  jal         func_1BD080
    ctx->pc = 0x1F4D1Cu;
    SET_GPR_U32(ctx, 31, 0x1F4D24u);
    ctx->pc = 0x1F4D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4D1Cu;
    // 0x1f4d20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD080u, 0x1F4D1Cu, 0x1F4D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4D24u;
label_1f4d24:
    // 0x1f4d24: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x1f4d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1f4d28: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1f4d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f4d2c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4D2Cu;
    {
        const bool branch_taken_0x1f4d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F4D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4D2Cu;
        // 0x1f4d30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4d2c) {
            ctx->pc = 0x1F4D3Cu;
            goto label_1f4d3c;
        }
    }
    ctx->pc = 0x1F4D34u;
    // 0x1f4d34: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1F4D34u;
    {
        const bool branch_taken_0x1f4d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4D34u;
        // 0x1f4d38: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4d34) {
            ctx->pc = 0x1F4DE8u;
            goto label_1f4de8;
        }
    }
    ctx->pc = 0x1F4D3Cu;
label_1f4d3c:
    // 0x1f4d3c: 0x26100060  addiu       $s0, $s0, 0x60
    ctx->pc = 0x1f4d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x1f4d40: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1f4d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1f4d44: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F4D44u;
    {
        const bool branch_taken_0x1f4d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F4D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4D44u;
        // 0x1f4d48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4d44) {
            ctx->pc = 0x1F4D94u;
            goto label_1f4d94;
        }
    }
    ctx->pc = 0x1F4D4Cu;
    // 0x1f4d4c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1F4D4Cu;
    {
        const bool branch_taken_0x1f4d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4d4c) {
            ctx->pc = 0x1F4DE4u;
            goto label_1f4de4;
        }
    }
    ctx->pc = 0x1F4D54u;
label_1f4d54:
    // 0x1f4d54: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x1f4d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
    // 0x1f4d58: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x1f4d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f4d5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f4d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f4d60: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1f4d60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1f4d64: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1f4d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1f4d68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1f4d68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1f4d6c: 0xac430040  sw          $v1, 0x40($v0)
    ctx->pc = 0x1f4d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 3));
    // 0x1f4d70: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x1f4d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
    // 0x1f4d74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f4d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f4d78: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1f4d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1f4d7c: 0xc05c408  jal         func_171020
    ctx->pc = 0x1F4D7Cu;
    SET_GPR_U32(ctx, 31, 0x1F4D84u);
    ctx->pc = 0x1F4D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4D7Cu;
    // 0x1f4d80: 0xac400080  sw          $zero, 0x80($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171020u, 0x1F4D7Cu, 0x1F4D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4D84u;
label_1f4d84:
    // 0x1f4d84: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x1f4d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
    // 0x1f4d88: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x1f4d88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1f4d8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f4d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f4d90: 0xae2200c0  sw          $v0, 0xC0($s1)
    ctx->pc = 0x1f4d90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
label_1f4d94:
    // 0x1f4d94: 0x0  nop
    ctx->pc = 0x1f4d94u;
    // NOP
    // 0x1f4d98: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1f4d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1f4d9c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1f4d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f4da0: 0x1462ffec  bne         $v1, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F4DA0u;
    {
        const bool branch_taken_0x1f4da0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4DA0u;
        // 0x1f4da4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4da0) {
            ctx->pc = 0x1F4D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4d54;
        }
    }
    ctx->pc = 0x1F4DA8u;
    // 0x1f4da8: 0xc074cf8  jal         func_1D33E0
    ctx->pc = 0x1F4DA8u;
    SET_GPR_U32(ctx, 31, 0x1F4DB0u);
    ctx->pc = 0x1D33E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D33E0u, 0x1F4DA8u, 0x1F4DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4DB0u;
label_1f4db0:
    // 0x1f4db0: 0x8e05ffd0  lw          $a1, -0x30($s0)
    ctx->pc = 0x1f4db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967248)));
    // 0x1f4db4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1f4db4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4db8: 0x2604ffe0  addiu       $a0, $s0, -0x20
    ctx->pc = 0x1f4db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967264));
    // 0x1f4dbc: 0xc06f420  jal         func_1BD080
    ctx->pc = 0x1F4DBCu;
    SET_GPR_U32(ctx, 31, 0x1F4DC4u);
    ctx->pc = 0x1F4DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4DBCu;
    // 0x1f4dc0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD080u, 0x1F4DBCu, 0x1F4DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4DC4u;
label_1f4dc4:
    // 0x1f4dc4: 0x7a02ffe0  lq          $v0, -0x20($s0)
    ctx->pc = 0x1f4dc4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 4294967264)));
    // 0x1f4dc8: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f4dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f4dcc: 0x24844e00  addiu       $a0, $a0, 0x4E00
    ctx->pc = 0x1f4dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19968));
    // 0x1f4dd0: 0x7e220030  sq          $v0, 0x30($s1)
    ctx->pc = 0x1f4dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 2));
    // 0x1f4dd4: 0x8e02ffd0  lw          $v0, -0x30($s0)
    ctx->pc = 0x1f4dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967248)));
    // 0x1f4dd8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1F4DD8u;
    SET_GPR_U32(ctx, 31, 0x1F4DE0u);
    ctx->pc = 0x1F4DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4DD8u;
    // 0x1f4ddc: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1F4DD8u, 0x1F4DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4DE0u;
label_1f4de0:
    // 0x1f4de0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f4de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f4de4:
    // 0x1f4de4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f4de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1f4de8:
    // 0x1f4de8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f4de8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4dec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f4decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f4df0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f4df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f4df4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4DF4u;
        // 0x1f4df8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4DFCu;
    // 0x1f4dfc: 0x0  nop
    ctx->pc = 0x1f4dfcu;
    // NOP
    ctx->pc = 0x1f4e00u;
}
