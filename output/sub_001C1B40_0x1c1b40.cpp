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

// Function: sub_001C1B40
// Address: 0x1c1b40 - 0x1c1c80
void sub_001C1B40_0x1c1b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1B40_0x1c1b40");
#endif

    switch (ctx->pc) {
        case 0x1c1b6cu: goto label_1c1b6c;
        case 0x1c1b84u: goto label_1c1b84;
        case 0x1c1b98u: goto label_1c1b98;
        case 0x1c1bb8u: goto label_1c1bb8;
        case 0x1c1bc8u: goto label_1c1bc8;
        case 0x1c1c10u: goto label_1c1c10;
        case 0x1c1c18u: goto label_1c1c18;
        case 0x1c1c4cu: goto label_1c1c4c;
        case 0x1c1c58u: goto label_1c1c58;
        case 0x1c1c64u: goto label_1c1c64;
        default: break;
    }

    ctx->pc = 0x1c1b40u;

    // 0x1c1b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c1b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c1b44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c1b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1b48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c1b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c1b4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c1b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c1b50: 0x8ca3011c  lw          $v1, 0x11C($a1)
    ctx->pc = 0x1c1b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1c1b54: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1c1b54u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1c1b58: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1B58u;
    {
        const bool branch_taken_0x1c1b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B58u;
        // 0x1c1b5c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b58) {
            ctx->pc = 0x1C1B6Cu;
            goto label_1c1b6c;
        }
    }
    ctx->pc = 0x1C1B60u;
    // 0x1c1b60: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x1c1b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1c1b64: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1C1B64u;
    {
        const bool branch_taken_0x1c1b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B64u;
        // 0x1c1b68: 0xae02028c  sw          $v0, 0x28C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b64) {
            ctx->pc = 0x1C1BA8u;
            goto label_1c1ba8;
        }
    }
    ctx->pc = 0x1C1B6Cu;
label_1c1b6c:
    // 0x1c1b6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c1b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1b70: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1B70u;
    {
        const bool branch_taken_0x1c1b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B70u;
        // 0x1c1b74: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b70) {
            ctx->pc = 0x1C1B84u;
            goto label_1c1b84;
        }
    }
    ctx->pc = 0x1C1B78u;
    // 0x1c1b78: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x1c1b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x1c1b7c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1C1B7Cu;
    {
        const bool branch_taken_0x1c1b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B7Cu;
        // 0x1c1b80: 0xae02028c  sw          $v0, 0x28C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b7c) {
            ctx->pc = 0x1C1BA8u;
            goto label_1c1ba8;
        }
    }
    ctx->pc = 0x1C1B84u;
label_1c1b84:
    // 0x1c1b84: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1B84u;
    {
        const bool branch_taken_0x1c1b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1b84) {
            ctx->pc = 0x1C1B98u;
            goto label_1c1b98;
        }
    }
    ctx->pc = 0x1C1B8Cu;
    // 0x1c1b8c: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x1c1b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1c1b90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1B90u;
    {
        const bool branch_taken_0x1c1b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B90u;
        // 0x1c1b94: 0xae02028c  sw          $v0, 0x28C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b90) {
            ctx->pc = 0x1C1BA8u;
            goto label_1c1ba8;
        }
    }
    ctx->pc = 0x1C1B98u;
label_1c1b98:
    // 0x1c1b98: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c1b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c1b9c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C1B9Cu;
    {
        const bool branch_taken_0x1c1b9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B9Cu;
        // 0x1c1ba0: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b9c) {
            ctx->pc = 0x1C1BA8u;
            goto label_1c1ba8;
        }
    }
    ctx->pc = 0x1C1BA4u;
    // 0x1c1ba4: 0xae02028c  sw          $v0, 0x28C($s0)
    ctx->pc = 0x1c1ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
label_1c1ba8:
    // 0x1c1ba8: 0x8e0502e0  lw          $a1, 0x2E0($s0)
    ctx->pc = 0x1c1ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x1c1bac: 0x8e06028c  lw          $a2, 0x28C($s0)
    ctx->pc = 0x1c1bacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 652)));
    // 0x1c1bb0: 0xc04a608  jal         func_129820
    ctx->pc = 0x1C1BB0u;
    SET_GPR_U32(ctx, 31, 0x1C1BB8u);
    ctx->pc = 0x1C1BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1BB0u;
    // 0x1c1bb4: 0x26040290  addiu       $a0, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1C1BB0u, 0x1C1BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1BB8u;
label_1c1bb8:
    // 0x1c1bb8: 0x8e0302f0  lw          $v1, 0x2F0($s0)
    ctx->pc = 0x1c1bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 752)));
    // 0x1c1bbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1bc0: 0x8e0402f4  lw          $a0, 0x2F4($s0)
    ctx->pc = 0x1c1bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 756)));
    // 0x1c1bc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c1bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c1bc8:
    // 0x1c1bc8: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x1c1bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c1bcc: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1c1bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1c1bd0: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1c1bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1c1bd4: 0x28a20010  slti        $v0, $a1, 0x10
    ctx->pc = 0x1c1bd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c1bd8: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x1c1bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x1c1bdc: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1c1bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1c1be0: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x1c1be0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x1c1be4: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x1c1be4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x1c1be8: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x1c1be8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x1c1bec: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x1c1becu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
    // 0x1c1bf0: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x1c1bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x1c1bf4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1C1BF4u;
    {
        const bool branch_taken_0x1c1bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BF4u;
        // 0x1c1bf8: 0xace0001c  sw          $zero, 0x1C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1bf4) {
            ctx->pc = 0x1C1BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1bc8;
        }
    }
    ctx->pc = 0x1C1BFCu;
    // 0x1c1bfc: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1c1bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1c1c00: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1c1c00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1c1c04: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1c1c04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1c1c08: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C1C08u;
    SET_GPR_U32(ctx, 31, 0x1C1C10u);
    ctx->pc = 0x1C1C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C08u;
    // 0x1c1c0c: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C1C08u, 0x1C1C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1C10u;
label_1c1c10:
    // 0x1c1c10: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1c1c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1c1c14: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1c1c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
label_1c1c18:
    // 0x1c1c18: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x1c1c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c1c1c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1c1c1cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1c20: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1c1c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1c1c24: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c1c24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c1c28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c1c28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c1c2c: 0x260402b0  addiu       $a0, $s0, 0x2B0
    ctx->pc = 0x1c1c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1c1c30: 0xe60002c8  swc1        $f0, 0x2C8($s0)
    ctx->pc = 0x1c1c30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 712), bits); }
    // 0x1c1c34: 0xc60002c8  lwc1        $f0, 0x2C8($s0)
    ctx->pc = 0x1c1c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1c38: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c1c38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1c3c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1c1c3cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1c1c40: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1c1c40u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1c1c44: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1c1c44u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1c1c48: 0x0  nop
    ctx->pc = 0x1c1c48u;
    // NOP
label_1c1c4c:
    // 0x1c1c4c: 0xe60002c8  swc1        $f0, 0x2C8($s0)
    ctx->pc = 0x1c1c4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 712), bits); }
    // 0x1c1c50: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C1C50u;
    SET_GPR_U32(ctx, 31, 0x1C1C58u);
    ctx->pc = 0x1C1C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C50u;
    // 0x1c1c54: 0xae020288  sw          $v0, 0x288($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C1C50u, 0x1C1C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1C58u;
label_1c1c58:
    // 0x1c1c58: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c1c58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c1c5c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C1C5Cu;
    SET_GPR_U32(ctx, 31, 0x1C1C64u);
    ctx->pc = 0x1C1C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C5Cu;
    // 0x1c1c60: 0x24841c80  addiu       $a0, $a0, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C1C5Cu, 0x1C1C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1C64u;
label_1c1c64:
    // 0x1c1c64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c1c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1c68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c1c68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c1c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1c70: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C70u;
        // 0x1c1c74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1C78u;
    // 0x1c1c78: 0x0  nop
    ctx->pc = 0x1c1c78u;
    // NOP
    // 0x1c1c7c: 0x0  nop
    ctx->pc = 0x1c1c7cu;
    // NOP
    ctx->pc = 0x1c1c80u;
}
