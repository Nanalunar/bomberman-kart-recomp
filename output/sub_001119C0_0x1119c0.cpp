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

// Function: sub_001119C0
// Address: 0x1119c0 - 0x111c18
void sub_001119C0_0x1119c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001119C0_0x1119c0");
#endif

    switch (ctx->pc) {
        case 0x111a00u: goto label_111a00;
        case 0x111a14u: goto label_111a14;
        case 0x111a38u: goto label_111a38;
        case 0x111a54u: goto label_111a54;
        case 0x111a6cu: goto label_111a6c;
        case 0x111a78u: goto label_111a78;
        case 0x111a9cu: goto label_111a9c;
        case 0x111ab4u: goto label_111ab4;
        case 0x111af0u: goto label_111af0;
        case 0x111b1cu: goto label_111b1c;
        case 0x111b38u: goto label_111b38;
        case 0x111b58u: goto label_111b58;
        case 0x111b70u: goto label_111b70;
        case 0x111b88u: goto label_111b88;
        case 0x111bbcu: goto label_111bbc;
        case 0x111bd4u: goto label_111bd4;
        case 0x111be4u: goto label_111be4;
        default: break;
    }

    ctx->pc = 0x1119c0u;

    // 0x1119c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1119c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1119c4: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x1119c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x1119c8: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x1119c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x1119cc: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x1119ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x1119d0: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1119d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1119d4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1119d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1119d8: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1119d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1119dc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1119dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1119e0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1119e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1119e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1119e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1119e8: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x1119e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x1119ec: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1119ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1119f0: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1119f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1119f4: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x1119f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x1119f8: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x1119F8u;
    SET_GPR_U32(ctx, 31, 0x111A00u);
    ctx->pc = 0x1119FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1119F8u;
    // 0x1119fc: 0x8e150000  lw          $s5, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x1119F8u, 0x111A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A00u;
label_111a00:
    // 0x111a00: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x111a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x111a04: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x111a04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a08: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x111a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x111a0c: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x111A0Cu;
    SET_GPR_U32(ctx, 31, 0x111A14u);
    ctx->pc = 0x111A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A0Cu;
    // 0x111a10: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x111A0Cu, 0x111A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A14u;
label_111a14:
    // 0x111a14: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x111a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x111a18: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x111a18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a1c: 0x8e120004  lw          $s2, 0x4($s0)
    ctx->pc = 0x111a1cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x111a20: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x111a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x111a24: 0x122900  sll         $a1, $s2, 4
    ctx->pc = 0x111a24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x111a28: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x111a28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a2c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x111a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x111a30: 0xc040966  jal         func_102598
    ctx->pc = 0x111A30u;
    SET_GPR_U32(ctx, 31, 0x111A38u);
    ctx->pc = 0x111A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A30u;
    // 0x111a34: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102598u, 0x111A30u, 0x111A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A38u;
label_111a38:
    // 0x111a38: 0x2e030101  sltiu       $v1, $s0, 0x101
    ctx->pc = 0x111a38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x111a3c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x111a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x111a40: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x111a40u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x111a44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x111a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x111a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a4c: 0xc040454  jal         func_101150
    ctx->pc = 0x111A4Cu;
    SET_GPR_U32(ctx, 31, 0x111A54u);
    ctx->pc = 0x111A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A4Cu;
    // 0x111a50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x111A4Cu, 0x111A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A54u;
label_111a54:
    // 0x111a54: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x111a54u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x111a58: 0xae800080  sw          $zero, 0x80($s4)
    ctx->pc = 0x111a58u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 128), GPR_U32(ctx, 0));
    // 0x111a5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x111a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a60: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x111a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a64: 0xc0403c6  jal         func_100F18
    ctx->pc = 0x111A64u;
    SET_GPR_U32(ctx, 31, 0x111A6Cu);
    ctx->pc = 0x111A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A64u;
    // 0x111a68: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100F18u, 0x111A64u, 0x111A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A6Cu;
label_111a6c:
    // 0x111a6c: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x111a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x111a70: 0x1240003b  beqz        $s2, . + 4 + (0x3B << 2)
    ctx->pc = 0x111A70u;
    {
        const bool branch_taken_0x111a70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x111A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A70u;
        // 0x111a74: 0x2a2f021  addu        $fp, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111a70) {
            ctx->pc = 0x111B60u;
            goto label_111b60;
        }
    }
    ctx->pc = 0x111A78u;
label_111a78:
    // 0x111a78: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x111a78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a7c: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x111a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x111a80: 0x2e020101  sltiu       $v0, $s0, 0x101
    ctx->pc = 0x111a80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x111a84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x111a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a88: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x111a88u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x111a8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x111a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x111a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a94: 0xc040454  jal         func_101150
    ctx->pc = 0x111A94u;
    SET_GPR_U32(ctx, 31, 0x111A9Cu);
    ctx->pc = 0x111A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A94u;
    // 0x111a98: 0x2509023  subu        $s2, $s2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x111A94u, 0x111A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A9Cu;
label_111a9c:
    // 0x111a9c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x111a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111aa0: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x111aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111aa4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x111aa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111aa8: 0xae840080  sw          $a0, 0x80($s4)
    ctx->pc = 0x111aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 128), GPR_U32(ctx, 4));
    // 0x111aac: 0xc0403c6  jal         func_100F18
    ctx->pc = 0x111AACu;
    SET_GPR_U32(ctx, 31, 0x111AB4u);
    ctx->pc = 0x111AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111AACu;
    // 0x111ab0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100F18u, 0x111AACu, 0x111AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111AB4u;
label_111ab4:
    // 0x111ab4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x111ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111ab8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x111ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x111abc: 0x24431000  addiu       $v1, $v0, 0x1000
    ctx->pc = 0x111abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4096));
    // 0x111ac0: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x111ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x111ac4: 0x30633000  andi        $v1, $v1, 0x3000
    ctx->pc = 0x111ac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12288);
    // 0x111ac8: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x111ac8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x111acc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x111accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x111ad0: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x111ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x111ad4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x111ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x111ad8: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x111AD8u;
    {
        const bool branch_taken_0x111ad8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x111ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111AD8u;
        // 0x111adc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111ad8) {
            ctx->pc = 0x111B1Cu;
            goto label_111b1c;
        }
    }
    ctx->pc = 0x111AE0u;
    // 0x111ae0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x111ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x111ae4: 0x26b11000  addiu       $s1, $s5, 0x1000
    ctx->pc = 0x111ae4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 4096));
    // 0x111ae8: 0x24531000  addiu       $s3, $v0, 0x1000
    ctx->pc = 0x111ae8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4096));
    // 0x111aec: 0x0  nop
    ctx->pc = 0x111aecu;
    // NOP
label_111af0:
    // 0x111af0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x111af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x111af4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x111AF4u;
    {
        const bool branch_taken_0x111af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111AF4u;
        // 0x111af8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111af4) {
            ctx->pc = 0x111B08u;
            goto label_111b08;
        }
    }
    ctx->pc = 0x111AFCu;
    // 0x111afc: 0xaec20004  sw          $v0, 0x4($s6)
    ctx->pc = 0x111afcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
    // 0x111b00: 0x8c760004  lw          $s6, 0x4($v1)
    ctx->pc = 0x111b00u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x111b04: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x111b04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_111b08:
    // 0x111b08: 0x90102b  sltu        $v0, $a0, $s0
    ctx->pc = 0x111b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x111b0c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x111B0Cu;
    {
        const bool branch_taken_0x111b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x111B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B0Cu;
        // 0x111b10: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111b0c) {
            ctx->pc = 0x111AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111af0;
        }
    }
    ctx->pc = 0x111B14u;
    // 0x111b14: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x111B14u;
    {
        const bool branch_taken_0x111b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B14u;
        // 0x111b18: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111b14) {
            ctx->pc = 0x111B2Cu;
            goto label_111b2c;
        }
    }
    ctx->pc = 0x111B1Cu;
label_111b1c:
    // 0x111b1c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x111b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x111b20: 0x26b11000  addiu       $s1, $s5, 0x1000
    ctx->pc = 0x111b20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 4096));
    // 0x111b24: 0x24731000  addiu       $s3, $v1, 0x1000
    ctx->pc = 0x111b24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4096));
    // 0x111b28: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x111b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_111b2c:
    // 0x111b2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x111b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111b30: 0xc040454  jal         func_101150
    ctx->pc = 0x111B30u;
    SET_GPR_U32(ctx, 31, 0x111B38u);
    ctx->pc = 0x111B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111B30u;
    // 0x111b34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x111B30u, 0x111B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111B38u;
label_111b38:
    // 0x111b38: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x111b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x111b3c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x111b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111b40: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x111b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x111b44: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x111b44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111b48: 0xaee40080  sw          $a0, 0x80($s7)
    ctx->pc = 0x111b48u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 128), GPR_U32(ctx, 4));
    // 0x111b4c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x111b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111b50: 0xc0403c6  jal         func_100F18
    ctx->pc = 0x111B50u;
    SET_GPR_U32(ctx, 31, 0x111B58u);
    ctx->pc = 0x111B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111B50u;
    // 0x111b54: 0x32733000  andi        $s3, $s3, 0x3000 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)12288);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100F18u, 0x111B50u, 0x111B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111B58u;
label_111b58:
    // 0x111b58: 0x1640ffc7  bnez        $s2, . + 4 + (-0x39 << 2)
    ctx->pc = 0x111B58u;
    {
        const bool branch_taken_0x111b58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x111B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B58u;
        // 0x111b5c: 0xafb30004  sw          $s3, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111b58) {
            ctx->pc = 0x111A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111a78;
        }
    }
    ctx->pc = 0x111B60u;
label_111b60:
    // 0x111b60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x111b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111b64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x111b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111b68: 0xc040454  jal         func_101150
    ctx->pc = 0x111B68u;
    SET_GPR_U32(ctx, 31, 0x111B70u);
    ctx->pc = 0x111B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111B68u;
    // 0x111b6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x111B68u, 0x111B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111B70u;
label_111b70:
    // 0x111b70: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x111b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x111b74: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x111b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x111b78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x111b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111b7c: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x111B7Cu;
    {
        const bool branch_taken_0x111b7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x111B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B7Cu;
        // 0x111b80: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111b7c) {
            ctx->pc = 0x111BACu;
            goto label_111bac;
        }
    }
    ctx->pc = 0x111B84u;
    // 0x111b84: 0x0  nop
    ctx->pc = 0x111b84u;
    // NOP
label_111b88:
    // 0x111b88: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x111b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x111b8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x111B8Cu;
    {
        const bool branch_taken_0x111b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B8Cu;
        // 0x111b90: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111b8c) {
            ctx->pc = 0x111BA0u;
            goto label_111ba0;
        }
    }
    ctx->pc = 0x111B94u;
    // 0x111b94: 0xaec20004  sw          $v0, 0x4($s6)
    ctx->pc = 0x111b94u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
    // 0x111b98: 0x8c760004  lw          $s6, 0x4($v1)
    ctx->pc = 0x111b98u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x111b9c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x111b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_111ba0:
    // 0x111ba0: 0x90102b  sltu        $v0, $a0, $s0
    ctx->pc = 0x111ba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x111ba4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x111BA4u;
    {
        const bool branch_taken_0x111ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x111BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BA4u;
        // 0x111ba8: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111ba4) {
            ctx->pc = 0x111B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111b88;
        }
    }
    ctx->pc = 0x111BACu;
label_111bac:
    // 0x111bac: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x111bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111bb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x111bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111bb4: 0xc040454  jal         func_101150
    ctx->pc = 0x111BB4u;
    SET_GPR_U32(ctx, 31, 0x111BBCu);
    ctx->pc = 0x111BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111BB4u;
    // 0x111bb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x111BB4u, 0x111BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111BBCu;
label_111bbc:
    // 0x111bbc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x111bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x111bc0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x111bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111bc4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x111bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111bc8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x111bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111bcc: 0xc0403c6  jal         func_100F18
    ctx->pc = 0x111BCCu;
    SET_GPR_U32(ctx, 31, 0x111BD4u);
    ctx->pc = 0x111BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111BCCu;
    // 0x111bd0: 0xaee30080  sw          $v1, 0x80($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 128), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100F18u, 0x111BCCu, 0x111BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111BD4u;
label_111bd4:
    // 0x111bd4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x111bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111bd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x111bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111bdc: 0xc040454  jal         func_101150
    ctx->pc = 0x111BDCu;
    SET_GPR_U32(ctx, 31, 0x111BE4u);
    ctx->pc = 0x111BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111BDCu;
    // 0x111be0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x111BDCu, 0x111BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111BE4u;
label_111be4:
    // 0x111be4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x111be4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111be8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x111be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x111bec: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x111becu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x111bf0: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x111bf0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x111bf4: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x111bf4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x111bf8: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x111bf8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x111bfc: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x111bfcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x111c00: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x111c00u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x111c04: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x111c04u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x111c08: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x111c08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x111c0c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x111c0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x111c10: 0x3e00008  jr          $ra
    ctx->pc = 0x111C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C10u;
        // 0x111c14: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111C18u;
}
