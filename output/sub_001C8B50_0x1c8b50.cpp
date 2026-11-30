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

// Function: sub_001C8B50
// Address: 0x1c8b50 - 0x1c8da0
void sub_001C8B50_0x1c8b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8B50_0x1c8b50");
#endif

    switch (ctx->pc) {
        case 0x1c8b9cu: goto label_1c8b9c;
        case 0x1c8bacu: goto label_1c8bac;
        case 0x1c8bd4u: goto label_1c8bd4;
        case 0x1c8bf4u: goto label_1c8bf4;
        case 0x1c8c0cu: goto label_1c8c0c;
        case 0x1c8c3cu: goto label_1c8c3c;
        case 0x1c8c50u: goto label_1c8c50;
        case 0x1c8c60u: goto label_1c8c60;
        case 0x1c8c70u: goto label_1c8c70;
        case 0x1c8c80u: goto label_1c8c80;
        case 0x1c8ca4u: goto label_1c8ca4;
        case 0x1c8cacu: goto label_1c8cac;
        case 0x1c8cccu: goto label_1c8ccc;
        case 0x1c8cecu: goto label_1c8cec;
        case 0x1c8d00u: goto label_1c8d00;
        case 0x1c8d44u: goto label_1c8d44;
        case 0x1c8d5cu: goto label_1c8d5c;
        default: break;
    }

    ctx->pc = 0x1c8b50u;

    // 0x1c8b50: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1c8b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1c8b54: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1c8b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1c8b58: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c8b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c8b5c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c8b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c8b60: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c8b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c8b64: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c8b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c8b68: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c8b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c8b6c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c8b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c8b70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c8b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c8b74: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c8b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c8b78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c8b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c8b7c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c8b7cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c8b80: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1c8b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c8b84: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1c8b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1c8b88: 0x8cbe02f0  lw          $fp, 0x2F0($a1)
    ctx->pc = 0x1c8b88u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c8b8c: 0x8cb002f4  lw          $s0, 0x2F4($a1)
    ctx->pc = 0x1c8b8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c8b90: 0x8cb702f8  lw          $s7, 0x2F8($a1)
    ctx->pc = 0x1c8b90u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1c8b94: 0xc049248  jal         func_124920
    ctx->pc = 0x1C8B94u;
    SET_GPR_U32(ctx, 31, 0x1C8B9Cu);
    ctx->pc = 0x1C8B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8B94u;
    // 0x1c8b98: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1C8B94u, 0x1C8B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8B9Cu;
label_1c8b9c:
    // 0x1c8b9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8B9Cu;
    {
        const bool branch_taken_0x1c8b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8b9c) {
            ctx->pc = 0x1C8BACu;
            goto label_1c8bac;
        }
    }
    ctx->pc = 0x1C8BA4u;
    // 0x1c8ba4: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x1C8BA4u;
    {
        const bool branch_taken_0x1c8ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8BA4u;
        // 0x1c8ba8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8ba4) {
            ctx->pc = 0x1C8D60u;
            goto label_1c8d60;
        }
    }
    ctx->pc = 0x1C8BACu;
label_1c8bac:
    // 0x1c8bac: 0x8ec202e8  lw          $v0, 0x2E8($s6)
    ctx->pc = 0x1c8bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 744)));
    // 0x1c8bb0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c8bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c8bb4: 0xaec202e8  sw          $v0, 0x2E8($s6)
    ctx->pc = 0x1c8bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 744), GPR_U32(ctx, 2));
    // 0x1c8bb8: 0x8ec302e8  lw          $v1, 0x2E8($s6)
    ctx->pc = 0x1c8bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 744)));
    // 0x1c8bbc: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x1c8bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x1c8bc0: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1C8BC0u;
    {
        const bool branch_taken_0x1c8bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8BC0u;
        // 0x1c8bc4: 0x28610258  slti        $at, $v1, 0x258 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)600) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8bc0) {
            ctx->pc = 0x1C8CBCu;
            goto label_1c8cbc;
        }
    }
    ctx->pc = 0x1C8BC8u;
    // 0x1c8bc8: 0x1020003c  beqz        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x1C8BC8u;
    {
        const bool branch_taken_0x1c8bc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8BC8u;
        // 0x1c8bcc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8bc8) {
            ctx->pc = 0x1C8CBCu;
            goto label_1c8cbc;
        }
    }
    ctx->pc = 0x1C8BD0u;
    // 0x1c8bd0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c8bd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c8bd4:
    // 0x1c8bd4: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1c8bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1c8bd8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c8bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c8bdc: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1C8BDCu;
    {
        const bool branch_taken_0x1c8bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8BDCu;
        // 0x1c8be0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8bdc) {
            ctx->pc = 0x1C8CACu;
            goto label_1c8cac;
        }
    }
    ctx->pc = 0x1C8BE4u;
    // 0x1c8be4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8be8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1c8be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1c8bec: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C8BECu;
    SET_GPR_U32(ctx, 31, 0x1C8BF4u);
    ctx->pc = 0x1C8BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8BECu;
    // 0x1c8bf0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C8BECu, 0x1C8BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8BF4u;
label_1c8bf4:
    // 0x1c8bf4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c8bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8bf8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1c8bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c8bfc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c8bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8c00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c8c00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8c04: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C8C04u;
    SET_GPR_U32(ctx, 31, 0x1C8C0Cu);
    ctx->pc = 0x1C8C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8C04u;
    // 0x1c8c08: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C8C04u, 0x1C8C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8C0Cu;
label_1c8c0c:
    // 0x1c8c0c: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1c8c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1c8c10: 0x119100  sll         $s2, $s1, 4
    ctx->pc = 0x1c8c10u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1c8c14: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1c8c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1c8c18: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1c8c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8c1c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c8c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c8c20: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c8c20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8c24: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c8c24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c8c28: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1c8c28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1c8c2c: 0x528821  addu        $s1, $v0, $s2
    ctx->pc = 0x1c8c2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1c8c30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c8c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8c34: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C8C34u;
    SET_GPR_U32(ctx, 31, 0x1C8C3Cu);
    ctx->pc = 0x1C8C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8C34u;
    // 0x1c8c38: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C8C34u, 0x1C8C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8C3Cu;
label_1c8c3c:
    // 0x1c8c3c: 0x86c5027c  lh          $a1, 0x27C($s6)
    ctx->pc = 0x1c8c3cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 636)));
    // 0x1c8c40: 0x86c60280  lh          $a2, 0x280($s6)
    ctx->pc = 0x1c8c40u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 640)));
    // 0x1c8c44: 0x86c70284  lh          $a3, 0x284($s6)
    ctx->pc = 0x1c8c44u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 644)));
    // 0x1c8c48: 0xc045e42  jal         func_117908
    ctx->pc = 0x1C8C48u;
    SET_GPR_U32(ctx, 31, 0x1C8C50u);
    ctx->pc = 0x1C8C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8C48u;
    // 0x1c8c4c: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1C8C48u, 0x1C8C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8C50u;
label_1c8c50:
    // 0x1c8c50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c8c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8c54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c8c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8c58: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1C8C58u;
    SET_GPR_U32(ctx, 31, 0x1C8C60u);
    ctx->pc = 0x1C8C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8C58u;
    // 0x1c8c5c: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1C8C58u, 0x1C8C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8C60u;
label_1c8c60:
    // 0x1c8c60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c8c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8c64: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1c8c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8c68: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C8C68u;
    SET_GPR_U32(ctx, 31, 0x1C8C70u);
    ctx->pc = 0x1C8C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8C68u;
    // 0x1c8c6c: 0x26c50290  addiu       $a1, $s6, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C8C68u, 0x1C8C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8C70u;
label_1c8c70:
    // 0x1c8c70: 0x7ac202b0  lq          $v0, 0x2B0($s6)
    ctx->pc = 0x1c8c70u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 22), 688)));
    // 0x1c8c74: 0x3d21821  addu        $v1, $fp, $s2
    ctx->pc = 0x1c8c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x1c8c78: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C8C78u;
    SET_GPR_U32(ctx, 31, 0x1C8C80u);
    ctx->pc = 0x1C8C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8C78u;
    // 0x1c8c7c: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C8C78u, 0x1C8C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8C80u;
label_1c8c80:
    // 0x1c8c80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c8c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8c84: 0x2f22021  addu        $a0, $s7, $s2
    ctx->pc = 0x1c8c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1c8c88: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c8c88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c8c8c: 0x26c502c0  addiu       $a1, $s6, 0x2C0
    ctx->pc = 0x1c8c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 704));
    // 0x1c8c90: 0x46800b20  cvt.s.w     $f12, $f1
    ctx->pc = 0x1c8c90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1c8c94: 0x3c023c00  lui         $v0, 0x3C00
    ctx->pc = 0x1c8c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15360 << 16));
    // 0x1c8c98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c8c98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8c9c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C8C9Cu;
    SET_GPR_U32(ctx, 31, 0x1C8CA4u);
    ctx->pc = 0x1C8CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8C9Cu;
    // 0x1c8ca0: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C8C9Cu, 0x1C8CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8CA4u;
label_1c8ca4:
    // 0x1c8ca4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8CA4u;
    {
        const bool branch_taken_0x1c8ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8ca4) {
            ctx->pc = 0x1C8CBCu;
            goto label_1c8cbc;
        }
    }
    ctx->pc = 0x1C8CACu;
label_1c8cac:
    // 0x1c8cac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c8cacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c8cb0: 0x2a220021  slti        $v0, $s1, 0x21
    ctx->pc = 0x1c8cb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1c8cb4: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x1C8CB4u;
    {
        const bool branch_taken_0x1c8cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8CB4u;
        // 0x1c8cb8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8cb4) {
            ctx->pc = 0x1C8BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8bd4;
        }
    }
    ctx->pc = 0x1C8CBCu;
label_1c8cbc:
    // 0x1c8cbc: 0x0  nop
    ctx->pc = 0x1c8cbcu;
    // NOP
    // 0x1c8cc0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c8cc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8cc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c8cc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8cc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c8cc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c8ccc:
    // 0x1c8ccc: 0x211a021  addu        $s4, $s0, $s1
    ctx->pc = 0x1c8cccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1c8cd0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1c8cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c8cd4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C8CD4u;
    {
        const bool branch_taken_0x1c8cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8CD4u;
        // 0x1c8cd8: 0x3d29821  addu        $s3, $fp, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8cd4) {
            ctx->pc = 0x1C8D20u;
            goto label_1c8d20;
        }
    }
    ctx->pc = 0x1C8CDCu;
    // 0x1c8cdc: 0x2f23021  addu        $a2, $s7, $s2
    ctx->pc = 0x1c8cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1c8ce0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c8ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8ce4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C8CE4u;
    SET_GPR_U32(ctx, 31, 0x1C8CECu);
    ctx->pc = 0x1C8CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8CE4u;
    // 0x1c8ce8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C8CE4u, 0x1C8CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8CECu;
label_1c8cec:
    // 0x1c8cec: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c8cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c8cf0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c8cf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8cf4: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x1c8cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1c8cf8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C8CF8u;
    SET_GPR_U32(ctx, 31, 0x1C8D00u);
    ctx->pc = 0x1C8CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8CF8u;
    // 0x1c8cfc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C8CF8u, 0x1C8D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8D00u;
label_1c8d00:
    // 0x1c8d00: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1c8d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c8d04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c8d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c8d08: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1c8d08u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1c8d0c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1c8d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c8d10: 0x28410079  slti        $at, $v0, 0x79
    ctx->pc = 0x1c8d10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x1c8d14: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8D14u;
    {
        const bool branch_taken_0x1c8d14 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8d14) {
            ctx->pc = 0x1C8D20u;
            goto label_1c8d20;
        }
    }
    ctx->pc = 0x1C8D1Cu;
    // 0x1c8d1c: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x1c8d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_1c8d20:
    // 0x1c8d20: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1c8d20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1c8d24: 0x2aa20021  slti        $v0, $s5, 0x21
    ctx->pc = 0x1c8d24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1c8d28: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1c8d28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1c8d2c: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1C8D2Cu;
    {
        const bool branch_taken_0x1c8d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D2Cu;
        // 0x1c8d30: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8d2c) {
            ctx->pc = 0x1C8CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8ccc;
        }
    }
    ctx->pc = 0x1C8D34u;
    // 0x1c8d34: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1c8d34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1c8d38: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1c8d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8d3c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C8D3Cu;
    SET_GPR_U32(ctx, 31, 0x1C8D44u);
    ctx->pc = 0x1C8D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8D3Cu;
    // 0x1c8d40: 0x24848770  addiu       $a0, $a0, -0x7890 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C8D3Cu, 0x1C8D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8D44u;
label_1c8d44:
    // 0x1c8d44: 0x8ec202e8  lw          $v0, 0x2E8($s6)
    ctx->pc = 0x1c8d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 744)));
    // 0x1c8d48: 0x28410321  slti        $at, $v0, 0x321
    ctx->pc = 0x1c8d48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)801) ? 1 : 0);
    // 0x1c8d4c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C8D4Cu;
    {
        const bool branch_taken_0x1c8d4c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D4Cu;
        // 0x1c8d50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8d4c) {
            ctx->pc = 0x1C8D60u;
            goto label_1c8d60;
        }
    }
    ctx->pc = 0x1C8D54u;
    // 0x1c8d54: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1C8D54u;
    SET_GPR_U32(ctx, 31, 0x1C8D5Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1C8D54u, 0x1C8D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8D5Cu;
label_1c8d5c:
    // 0x1c8d5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c8d5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c8d60:
    // 0x1c8d60: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c8d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c8d64: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c8d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c8d68: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1c8d68u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c8d6c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c8d6cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c8d70: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c8d70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c8d74: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c8d74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c8d78: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c8d78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c8d7c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c8d7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c8d80: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c8d80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c8d84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c8d84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c8d88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c8d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c8d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D8Cu;
        // 0x1c8d90: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8D94u;
    // 0x1c8d94: 0x0  nop
    ctx->pc = 0x1c8d94u;
    // NOP
    // 0x1c8d98: 0x0  nop
    ctx->pc = 0x1c8d98u;
    // NOP
    // 0x1c8d9c: 0x0  nop
    ctx->pc = 0x1c8d9cu;
    // NOP
    ctx->pc = 0x1c8da0u;
}
