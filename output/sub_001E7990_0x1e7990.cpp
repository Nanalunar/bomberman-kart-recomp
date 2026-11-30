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

// Function: sub_001E7990
// Address: 0x1e7990 - 0x1e7ca0
void sub_001E7990_0x1e7990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7990_0x1e7990");
#endif

    switch (ctx->pc) {
        case 0x1e79d0u: goto label_1e79d0;
        case 0x1e79e8u: goto label_1e79e8;
        case 0x1e7a1cu: goto label_1e7a1c;
        case 0x1e7a34u: goto label_1e7a34;
        case 0x1e7a58u: goto label_1e7a58;
        case 0x1e7a68u: goto label_1e7a68;
        case 0x1e7a74u: goto label_1e7a74;
        case 0x1e7a84u: goto label_1e7a84;
        case 0x1e7aecu: goto label_1e7aec;
        case 0x1e7af4u: goto label_1e7af4;
        case 0x1e7b14u: goto label_1e7b14;
        case 0x1e7b2cu: goto label_1e7b2c;
        case 0x1e7b3cu: goto label_1e7b3c;
        case 0x1e7b6cu: goto label_1e7b6c;
        case 0x1e7b84u: goto label_1e7b84;
        case 0x1e7bc4u: goto label_1e7bc4;
        case 0x1e7be8u: goto label_1e7be8;
        case 0x1e7c24u: goto label_1e7c24;
        case 0x1e7c38u: goto label_1e7c38;
        case 0x1e7c4cu: goto label_1e7c4c;
        case 0x1e7c78u: goto label_1e7c78;
        default: break;
    }

    ctx->pc = 0x1e7990u;

    // 0x1e7990: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1e7990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1e7994: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e7994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1e7998: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1e7998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1e799c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e799cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e79a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e79a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e79a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e79a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e79a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e79a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e79ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e79acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e79b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e79b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e79b4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1e79b4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1e79b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1e79b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e79bc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1e79bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e79c0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1e79c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e79c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e79c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e79c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E79C8u;
    {
        const bool branch_taken_0x1e79c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E79CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79C8u;
        // 0x1e79cc: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e79c8) {
            ctx->pc = 0x1E79F0u;
            goto label_1e79f0;
        }
    }
    ctx->pc = 0x1E79D0u;
label_1e79d0:
    // 0x1e79d0: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E79D0u;
    {
        const bool branch_taken_0x1e79d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E79D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79D0u;
        // 0x1e79d4: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e79d0) {
            ctx->pc = 0x1E7A00u;
            goto label_1e7a00;
        }
    }
    ctx->pc = 0x1E79D8u;
    // 0x1e79d8: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1e79d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1e79dc: 0x244417b0  addiu       $a0, $v0, 0x17B0
    ctx->pc = 0x1e79dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6064));
    // 0x1e79e0: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1E79E0u;
    SET_GPR_U32(ctx, 31, 0x1E79E8u);
    ctx->pc = 0x1E79E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E79E0u;
    // 0x1e79e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1E79E0u, 0x1E79E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E79E8u;
label_1e79e8:
    // 0x1e79e8: 0x2652005c  addiu       $s2, $s2, 0x5C
    ctx->pc = 0x1e79e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
    // 0x1e79ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e79ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1e79f0:
    // 0x1e79f0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1e79f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1e79f4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1e79f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e79f8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1E79F8u;
    {
        const bool branch_taken_0x1e79f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E79FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79F8u;
        // 0x1e79fc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e79f8) {
            ctx->pc = 0x1E79D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e79d0;
        }
    }
    ctx->pc = 0x1E7A00u;
label_1e7a00:
    // 0x1e7a00: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1e7a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1e7a04: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e7a04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e7a08: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e7a08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e7a0c: 0x3c02c248  lui         $v0, 0xC248
    ctx->pc = 0x1e7a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49736 << 16));
    // 0x1e7a10: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e7a10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e7a14: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E7A14u;
    SET_GPR_U32(ctx, 31, 0x1E7A1Cu);
    ctx->pc = 0x1E7A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7A14u;
    // 0x1e7a18: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E7A14u, 0x1E7A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7A1Cu;
label_1e7a1c:
    // 0x1e7a1c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e7a1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e7a20: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e7a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e7a24: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e7a24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e7a28: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1e7a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1e7a2c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E7A2Cu;
    SET_GPR_U32(ctx, 31, 0x1E7A34u);
    ctx->pc = 0x1E7A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7A2Cu;
    // 0x1e7a30: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E7A2Cu, 0x1E7A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7A34u;
label_1e7a34:
    // 0x1e7a34: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1e7a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e7a38: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e7a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e7a3c: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x1e7a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x1e7a40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e7a40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e7a44: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e7a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e7a48: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1e7a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1e7a4c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1e7a4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7a50: 0xc045d64  jal         func_117590
    ctx->pc = 0x1E7A50u;
    SET_GPR_U32(ctx, 31, 0x1E7A58u);
    ctx->pc = 0x1E7A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7A50u;
    // 0x1e7a54: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1E7A50u, 0x1E7A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7A58u;
label_1e7a58:
    // 0x1e7a58: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1e7a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1e7a5c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1e7a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e7a60: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1E7A60u;
    SET_GPR_U32(ctx, 31, 0x1E7A68u);
    ctx->pc = 0x1E7A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7A60u;
    // 0x1e7a64: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1E7A60u, 0x1E7A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7A68u;
label_1e7a68:
    // 0x1e7a68: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1e7a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1e7a6c: 0xc046102  jal         func_118408
    ctx->pc = 0x1E7A6Cu;
    SET_GPR_U32(ctx, 31, 0x1E7A74u);
    ctx->pc = 0x1E7A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7A6Cu;
    // 0x1e7a70: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1E7A6Cu, 0x1E7A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7A74u;
label_1e7a74:
    // 0x1e7a74: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e7a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e7a78: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1e7a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1e7a7c: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E7A7Cu;
    SET_GPR_U32(ctx, 31, 0x1E7A84u);
    ctx->pc = 0x1E7A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7A7Cu;
    // 0x1e7a80: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E7A7Cu, 0x1E7A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7A84u;
label_1e7a84:
    // 0x1e7a84: 0xc7a400b0  lwc1        $f4, 0xB0($sp)
    ctx->pc = 0x1e7a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e7a88: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e7a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e7a8c: 0xc6030090  lwc1        $f3, 0x90($s0)
    ctx->pc = 0x1e7a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e7a90: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1e7a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e7a94: 0xc6020080  lwc1        $f2, 0x80($s0)
    ctx->pc = 0x1e7a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e7a98: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1e7a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e7a9c: 0xc7a100b4  lwc1        $f1, 0xB4($sp)
    ctx->pc = 0x1e7a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7aa0: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x1e7aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7aa4: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x1e7aa4u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x1e7aa8: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x1e7aa8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1e7aac: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1e7aacu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1e7ab0: 0xe7a200a0  swc1        $f2, 0xA0($sp)
    ctx->pc = 0x1e7ab0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1e7ab4: 0x460008c7  neg.s       $f3, $f1
    ctx->pc = 0x1e7ab4u;
    ctx->f[3] = FPU_NEG_S(ctx->f[1]);
    // 0x1e7ab8: 0xc6010094  lwc1        $f1, 0x94($s0)
    ctx->pc = 0x1e7ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7abc: 0x46000087  neg.s       $f2, $f0
    ctx->pc = 0x1e7abcu;
    ctx->f[2] = FPU_NEG_S(ctx->f[0]);
    // 0x1e7ac0: 0xc6000084  lwc1        $f0, 0x84($s0)
    ctx->pc = 0x1e7ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7ac4: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x1e7ac4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x1e7ac8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e7ac8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e7acc: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x1e7accu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x1e7ad0: 0xc6010098  lwc1        $f1, 0x98($s0)
    ctx->pc = 0x1e7ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7ad4: 0xc6000088  lwc1        $f0, 0x88($s0)
    ctx->pc = 0x1e7ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7ad8: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1e7ad8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1e7adc: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x1e7adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x1e7ae0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e7ae0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e7ae4: 0xc046950  jal         func_11A540
    ctx->pc = 0x1E7AE4u;
    SET_GPR_U32(ctx, 31, 0x1E7AECu);
    ctx->pc = 0x1E7AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7AE4u;
    // 0x1e7ae8: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x1E7AE4u, 0x1E7AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7AECu;
label_1e7aec:
    // 0x1e7aec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e7aecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7af0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e7af0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e7af4:
    // 0x1e7af4: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1e7af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1e7af8: 0x8c421a24  lw          $v0, 0x1A24($v0)
    ctx->pc = 0x1e7af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6692)));
    // 0x1e7afc: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1E7AFCu;
    {
        const bool branch_taken_0x1e7afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7AFCu;
        // 0x1e7b00: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7afc) {
            ctx->pc = 0x1E7BC4u;
            goto label_1e7bc4;
        }
    }
    ctx->pc = 0x1E7B04u;
    // 0x1e7b04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e7b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7b08: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e7b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e7b0c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1E7B0Cu;
    SET_GPR_U32(ctx, 31, 0x1E7B14u);
    ctx->pc = 0x1E7B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B0Cu;
    // 0x1e7b10: 0xac431a24  sw          $v1, 0x1A24($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 6692), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1E7B0Cu, 0x1E7B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B14u;
label_1e7b14:
    // 0x1e7b14: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1e7b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1e7b18: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e7b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e7b1c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7b20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e7b20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e7b24: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1E7B24u;
    SET_GPR_U32(ctx, 31, 0x1E7B2Cu);
    ctx->pc = 0x1E7B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B24u;
    // 0x1e7b28: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1E7B24u, 0x1E7B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B2Cu;
label_1e7b2c:
    // 0x1e7b2c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1e7b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1e7b30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e7b30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e7b34: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1E7B34u;
    SET_GPR_U32(ctx, 31, 0x1E7B3Cu);
    ctx->pc = 0x1E7B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B34u;
    // 0x1e7b38: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1E7B34u, 0x1E7B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B3Cu;
label_1e7b3c:
    // 0x1e7b3c: 0x304401ff  andi        $a0, $v0, 0x1FF
    ctx->pc = 0x1e7b3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1e7b40: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e7b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e7b44: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e7b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7b48: 0x118900  sll         $s1, $s1, 4
    ctx->pc = 0x1e7b48u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1e7b4c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e7b4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e7b50: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1e7b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1e7b54: 0x24527230  addiu       $s2, $v0, 0x7230
    ctx->pc = 0x1e7b54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 29232));
    // 0x1e7b58: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1e7b58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1e7b5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e7b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7b60: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1e7b60u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1e7b64: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E7B64u;
    SET_GPR_U32(ctx, 31, 0x1E7B6Cu);
    ctx->pc = 0x1E7B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B64u;
    // 0x1e7b68: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E7B64u, 0x1E7B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B6Cu;
label_1e7b6c:
    // 0x1e7b6c: 0x3c023ba3  lui         $v0, 0x3BA3
    ctx->pc = 0x1e7b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15267 << 16));
    // 0x1e7b70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e7b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7b74: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1e7b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1e7b78: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e7b78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e7b7c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E7B7Cu;
    SET_GPR_U32(ctx, 31, 0x1E7B84u);
    ctx->pc = 0x1E7B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B7Cu;
    // 0x1e7b80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E7B7Cu, 0x1E7B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B84u;
label_1e7b84:
    // 0x1e7b84: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x1e7b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1e7b88: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1e7b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1e7b8c: 0xc4627234  lwc1        $f2, 0x7234($v1)
    ctx->pc = 0x1e7b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 29236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e7b90: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1e7b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1e7b94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e7b94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e7b98: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1e7b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1e7b9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e7b9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e7ba0: 0x0  nop
    ctx->pc = 0x1e7ba0u;
    // NOP
    // 0x1e7ba4: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1e7ba4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1e7ba8: 0xe4617234  swc1        $f1, 0x7234($v1)
    ctx->pc = 0x1e7ba8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 29236), bits); }
    // 0x1e7bac: 0x7a020080  lq          $v0, 0x80($s0)
    ctx->pc = 0x1e7bacu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x1e7bb0: 0x7c626230  sq          $v0, 0x6230($v1)
    ctx->pc = 0x1e7bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 25136), GPR_VEC(ctx, 2));
    // 0x1e7bb4: 0xc4616234  lwc1        $f1, 0x6234($v1)
    ctx->pc = 0x1e7bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 25140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7bb8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e7bb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e7bbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7BBCu;
    {
        const bool branch_taken_0x1e7bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7BBCu;
        // 0x1e7bc0: 0xe4606234  swc1        $f0, 0x6234($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 25140), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7bbc) {
            ctx->pc = 0x1E7BD4u;
            goto label_1e7bd4;
        }
    }
    ctx->pc = 0x1E7BC4u;
label_1e7bc4:
    // 0x1e7bc4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e7bc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e7bc8: 0x2a220100  slti        $v0, $s1, 0x100
    ctx->pc = 0x1e7bc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1e7bcc: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x1E7BCCu;
    {
        const bool branch_taken_0x1e7bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7BCCu;
        // 0x1e7bd0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7bcc) {
            ctx->pc = 0x1E7AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7af4;
        }
    }
    ctx->pc = 0x1E7BD4u;
label_1e7bd4:
    // 0x1e7bd4: 0x0  nop
    ctx->pc = 0x1e7bd4u;
    // NOP
    // 0x1e7bd8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1e7bd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7bdc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e7bdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7be0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e7be0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7be4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e7be4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e7be8:
    // 0x1e7be8: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x1e7be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1e7bec: 0x8c821a24  lw          $v0, 0x1A24($a0)
    ctx->pc = 0x1e7becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6692)));
    // 0x1e7bf0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E7BF0u;
    {
        const bool branch_taken_0x1e7bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7BF0u;
        // 0x1e7bf4: 0x24831a24  addiu       $v1, $a0, 0x1A24 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 6692));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7bf0) {
            ctx->pc = 0x1E7C4Cu;
            goto label_1e7c4c;
        }
    }
    ctx->pc = 0x1E7BF8u;
    // 0x1e7bf8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e7bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e7bfc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e7bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1e7c00: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e7c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e7c04: 0x28410101  slti        $at, $v0, 0x101
    ctx->pc = 0x1e7c04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x1e7c08: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E7C08u;
    {
        const bool branch_taken_0x1e7c08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7c08) {
            ctx->pc = 0x1E7C14u;
            goto label_1e7c14;
        }
    }
    ctx->pc = 0x1E7C10u;
    // 0x1e7c10: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1e7c10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1e7c14:
    // 0x1e7c14: 0x0  nop
    ctx->pc = 0x1e7c14u;
    // NOP
    // 0x1e7c18: 0x84851e24  lh          $a1, 0x1E24($a0)
    ctx->pc = 0x1e7c18u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 7716)));
    // 0x1e7c1c: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x1E7C1Cu;
    SET_GPR_U32(ctx, 31, 0x1E7C24u);
    ctx->pc = 0x1E7C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7C1Cu;
    // 0x1e7c20: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x1E7C1Cu, 0x1E7C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7C24u;
label_1e7c24:
    // 0x1e7c24: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x1e7c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1e7c28: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1e7c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e7c2c: 0x24442230  addiu       $a0, $v0, 0x2230
    ctx->pc = 0x1e7c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8752));
    // 0x1e7c30: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1E7C30u;
    SET_GPR_U32(ctx, 31, 0x1E7C38u);
    ctx->pc = 0x1E7C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7C30u;
    // 0x1e7c34: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1E7C30u, 0x1E7C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7C38u;
label_1e7c38:
    // 0x1e7c38: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x1e7c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1e7c3c: 0x24446230  addiu       $a0, $v0, 0x6230
    ctx->pc = 0x1e7c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 25136));
    // 0x1e7c40: 0x24467230  addiu       $a2, $v0, 0x7230
    ctx->pc = 0x1e7c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 29232));
    // 0x1e7c44: 0xc04604a  jal         func_118128
    ctx->pc = 0x1E7C44u;
    SET_GPR_U32(ctx, 31, 0x1E7C4Cu);
    ctx->pc = 0x1E7C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7C44u;
    // 0x1e7c48: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1E7C44u, 0x1E7C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7C4Cu;
label_1e7c4c:
    // 0x1e7c4c: 0x0  nop
    ctx->pc = 0x1e7c4cu;
    // NOP
    // 0x1e7c50: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e7c50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e7c54: 0x2a820100  slti        $v0, $s4, 0x100
    ctx->pc = 0x1e7c54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1e7c58: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1e7c58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1e7c5c: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1e7c5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1e7c60: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1E7C60u;
    {
        const bool branch_taken_0x1e7c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C60u;
        // 0x1e7c64: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7c60) {
            ctx->pc = 0x1E7BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7be8;
        }
    }
    ctx->pc = 0x1E7C68u;
    // 0x1e7c68: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e7c68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e7c6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e7c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7c70: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1E7C70u;
    SET_GPR_U32(ctx, 31, 0x1E7C78u);
    ctx->pc = 0x1E7C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7C70u;
    // 0x1e7c74: 0x24846a50  addiu       $a0, $a0, 0x6A50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1E7C70u, 0x1E7C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7C78u;
label_1e7c78:
    // 0x1e7c78: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e7c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e7c7c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1e7c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1e7c80: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1e7c80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e7c84: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e7c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e7c88: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e7c88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e7c8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e7c8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e7c90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e7c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7c94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e7c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7c98: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C98u;
        // 0x1e7c9c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7CA0u;
}
