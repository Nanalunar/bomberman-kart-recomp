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

// Function: sub_001B69D0
// Address: 0x1b69d0 - 0x1b6c10
void sub_001B69D0_0x1b69d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B69D0_0x1b69d0");
#endif

    switch (ctx->pc) {
        case 0x1b6a24u: goto label_1b6a24;
        case 0x1b6a2cu: goto label_1b6a2c;
        case 0x1b6a4cu: goto label_1b6a4c;
        case 0x1b6a5cu: goto label_1b6a5c;
        case 0x1b6a70u: goto label_1b6a70;
        case 0x1b6a7cu: goto label_1b6a7c;
        case 0x1b6ac4u: goto label_1b6ac4;
        case 0x1b6ae4u: goto label_1b6ae4;
        case 0x1b6af4u: goto label_1b6af4;
        case 0x1b6b1cu: goto label_1b6b1c;
        case 0x1b6b40u: goto label_1b6b40;
        case 0x1b6b4cu: goto label_1b6b4c;
        case 0x1b6b58u: goto label_1b6b58;
        case 0x1b6b80u: goto label_1b6b80;
        case 0x1b6b94u: goto label_1b6b94;
        default: break;
    }

    ctx->pc = 0x1b69d0u;

    // 0x1b69d0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1b69d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1b69d4: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x1b69d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x1b69d8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1b69d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1b69dc: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1b69dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1b69e0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1b69e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1b69e4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1b69e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1b69e8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b69e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b69ec: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b69ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b69f0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1b69f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b69f4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b69f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b69f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b69f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b69fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b69fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b6a00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b6a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b6a04: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b6a04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b6a08: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1b6a08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6a0c: 0xafa700f8  sw          $a3, 0xF8($sp)
    ctx->pc = 0x1b6a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 7));
    // 0x1b6a10: 0xafa800f4  sw          $t0, 0xF4($sp)
    ctx->pc = 0x1b6a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 8));
    // 0x1b6a14: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B6A14u;
    {
        const bool branch_taken_0x1b6a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6A14u;
        // 0x1b6a18: 0xafa500fc  sw          $a1, 0xFC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6a14) {
            ctx->pc = 0x1B6A24u;
            goto label_1b6a24;
        }
    }
    ctx->pc = 0x1B6A1Cu;
    // 0x1b6a1c: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x1B6A1Cu;
    {
        const bool branch_taken_0x1b6a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6A1Cu;
        // 0x1b6a20: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6a1c) {
            ctx->pc = 0x1B6BDCu;
            goto label_1b6bdc;
        }
    }
    ctx->pc = 0x1B6A24u;
label_1b6a24:
    // 0x1b6a24: 0xc046678  jal         func_1199E0
    ctx->pc = 0x1B6A24u;
    SET_GPR_U32(ctx, 31, 0x1B6A2Cu);
    ctx->pc = 0x1199E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199E0u, 0x1B6A24u, 0x1B6A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6A2Cu;
label_1b6a2c:
    // 0x1b6a2c: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1b6a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1b6a30: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b6a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b6a34: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b6a34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b6a38: 0x50b821  addu        $s7, $v0, $s0
    ctx->pc = 0x1b6a38u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1b6a3c: 0x8ee4000c  lw          $a0, 0xC($s7)
    ctx->pc = 0x1b6a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x1b6a40: 0x26fe0004  addiu       $fp, $s7, 0x4
    ctx->pc = 0x1b6a40u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x1b6a44: 0xc047868  jal         func_11E1A0
    ctx->pc = 0x1B6A44u;
    SET_GPR_U32(ctx, 31, 0x1B6A4Cu);
    ctx->pc = 0x1B6A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6A44u;
    // 0x1b6a48: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E1A0u, 0x1B6A44u, 0x1B6A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6A4Cu;
label_1b6a4c:
    // 0x1b6a4c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1b6a4cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6a50: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1b6a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x1b6a54: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x1B6A54u;
    {
        const bool branch_taken_0x1b6a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6A54u;
        // 0x1b6a58: 0xafa000e0  sw          $zero, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6a54) {
            ctx->pc = 0x1B6BC4u;
            goto label_1b6bc4;
        }
    }
    ctx->pc = 0x1B6A5Cu;
label_1b6a5c:
    // 0x1b6a5c: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x1b6a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1b6a60: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1b6a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1b6a64: 0x8fa500fc  lw          $a1, 0xFC($sp)
    ctx->pc = 0x1b6a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1b6a68: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B6A68u;
    SET_GPR_U32(ctx, 31, 0x1B6A70u);
    ctx->pc = 0x1B6A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6A68u;
    // 0x1b6a6c: 0x622021  addu        $a0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B6A68u, 0x1B6A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6A70u;
label_1b6a70:
    // 0x1b6a70: 0xafa200cc  sw          $v0, 0xCC($sp)
    ctx->pc = 0x1b6a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    // 0x1b6a74: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b6a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6a78: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b6a78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b6a7c:
    // 0x1b6a7c: 0x0  nop
    ctx->pc = 0x1b6a7cu;
    // NOP
    // 0x1b6a80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b6a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6a84: 0x2421804  sllv        $v1, $v0, $s2
    ctx->pc = 0x1b6a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x1b6a88: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x1b6a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1b6a8c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1b6a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1b6a90: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1B6A90u;
    {
        const bool branch_taken_0x1b6a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6a90) {
            ctx->pc = 0x1B6B94u;
            goto label_1b6b94;
        }
    }
    ctx->pc = 0x1B6A98u;
    // 0x1b6a98: 0x8ee30104  lw          $v1, 0x104($s7)
    ctx->pc = 0x1b6a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 260)));
    // 0x1b6a9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b6a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6aa0: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1b6aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1b6aa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b6aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6aa8: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x1b6aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1b6aac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b6aacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ab0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b6ab0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ab4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6ab8: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1b6ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6abc: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B6ABCu;
    SET_GPR_U32(ctx, 31, 0x1B6AC4u);
    ctx->pc = 0x1B6AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6ABCu;
    // 0x1b6ac0: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B6ABCu, 0x1B6AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6AC4u;
label_1b6ac4:
    // 0x1b6ac4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b6ac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ac8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b6ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6acc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b6accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ad0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1b6ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b6ad4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b6ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ad8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b6ad8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6adc: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B6ADCu;
    SET_GPR_U32(ctx, 31, 0x1B6AE4u);
    ctx->pc = 0x1B6AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6ADCu;
    // 0x1b6ae0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B6ADCu, 0x1B6AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6AE4u;
label_1b6ae4:
    // 0x1b6ae4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b6ae4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ae8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1b6ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6aec: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1B6AECu;
    SET_GPR_U32(ctx, 31, 0x1B6AF4u);
    ctx->pc = 0x1B6AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6AECu;
    // 0x1b6af0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1B6AECu, 0x1B6AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6AF4u;
label_1b6af4:
    // 0x1b6af4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B6AF4u;
    {
        const bool branch_taken_0x1b6af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6af4) {
            ctx->pc = 0x1B6B24u;
            goto label_1b6b24;
        }
    }
    ctx->pc = 0x1B6AFCu;
    // 0x1b6afc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b6afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b6b00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b6b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6b04: 0x244267f0  addiu       $v0, $v0, 0x67F0
    ctx->pc = 0x1b6b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26608));
    // 0x1b6b08: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1b6b08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6b0c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b6b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b6b10: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1b6b10u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6b14: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B6B14u;
    SET_GPR_U32(ctx, 31, 0x1B6B1Cu);
    ctx->pc = 0x1B6B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6B14u;
    // 0x1b6b18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B6B14u, 0x1B6B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B1Cu;
label_1b6b1c:
    // 0x1b6b1c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1B6B1Cu;
    {
        const bool branch_taken_0x1b6b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6b1c) {
            ctx->pc = 0x1B6B94u;
            goto label_1b6b94;
        }
    }
    ctx->pc = 0x1B6B24u;
label_1b6b24:
    // 0x1b6b24: 0x0  nop
    ctx->pc = 0x1b6b24u;
    // NOP
    // 0x1b6b28: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b6b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b6b2c: 0x244267f0  addiu       $v0, $v0, 0x67F0
    ctx->pc = 0x1b6b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26608));
    // 0x1b6b30: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b6b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b6b34: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x1b6b34u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1b6b38: 0xc046704  jal         func_119C10
    ctx->pc = 0x1B6B38u;
    SET_GPR_U32(ctx, 31, 0x1B6B40u);
    ctx->pc = 0x1B6B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6B38u;
    // 0x1b6b3c: 0x24540002  addiu       $s4, $v0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x1B6B38u, 0x1B6B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B40u;
label_1b6b40:
    // 0x1b6b40: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1b6b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1b6b44: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x1B6B44u;
    SET_GPR_U32(ctx, 31, 0x1B6B4Cu);
    ctx->pc = 0x1B6B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6B44u;
    // 0x1b6b48: 0x96840000  lhu         $a0, 0x0($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x1B6B44u, 0x1B6B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B4Cu;
label_1b6b4c:
    // 0x1b6b4c: 0x96840000  lhu         $a0, 0x0($s4)
    ctx->pc = 0x1b6b4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b6b50: 0xc0466e0  jal         func_119B80
    ctx->pc = 0x1B6B50u;
    SET_GPR_U32(ctx, 31, 0x1B6B58u);
    ctx->pc = 0x1B6B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6B50u;
    // 0x1b6b54: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B80u, 0x1B6B50u, 0x1B6B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B58u;
label_1b6b58:
    // 0x1b6b58: 0x7ba700b0  lq          $a3, 0xB0($sp)
    ctx->pc = 0x1b6b58u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b6b5c: 0x3c02447f  lui         $v0, 0x447F
    ctx->pc = 0x1b6b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17535 << 16));
    // 0x1b6b60: 0x8ee60004  lw          $a2, 0x4($s7)
    ctx->pc = 0x1b6b60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x1b6b64: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1b6b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1b6b68: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1b6b68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b6b6c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1b6b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6b70: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1b6b70u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1b6b74: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1b6b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6b78: 0xc045040  jal         func_114100
    ctx->pc = 0x1B6B78u;
    SET_GPR_U32(ctx, 31, 0x1B6B80u);
    ctx->pc = 0x1B6B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6B78u;
    // 0x1b6b7c: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x114100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114100u, 0x1B6B78u, 0x1B6B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B80u;
label_1b6b80:
    // 0x1b6b80: 0x96840000  lhu         $a0, 0x0($s4)
    ctx->pc = 0x1b6b80u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b6b84: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1b6b84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b6b88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b6b88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6b8c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B6B8Cu;
    SET_GPR_U32(ctx, 31, 0x1B6B94u);
    ctx->pc = 0x1B6B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6B8Cu;
    // 0x1b6b90: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B6B8Cu, 0x1B6B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B94u;
label_1b6b94:
    // 0x1b6b94: 0x0  nop
    ctx->pc = 0x1b6b94u;
    // NOP
    // 0x1b6b98: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b6b98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b6b9c: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x1b6b9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b6ba0: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x1B6BA0u;
    {
        const bool branch_taken_0x1b6ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BA0u;
        // 0x1b6ba4: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6ba0) {
            ctx->pc = 0x1B6A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6a7c;
        }
    }
    ctx->pc = 0x1B6BA8u;
    // 0x1b6ba8: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1b6ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1b6bac: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1b6bacu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1b6bb0: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1b6bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1b6bb4: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1b6bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1b6bb8: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1b6bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1b6bbc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1b6bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1b6bc0: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1b6bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
label_1b6bc4:
    // 0x1b6bc4: 0x0  nop
    ctx->pc = 0x1b6bc4u;
    // NOP
    // 0x1b6bc8: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x1b6bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1b6bcc: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1b6bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1b6bd0: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x1b6bd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b6bd4: 0x1440ffa1  bnez        $v0, . + 4 + (-0x5F << 2)
    ctx->pc = 0x1B6BD4u;
    {
        const bool branch_taken_0x1b6bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BD4u;
        // 0x1b6bd8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6bd4) {
            ctx->pc = 0x1B6A5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6a5c;
        }
    }
    ctx->pc = 0x1B6BDCu;
label_1b6bdc:
    // 0x1b6bdc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1b6bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b6be0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b6be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b6be4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1b6be4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b6be8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1b6be8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b6bec: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1b6becu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b6bf0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b6bf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b6bf4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b6bf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b6bf8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b6bf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b6bfc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b6bfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6c00: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b6c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6c04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b6c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6c08: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C08u;
        // 0x1b6c0c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6C10u;
}
