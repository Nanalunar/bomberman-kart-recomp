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

// Function: sub_001A4DE0
// Address: 0x1a4de0 - 0x1a4fb0
void sub_001A4DE0_0x1a4de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4DE0_0x1a4de0");
#endif

    switch (ctx->pc) {
        case 0x1a4e04u: goto label_1a4e04;
        case 0x1a4e0cu: goto label_1a4e0c;
        case 0x1a4e28u: goto label_1a4e28;
        case 0x1a4e74u: goto label_1a4e74;
        case 0x1a4e7cu: goto label_1a4e7c;
        case 0x1a4e98u: goto label_1a4e98;
        case 0x1a4ec4u: goto label_1a4ec4;
        case 0x1a4ed4u: goto label_1a4ed4;
        case 0x1a4f04u: goto label_1a4f04;
        case 0x1a4f14u: goto label_1a4f14;
        case 0x1a4f60u: goto label_1a4f60;
        case 0x1a4f68u: goto label_1a4f68;
        case 0x1a4f84u: goto label_1a4f84;
        case 0x1a4f94u: goto label_1a4f94;
        default: break;
    }

    ctx->pc = 0x1a4de0u;

    // 0x1a4de0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1a4de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1a4de4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a4de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a4de8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a4de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a4dec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a4decu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4df0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a4df4: 0x26450410  addiu       $a1, $s2, 0x410
    ctx->pc = 0x1a4df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1040));
    // 0x1a4df8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1a4df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4dfc: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A4DFCu;
    SET_GPR_U32(ctx, 31, 0x1A4E04u);
    ctx->pc = 0x1A4E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4DFCu;
    // 0x1a4e00: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A4DFCu, 0x1A4E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4E04u;
label_1a4e04:
    // 0x1a4e04: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1A4E04u;
    SET_GPR_U32(ctx, 31, 0x1A4E0Cu);
    ctx->pc = 0x1A4E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4E04u;
    // 0x1a4e08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1A4E04u, 0x1A4E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4E0Cu;
label_1a4e0c:
    // 0x1a4e0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4e10: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a4e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a4e14: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a4e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a4e18: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1a4e18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4e1c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a4e1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4e20: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A4E20u;
    SET_GPR_U32(ctx, 31, 0x1A4E28u);
    ctx->pc = 0x1A4E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4E20u;
    // 0x1a4e24: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A4E20u, 0x1A4E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4E28u;
label_1a4e28:
    // 0x1a4e28: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x1a4e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x1a4e2c: 0x7a490410  lq          $t1, 0x410($s2)
    ctx->pc = 0x1a4e2cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 18), 1040)));
    // 0x1a4e30: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1a4e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1a4e34: 0x7a480420  lq          $t0, 0x420($s2)
    ctx->pc = 0x1a4e34u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 18), 1056)));
    // 0x1a4e38: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a4e38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4e3c: 0x7a470430  lq          $a3, 0x430($s2)
    ctx->pc = 0x1a4e3cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 18), 1072)));
    // 0x1a4e40: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1a4e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a4e44: 0x27b00074  addiu       $s0, $sp, 0x74
    ctx->pc = 0x1a4e44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1a4e48: 0x7a430440  lq          $v1, 0x440($s2)
    ctx->pc = 0x1a4e48u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 1088)));
    // 0x1a4e4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a4e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4e50: 0x26460300  addiu       $a2, $s2, 0x300
    ctx->pc = 0x1a4e50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 768));
    // 0x1a4e54: 0x7ca90000  sq          $t1, 0x0($a1)
    ctx->pc = 0x1a4e54u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 9));
    // 0x1a4e58: 0x7ca80010  sq          $t0, 0x10($a1)
    ctx->pc = 0x1a4e58u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 8));
    // 0x1a4e5c: 0x7ca70020  sq          $a3, 0x20($a1)
    ctx->pc = 0x1a4e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 7));
    // 0x1a4e60: 0x7ca30030  sq          $v1, 0x30($a1)
    ctx->pc = 0x1a4e60u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 3));
    // 0x1a4e64: 0xc64104c8  lwc1        $f1, 0x4C8($s2)
    ctx->pc = 0x1a4e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a4e68: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a4e68u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a4e6c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A4E6Cu;
    SET_GPR_U32(ctx, 31, 0x1A4E74u);
    ctx->pc = 0x1A4E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4E6Cu;
    // 0x1a4e70: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A4E6Cu, 0x1A4E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4E74u;
label_1a4e74:
    // 0x1a4e74: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1A4E74u;
    SET_GPR_U32(ctx, 31, 0x1A4E7Cu);
    ctx->pc = 0x1A4E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4E74u;
    // 0x1a4e78: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1A4E74u, 0x1A4E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4E7Cu;
label_1a4e7c:
    // 0x1a4e7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a4e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4e80: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a4e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a4e84: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a4e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a4e88: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1a4e88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4e8c: 0x26480300  addiu       $t0, $s2, 0x300
    ctx->pc = 0x1a4e8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 768));
    // 0x1a4e90: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A4E90u;
    SET_GPR_U32(ctx, 31, 0x1A4E98u);
    ctx->pc = 0x1A4E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4E90u;
    // 0x1a4e94: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A4E90u, 0x1A4E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4E98u;
label_1a4e98:
    // 0x1a4e98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a4e98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4e9c: 0x8e4204b4  lw          $v0, 0x4B4($s2)
    ctx->pc = 0x1a4e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1204)));
    // 0x1a4ea0: 0x28410007  slti        $at, $v0, 0x7
    ctx->pc = 0x1a4ea0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1a4ea4: 0x14200039  bnez        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x1A4EA4u;
    {
        const bool branch_taken_0x1a4ea4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4EA4u;
        // 0x1a4ea8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4ea4) {
            ctx->pc = 0x1A4F8Cu;
            goto label_1a4f8c;
        }
    }
    ctx->pc = 0x1A4EACu;
    // 0x1a4eac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a4eacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a4eb0: 0x3c02c0c0  lui         $v0, 0xC0C0
    ctx->pc = 0x1a4eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49344 << 16));
    // 0x1a4eb4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a4eb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a4eb8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1a4eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1a4ebc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1A4EBCu;
    SET_GPR_U32(ctx, 31, 0x1A4EC4u);
    ctx->pc = 0x1A4EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4EBCu;
    // 0x1a4ec0: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1A4EBCu, 0x1A4EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4EC4u;
label_1a4ec4:
    // 0x1a4ec4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1a4ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1a4ec8: 0x26460410  addiu       $a2, $s2, 0x410
    ctx->pc = 0x1a4ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1040));
    // 0x1a4ecc: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1A4ECCu;
    SET_GPR_U32(ctx, 31, 0x1A4ED4u);
    ctx->pc = 0x1A4ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4ECCu;
    // 0x1a4ed0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1A4ECCu, 0x1A4ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4ED4u;
label_1a4ed4:
    // 0x1a4ed4: 0x7a460410  lq          $a2, 0x410($s2)
    ctx->pc = 0x1a4ed4u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 18), 1040)));
    // 0x1a4ed8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1a4ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a4edc: 0x7a450420  lq          $a1, 0x420($s2)
    ctx->pc = 0x1a4edcu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 1056)));
    // 0x1a4ee0: 0x7a430430  lq          $v1, 0x430($s2)
    ctx->pc = 0x1a4ee0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 1072)));
    // 0x1a4ee4: 0x7a420440  lq          $v0, 0x440($s2)
    ctx->pc = 0x1a4ee4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 1088)));
    // 0x1a4ee8: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1a4ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1a4eec: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1a4eecu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1a4ef0: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x1a4ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x1a4ef4: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x1a4ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x1a4ef8: 0x864504dc  lh          $a1, 0x4DC($s2)
    ctx->pc = 0x1a4ef8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1244)));
    // 0x1a4efc: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x1A4EFCu;
    SET_GPR_U32(ctx, 31, 0x1A4F04u);
    ctx->pc = 0x1A4F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4EFCu;
    // 0x1a4f00: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x1A4EFCu, 0x1A4F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4F04u;
label_1a4f04:
    // 0x1a4f04: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1a4f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a4f08: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1a4f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a4f0c: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1A4F0Cu;
    SET_GPR_U32(ctx, 31, 0x1A4F14u);
    ctx->pc = 0x1A4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4F0Cu;
    // 0x1a4f10: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1A4F0Cu, 0x1A4F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4F14u;
label_1a4f14:
    // 0x1a4f14: 0xc7a40070  lwc1        $f4, 0x70($sp)
    ctx->pc = 0x1a4f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1a4f18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a4f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4f1c: 0xc7a300c0  lwc1        $f3, 0xC0($sp)
    ctx->pc = 0x1a4f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a4f20: 0x26510100  addiu       $s1, $s2, 0x100
    ctx->pc = 0x1a4f20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x1a4f24: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x1a4f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a4f28: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a4f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a4f2c: 0xc7a000c8  lwc1        $f0, 0xC8($sp)
    ctx->pc = 0x1a4f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a4f30: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1a4f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a4f34: 0xc7a200c4  lwc1        $f2, 0xC4($sp)
    ctx->pc = 0x1a4f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a4f38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a4f38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4f3c: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x1a4f3cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1a4f40: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1a4f40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1a4f44: 0xe7a300b0  swc1        $f3, 0xB0($sp)
    ctx->pc = 0x1a4f44u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x1a4f48: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1a4f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a4f4c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1a4f4cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1a4f50: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x1a4f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x1a4f54: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x1a4f54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1a4f58: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A4F58u;
    SET_GPR_U32(ctx, 31, 0x1A4F60u);
    ctx->pc = 0x1A4F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4F58u;
    // 0x1a4f5c: 0xe7a100b4  swc1        $f1, 0xB4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A4F58u, 0x1A4F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4F60u;
label_1a4f60:
    // 0x1a4f60: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1A4F60u;
    SET_GPR_U32(ctx, 31, 0x1A4F68u);
    ctx->pc = 0x1A4F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4F60u;
    // 0x1a4f64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1A4F60u, 0x1A4F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4F68u;
label_1a4f68:
    // 0x1a4f68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4f6c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1a4f6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4f70: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a4f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a4f74: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a4f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a4f78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1a4f78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4f7c: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A4F7Cu;
    SET_GPR_U32(ctx, 31, 0x1A4F84u);
    ctx->pc = 0x1A4F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4F7Cu;
    // 0x1a4f80: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A4F7Cu, 0x1A4F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4F84u;
label_1a4f84:
    // 0x1a4f84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a4f84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4f88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a4f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a4f8c:
    // 0x1a4f8c: 0xc05f6c4  jal         func_17DB10
    ctx->pc = 0x1A4F8Cu;
    SET_GPR_U32(ctx, 31, 0x1A4F94u);
    ctx->pc = 0x1A4F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4F8Cu;
    // 0x1a4f90: 0x264504e0  addiu       $a1, $s2, 0x4E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB10u, 0x1A4F8Cu, 0x1A4F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4F94u;
label_1a4f94:
    // 0x1a4f94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a4f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4f98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a4f98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4f9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a4f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4fa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4FA4u;
        // 0x1a4fa8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4FACu;
    // 0x1a4fac: 0x0  nop
    ctx->pc = 0x1a4facu;
    // NOP
    ctx->pc = 0x1a4fb0u;
}
