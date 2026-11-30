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

// Function: sub_001C4B30
// Address: 0x1c4b30 - 0x1c4ce0
void sub_001C4B30_0x1c4b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4B30_0x1c4b30");
#endif

    switch (ctx->pc) {
        case 0x1c4b80u: goto label_1c4b80;
        case 0x1c4b98u: goto label_1c4b98;
        case 0x1c4bd0u: goto label_1c4bd0;
        case 0x1c4bf8u: goto label_1c4bf8;
        case 0x1c4c0cu: goto label_1c4c0c;
        case 0x1c4c24u: goto label_1c4c24;
        case 0x1c4c30u: goto label_1c4c30;
        case 0x1c4c54u: goto label_1c4c54;
        case 0x1c4c90u: goto label_1c4c90;
        default: break;
    }

    ctx->pc = 0x1c4b30u;

    // 0x1c4b30: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1c4b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x1c4b34: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c4b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c4b38: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c4b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c4b3c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c4b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c4b40: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c4b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c4b44: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1c4b44u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b48: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c4b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c4b4c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c4b4cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b50: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c4b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c4b54: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c4b54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c4b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c4b5c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c4b5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c4b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c4b64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c4b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c4b68: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c4b68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c4b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c4b70: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1c4b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c4b74: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1c4b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1c4b78: 0x8cbe02f8  lw          $fp, 0x2F8($a1)
    ctx->pc = 0x1c4b78u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1c4b7c: 0x0  nop
    ctx->pc = 0x1c4b7cu;
    // NOP
label_1c4b80:
    // 0x1c4b80: 0x3d61021  addu        $v0, $fp, $s6
    ctx->pc = 0x1c4b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 22)));
    // 0x1c4b84: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1c4b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c4b88: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x1c4b88u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c4b8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c4b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b90: 0xc045e42  jal         func_117908
    ctx->pc = 0x1C4B90u;
    SET_GPR_U32(ctx, 31, 0x1C4B98u);
    ctx->pc = 0x1C4B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4B90u;
    // 0x1c4b94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1C4B90u, 0x1C4B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4B98u;
label_1c4b98:
    // 0x1c4b98: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1c4b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c4b9c: 0x26860190  addiu       $a2, $s4, 0x190
    ctx->pc = 0x1c4b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 400));
    // 0x1c4ba0: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1c4ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c4ba4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c4ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c4ba8: 0x529821  addu        $s3, $v0, $s2
    ctx->pc = 0x1c4ba8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1c4bac: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1c4bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4bb0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c4bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c4bb4: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c4bb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c4bb8: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x1c4bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4bbc: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c4bbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c4bc0: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x1c4bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4bc4: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c4bc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c4bc8: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x1c4bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x1c4bcc: 0x0  nop
    ctx->pc = 0x1c4bccu;
    // NOP
label_1c4bd0:
    // 0x1c4bd0: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1c4bd0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c4bd4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1c4bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1c4bd8: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1c4bd8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1c4bdc: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1c4bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1c4be0: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1c4be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1c4be4: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1c4be4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1c4be8: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C4BE8u;
    {
        const bool branch_taken_0x1c4be8 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1C4BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4BE8u;
        // 0x1c4bec: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4be8) {
            ctx->pc = 0x1C4BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4bd0;
        }
    }
    ctx->pc = 0x1C4BF0u;
    // 0x1c4bf0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c4bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4bf4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c4bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c4bf8:
    // 0x1c4bf8: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1c4bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1c4bfc: 0x244400f0  addiu       $a0, $v0, 0xF0
    ctx->pc = 0x1c4bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1c4c00: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c4c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4c04: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C4C04u;
    SET_GPR_U32(ctx, 31, 0x1C4C0Cu);
    ctx->pc = 0x1C4C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4C04u;
    // 0x1c4c08: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C4C04u, 0x1C4C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4C0Cu;
label_1c4c0c:
    // 0x1c4c0c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c4c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c4c10: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1c4c10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c4c14: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1C4C14u;
    {
        const bool branch_taken_0x1c4c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4C14u;
        // 0x1c4c18: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4c14) {
            ctx->pc = 0x1C4BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4bf8;
        }
    }
    ctx->pc = 0x1C4C1Cu;
    // 0x1c4c1c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C4C1Cu;
    SET_GPR_U32(ctx, 31, 0x1C4C24u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C4C1Cu, 0x1C4C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4C24u;
label_1c4c24:
    // 0x1c4c24: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1c4c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c4c28: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1C4C28u;
    SET_GPR_U32(ctx, 31, 0x1C4C30u);
    ctx->pc = 0x1C4C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4C28u;
    // 0x1c4c2c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1C4C28u, 0x1C4C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4C30u;
label_1c4c30:
    // 0x1c4c30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c4c30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4c34: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C4C34u;
    {
        const bool branch_taken_0x1c4c34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4c34) {
            ctx->pc = 0x1C4C94u;
            goto label_1c4c94;
        }
    }
    ctx->pc = 0x1C4C3Cu;
    // 0x1c4c3c: 0x8e900030  lw          $s0, 0x30($s4)
    ctx->pc = 0x1c4c3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x1c4c40: 0x26840124  addiu       $a0, $s4, 0x124
    ctx->pc = 0x1c4c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 292));
    // 0x1c4c44: 0xae950000  sw          $s5, 0x0($s4)
    ctx->pc = 0x1c4c44u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 21));
    // 0x1c4c48: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1c4c48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c4c4c: 0xc051a20  jal         func_146880
    ctx->pc = 0x1C4C4Cu;
    SET_GPR_U32(ctx, 31, 0x1C4C54u);
    ctx->pc = 0x1C4C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4C4Cu;
    // 0x1c4c50: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1C4C4Cu, 0x1C4C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4C54u;
label_1c4c54:
    // 0x1c4c54: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1c4c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c4c58: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1c4c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1c4c5c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1c4c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1c4c60: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1c4c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1c4c64: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1c4c64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4c68: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c4c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c4c6c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1c4c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c4c70: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1c4c70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4c74: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c4c74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4c78: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1c4c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1c4c7c: 0x83a821  addu        $s5, $a0, $v1
    ctx->pc = 0x1c4c7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1c4c80: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1c4c80u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1c4c84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c4c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4c88: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1C4C88u;
    SET_GPR_U32(ctx, 31, 0x1C4C90u);
    ctx->pc = 0x1C4C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4C88u;
    // 0x1c4c8c: 0x7e8202a0  sq          $v0, 0x2A0($s4) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 20), 672), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1C4C88u, 0x1C4C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4C90u;
label_1c4c90:
    // 0x1c4c90: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c4c90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4c94:
    // 0x1c4c94: 0x0  nop
    ctx->pc = 0x1c4c94u;
    // NOP
    // 0x1c4c98: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1c4c98u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1c4c9c: 0x2ae2000f  slti        $v0, $s7, 0xF
    ctx->pc = 0x1c4c9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1c4ca0: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1c4ca0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1c4ca4: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x1C4CA4u;
    {
        const bool branch_taken_0x1c4ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4CA4u;
        // 0x1c4ca8: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4ca4) {
            ctx->pc = 0x1C4B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4b80;
        }
    }
    ctx->pc = 0x1C4CACu;
    // 0x1c4cac: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1c4cacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4cb0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c4cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c4cb4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c4cb4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c4cb8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c4cb8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c4cbc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c4cbcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c4cc0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c4cc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c4cc4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c4cc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c4cc8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c4cc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c4ccc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c4cccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c4cd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c4cd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4cd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c4cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4CD8u;
        // 0x1c4cdc: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4CE0u;
}
