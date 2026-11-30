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

// Function: sub_001E1AA0
// Address: 0x1e1aa0 - 0x1e1c10
void sub_001E1AA0_0x1e1aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1AA0_0x1e1aa0");
#endif

    switch (ctx->pc) {
        case 0x1e1ab4u: goto label_1e1ab4;
        case 0x1e1ad4u: goto label_1e1ad4;
        case 0x1e1b2cu: goto label_1e1b2c;
        case 0x1e1b68u: goto label_1e1b68;
        case 0x1e1b80u: goto label_1e1b80;
        case 0x1e1b94u: goto label_1e1b94;
        case 0x1e1b9cu: goto label_1e1b9c;
        case 0x1e1bb0u: goto label_1e1bb0;
        case 0x1e1bc4u: goto label_1e1bc4;
        case 0x1e1bdcu: goto label_1e1bdc;
        case 0x1e1bf0u: goto label_1e1bf0;
        default: break;
    }

    ctx->pc = 0x1e1aa0u;

    // 0x1e1aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e1aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e1aa4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e1aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e1aa8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e1aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e1aac: 0xc049240  jal         func_124900
    ctx->pc = 0x1E1AACu;
    SET_GPR_U32(ctx, 31, 0x1E1AB4u);
    ctx->pc = 0x1E1AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1AACu;
    // 0x1e1ab0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1E1AACu, 0x1E1AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1AB4u;
label_1e1ab4:
    // 0x1e1ab4: 0xae020144  sw          $v0, 0x144($s0)
    ctx->pc = 0x1e1ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 324), GPR_U32(ctx, 2));
    // 0x1e1ab8: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e1ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e1abc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1e1abcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1e1ac0: 0x24841c10  addiu       $a0, $a0, 0x1C10
    ctx->pc = 0x1e1ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7184));
    // 0x1e1ac4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1e1ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1e1ac8: 0xae001d7c  sw          $zero, 0x1D7C($s0)
    ctx->pc = 0x1e1ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7548), GPR_U32(ctx, 0));
    // 0x1e1acc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1E1ACCu;
    SET_GPR_U32(ctx, 31, 0x1E1AD4u);
    ctx->pc = 0x1E1AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1ACCu;
    // 0x1e1ad0: 0xae001d80  sw          $zero, 0x1D80($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7552), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1E1ACCu, 0x1E1AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1AD4u;
label_1e1ad4:
    // 0x1e1ad4: 0xa2001d60  sb          $zero, 0x1D60($s0)
    ctx->pc = 0x1e1ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7520), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e1ad8: 0xae001d64  sw          $zero, 0x1D64($s0)
    ctx->pc = 0x1e1ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7524), GPR_U32(ctx, 0));
    // 0x1e1adc: 0xae001d68  sw          $zero, 0x1D68($s0)
    ctx->pc = 0x1e1adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 0));
    // 0x1e1ae0: 0xae001d6c  sw          $zero, 0x1D6C($s0)
    ctx->pc = 0x1e1ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7532), GPR_U32(ctx, 0));
    // 0x1e1ae4: 0xae001d70  sw          $zero, 0x1D70($s0)
    ctx->pc = 0x1e1ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 0));
    // 0x1e1ae8: 0xae001d74  sw          $zero, 0x1D74($s0)
    ctx->pc = 0x1e1ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 0));
    // 0x1e1aec: 0xae001d68  sw          $zero, 0x1D68($s0)
    ctx->pc = 0x1e1aecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 0));
    // 0x1e1af0: 0xae001d6c  sw          $zero, 0x1D6C($s0)
    ctx->pc = 0x1e1af0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7532), GPR_U32(ctx, 0));
    // 0x1e1af4: 0xae001d70  sw          $zero, 0x1D70($s0)
    ctx->pc = 0x1e1af4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 0));
    // 0x1e1af8: 0xae001d74  sw          $zero, 0x1D74($s0)
    ctx->pc = 0x1e1af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 0));
    // 0x1e1afc: 0xae001d68  sw          $zero, 0x1D68($s0)
    ctx->pc = 0x1e1afcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 0));
    // 0x1e1b00: 0xae001d6c  sw          $zero, 0x1D6C($s0)
    ctx->pc = 0x1e1b00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7532), GPR_U32(ctx, 0));
    // 0x1e1b04: 0xae001d70  sw          $zero, 0x1D70($s0)
    ctx->pc = 0x1e1b04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 0));
    // 0x1e1b08: 0xae001d74  sw          $zero, 0x1D74($s0)
    ctx->pc = 0x1e1b08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 0));
    // 0x1e1b0c: 0xae001d68  sw          $zero, 0x1D68($s0)
    ctx->pc = 0x1e1b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 0));
    // 0x1e1b10: 0xae001d6c  sw          $zero, 0x1D6C($s0)
    ctx->pc = 0x1e1b10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7532), GPR_U32(ctx, 0));
    // 0x1e1b14: 0xae001d70  sw          $zero, 0x1D70($s0)
    ctx->pc = 0x1e1b14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 0));
    // 0x1e1b18: 0xae001d74  sw          $zero, 0x1D74($s0)
    ctx->pc = 0x1e1b18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 0));
    // 0x1e1b1c: 0xa2001d84  sb          $zero, 0x1D84($s0)
    ctx->pc = 0x1e1b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7556), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e1b20: 0xae000140  sw          $zero, 0x140($s0)
    ctx->pc = 0x1e1b20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 0));
    // 0x1e1b24: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E1B24u;
    SET_GPR_U32(ctx, 31, 0x1E1B2Cu);
    ctx->pc = 0x1E1B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1B24u;
    // 0x1e1b28: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E1B24u, 0x1E1B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B2Cu;
label_1e1b2c:
    // 0x1e1b2c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e1b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e1b30: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E1B30u;
    {
        const bool branch_taken_0x1e1b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E1B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1B30u;
        // 0x1e1b34: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1b30) {
            ctx->pc = 0x1E1B9Cu;
            goto label_1e1b9c;
        }
    }
    ctx->pc = 0x1E1B38u;
    // 0x1e1b38: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E1B38u;
    {
        const bool branch_taken_0x1e1b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e1b38) {
            ctx->pc = 0x1E1B68u;
            goto label_1e1b68;
        }
    }
    ctx->pc = 0x1E1B40u;
    // 0x1e1b40: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1e1b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e1b44: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1B44u;
    {
        const bool branch_taken_0x1e1b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1B44u;
        // 0x1e1b48: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1b44) {
            ctx->pc = 0x1E1B68u;
            goto label_1e1b68;
        }
    }
    ctx->pc = 0x1E1B4Cu;
    // 0x1e1b4c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1B4Cu;
    {
        const bool branch_taken_0x1e1b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e1b4c) {
            ctx->pc = 0x1E1B68u;
            goto label_1e1b68;
        }
    }
    ctx->pc = 0x1E1B54u;
    // 0x1e1b54: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1e1b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e1b58: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1B58u;
    {
        const bool branch_taken_0x1e1b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e1b58) {
            ctx->pc = 0x1E1B68u;
            goto label_1e1b68;
        }
    }
    ctx->pc = 0x1E1B60u;
    // 0x1e1b60: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1E1B60u;
    {
        const bool branch_taken_0x1e1b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1b60) {
            ctx->pc = 0x1E1BC4u;
            goto label_1e1bc4;
        }
    }
    ctx->pc = 0x1E1B68u;
label_1e1b68:
    // 0x1e1b68: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e1b68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e1b6c: 0x3c02c396  lui         $v0, 0xC396
    ctx->pc = 0x1e1b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50070 << 16));
    // 0x1e1b70: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e1b70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e1b74: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1e1b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1e1b78: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E1B78u;
    SET_GPR_U32(ctx, 31, 0x1E1B80u);
    ctx->pc = 0x1E1B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1B78u;
    // 0x1e1b7c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E1B78u, 0x1E1B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B80u;
label_1e1b80:
    // 0x1e1b80: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e1b80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e1b84: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1e1b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1e1b88: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1e1b88u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1e1b8c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E1B8Cu;
    SET_GPR_U32(ctx, 31, 0x1E1B94u);
    ctx->pc = 0x1E1B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1B8Cu;
    // 0x1e1b90: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E1B8Cu, 0x1E1B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B94u;
label_1e1b94:
    // 0x1e1b94: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E1B94u;
    {
        const bool branch_taken_0x1e1b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1b94) {
            ctx->pc = 0x1E1BC4u;
            goto label_1e1bc4;
        }
    }
    ctx->pc = 0x1E1B9Cu;
label_1e1b9c:
    // 0x1e1b9c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e1b9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e1ba0: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1e1ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1e1ba4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1e1ba4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1e1ba8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E1BA8u;
    SET_GPR_U32(ctx, 31, 0x1E1BB0u);
    ctx->pc = 0x1E1BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1BA8u;
    // 0x1e1bac: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E1BA8u, 0x1E1BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1BB0u;
label_1e1bb0:
    // 0x1e1bb0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e1bb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e1bb4: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1e1bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1e1bb8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1e1bb8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1e1bbc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E1BBCu;
    SET_GPR_U32(ctx, 31, 0x1E1BC4u);
    ctx->pc = 0x1E1BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1BBCu;
    // 0x1e1bc0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E1BBCu, 0x1E1BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1BC4u;
label_1e1bc4:
    // 0x1e1bc4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e1bc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e1bc8: 0x3c02c396  lui         $v0, 0xC396
    ctx->pc = 0x1e1bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50070 << 16));
    // 0x1e1bcc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e1bccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e1bd0: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1e1bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1e1bd4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E1BD4u;
    SET_GPR_U32(ctx, 31, 0x1E1BDCu);
    ctx->pc = 0x1E1BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1BD4u;
    // 0x1e1bd8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E1BD4u, 0x1E1BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1BDCu;
label_1e1bdc:
    // 0x1e1bdc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e1bdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e1be0: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1e1be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1e1be4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1e1be4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1e1be8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E1BE8u;
    SET_GPR_U32(ctx, 31, 0x1E1BF0u);
    ctx->pc = 0x1E1BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1BE8u;
    // 0x1e1bec: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E1BE8u, 0x1E1BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1BF0u;
label_1e1bf0:
    // 0x1e1bf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e1bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1bf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e1bf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1bf8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e1bf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1BFCu;
        // 0x1e1c00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1C04u;
    // 0x1e1c04: 0x0  nop
    ctx->pc = 0x1e1c04u;
    // NOP
    // 0x1e1c08: 0x0  nop
    ctx->pc = 0x1e1c08u;
    // NOP
    // 0x1e1c0c: 0x0  nop
    ctx->pc = 0x1e1c0cu;
    // NOP
    ctx->pc = 0x1e1c10u;
}
