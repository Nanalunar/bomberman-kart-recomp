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

// Function: sub_00133AE0
// Address: 0x133ae0 - 0x133f80
void sub_00133AE0_0x133ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133AE0_0x133ae0");
#endif

    switch (ctx->pc) {
        case 0x133b40u: goto label_133b40;
        case 0x133b48u: goto label_133b48;
        case 0x133b84u: goto label_133b84;
        case 0x133b94u: goto label_133b94;
        case 0x133ba8u: goto label_133ba8;
        case 0x133bb8u: goto label_133bb8;
        case 0x133bd0u: goto label_133bd0;
        case 0x133bf4u: goto label_133bf4;
        case 0x133c00u: goto label_133c00;
        case 0x133c08u: goto label_133c08;
        case 0x133c28u: goto label_133c28;
        case 0x133c48u: goto label_133c48;
        case 0x133c54u: goto label_133c54;
        case 0x133c70u: goto label_133c70;
        case 0x133c78u: goto label_133c78;
        case 0x133c84u: goto label_133c84;
        case 0x133c94u: goto label_133c94;
        case 0x133c9cu: goto label_133c9c;
        case 0x133cacu: goto label_133cac;
        case 0x133cd0u: goto label_133cd0;
        case 0x133ce8u: goto label_133ce8;
        case 0x133d00u: goto label_133d00;
        case 0x133d0cu: goto label_133d0c;
        case 0x133d38u: goto label_133d38;
        case 0x133d44u: goto label_133d44;
        case 0x133d54u: goto label_133d54;
        case 0x133d60u: goto label_133d60;
        case 0x133d74u: goto label_133d74;
        case 0x133d84u: goto label_133d84;
        case 0x133d8cu: goto label_133d8c;
        case 0x133d98u: goto label_133d98;
        case 0x133db4u: goto label_133db4;
        case 0x133dd4u: goto label_133dd4;
        case 0x133de0u: goto label_133de0;
        case 0x133e34u: goto label_133e34;
        case 0x133e48u: goto label_133e48;
        case 0x133e58u: goto label_133e58;
        case 0x133e64u: goto label_133e64;
        case 0x133e70u: goto label_133e70;
        case 0x133e78u: goto label_133e78;
        case 0x133ea0u: goto label_133ea0;
        case 0x133ea8u: goto label_133ea8;
        case 0x133eb4u: goto label_133eb4;
        case 0x133ec4u: goto label_133ec4;
        case 0x133eccu: goto label_133ecc;
        case 0x133ed4u: goto label_133ed4;
        case 0x133ee4u: goto label_133ee4;
        case 0x133eecu: goto label_133eec;
        case 0x133ef8u: goto label_133ef8;
        case 0x133f14u: goto label_133f14;
        case 0x133f58u: goto label_133f58;
        default: break;
    }

    ctx->pc = 0x133ae0u;

    // 0x133ae0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x133ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x133ae4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x133ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x133ae8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x133ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x133aec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x133aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x133af0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x133af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x133af4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x133af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x133af8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x133af8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x133afc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x133afcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x133b00: 0x90830b53  lbu         $v1, 0xB53($a0)
    ctx->pc = 0x133b00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2899)));
    // 0x133b04: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x133b04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x133b08: 0x14600113  bnez        $v1, . + 4 + (0x113 << 2)
    ctx->pc = 0x133B08u;
    {
        const bool branch_taken_0x133b08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x133B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B08u;
        // 0x133b0c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133b08) {
            ctx->pc = 0x133F58u;
            goto label_133f58;
        }
    }
    ctx->pc = 0x133B10u;
    // 0x133b10: 0xc64017c8  lwc1        $f0, 0x17C8($s2)
    ctx->pc = 0x133b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 6088)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x133b14: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x133b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x133b18: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x133b18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x133b1c: 0x0  nop
    ctx->pc = 0x133b1cu;
    // NOP
    // 0x133b20: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x133b20u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x133b24: 0x0  nop
    ctx->pc = 0x133b24u;
    // NOP
    // 0x133b28: 0x4500010b  bc1f        . + 4 + (0x10B << 2)
    ctx->pc = 0x133B28u;
    {
        const bool branch_taken_0x133b28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x133b28) {
            ctx->pc = 0x133F58u;
            goto label_133f58;
        }
    }
    ctx->pc = 0x133B30u;
    // 0x133b30: 0x8e430b28  lw          $v1, 0xB28($s2)
    ctx->pc = 0x133b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2856)));
    // 0x133b34: 0x14600108  bnez        $v1, . + 4 + (0x108 << 2)
    ctx->pc = 0x133B34u;
    {
        const bool branch_taken_0x133b34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x133B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B34u;
        // 0x133b38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133b34) {
            ctx->pc = 0x133F58u;
            goto label_133f58;
        }
    }
    ctx->pc = 0x133B3Cu;
    // 0x133b3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x133b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133b40:
    // 0x133b40: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x133B40u;
    SET_GPR_U32(ctx, 31, 0x133B48u);
    ctx->pc = 0x133B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133B40u;
    // 0x133b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x133B40u, 0x133B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133B48u;
label_133b48:
    // 0x133b48: 0x30430030  andi        $v1, $v0, 0x30
    ctx->pc = 0x133b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)48);
    // 0x133b4c: 0x106000ae  beqz        $v1, . + 4 + (0xAE << 2)
    ctx->pc = 0x133B4Cu;
    {
        const bool branch_taken_0x133b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x133b4c) {
            ctx->pc = 0x133E08u;
            goto label_133e08;
        }
    }
    ctx->pc = 0x133B54u;
    // 0x133b54: 0x8e430938  lw          $v1, 0x938($s2)
    ctx->pc = 0x133b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2360)));
    // 0x133b58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x133b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133b5c: 0x2042004  sllv        $a0, $a0, $s0
    ctx->pc = 0x133b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 16) & 0x1F));
    // 0x133b60: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x133b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x133b64: 0x106000a8  beqz        $v1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x133B64u;
    {
        const bool branch_taken_0x133b64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x133b64) {
            ctx->pc = 0x133E08u;
            goto label_133e08;
        }
    }
    ctx->pc = 0x133B6Cu;
    // 0x133b6c: 0x8e420b14  lw          $v0, 0xB14($s2)
    ctx->pc = 0x133b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2836)));
    // 0x133b70: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x133b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x133b74: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x133B74u;
    {
        const bool branch_taken_0x133b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B74u;
        // 0x133b78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133b74) {
            ctx->pc = 0x133B9Cu;
            goto label_133b9c;
        }
    }
    ctx->pc = 0x133B7Cu;
    // 0x133b7c: 0xc049944  jal         func_126510
    ctx->pc = 0x133B7Cu;
    SET_GPR_U32(ctx, 31, 0x133B84u);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x133B7Cu, 0x133B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133B84u;
label_133b84:
    // 0x133b84: 0x8e460a6c  lw          $a2, 0xA6C($s2)
    ctx->pc = 0x133b84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2668)));
    // 0x133b88: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x133b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x133b8c: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x133B8Cu;
    SET_GPR_U32(ctx, 31, 0x133B94u);
    ctx->pc = 0x133B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133B8Cu;
    // 0x133b90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x133B8Cu, 0x133B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133B94u;
label_133b94:
    // 0x133b94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x133B94u;
    {
        const bool branch_taken_0x133b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133b94) {
            ctx->pc = 0x133BB8u;
            goto label_133bb8;
        }
    }
    ctx->pc = 0x133B9Cu;
label_133b9c:
    // 0x133b9c: 0x0  nop
    ctx->pc = 0x133b9cu;
    // NOP
    // 0x133ba0: 0xc049944  jal         func_126510
    ctx->pc = 0x133BA0u;
    SET_GPR_U32(ctx, 31, 0x133BA8u);
    ctx->pc = 0x133BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133BA0u;
    // 0x133ba4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x133BA0u, 0x133BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133BA8u;
label_133ba8:
    // 0x133ba8: 0x8e460a6c  lw          $a2, 0xA6C($s2)
    ctx->pc = 0x133ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2668)));
    // 0x133bac: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x133bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x133bb0: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x133BB0u;
    SET_GPR_U32(ctx, 31, 0x133BB8u);
    ctx->pc = 0x133BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133BB0u;
    // 0x133bb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x133BB0u, 0x133BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133BB8u;
label_133bb8:
    // 0x133bb8: 0x8e430ac0  lw          $v1, 0xAC0($s2)
    ctx->pc = 0x133bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2752)));
    // 0x133bbc: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x133bbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x133bc0: 0x1020007e  beqz        $at, . + 4 + (0x7E << 2)
    ctx->pc = 0x133BC0u;
    {
        const bool branch_taken_0x133bc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x133BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133BC0u;
        // 0x133bc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133bc0) {
            ctx->pc = 0x133DBCu;
            goto label_133dbc;
        }
    }
    ctx->pc = 0x133BC8u;
    // 0x133bc8: 0xc04df98  jal         func_137E60
    ctx->pc = 0x133BC8u;
    SET_GPR_U32(ctx, 31, 0x133BD0u);
    ctx->pc = 0x137E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E60u, 0x133BC8u, 0x133BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133BD0u;
label_133bd0:
    // 0x133bd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x133bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x133bd4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x133BD4u;
    {
        const bool branch_taken_0x133bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x133bd4) {
            ctx->pc = 0x133C1Cu;
            goto label_133c1c;
        }
    }
    ctx->pc = 0x133BDCu;
    // 0x133bdc: 0x8e420b30  lw          $v0, 0xB30($s2)
    ctx->pc = 0x133bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x133be0: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x133be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x133be4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x133BE4u;
    {
        const bool branch_taken_0x133be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x133be4) {
            ctx->pc = 0x133C1Cu;
            goto label_133c1c;
        }
    }
    ctx->pc = 0x133BECu;
    // 0x133bec: 0xc051b20  jal         func_146C80
    ctx->pc = 0x133BECu;
    SET_GPR_U32(ctx, 31, 0x133BF4u);
    ctx->pc = 0x133BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133BECu;
    // 0x133bf0: 0x8e440a6c  lw          $a0, 0xA6C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x133BECu, 0x133BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133BF4u;
label_133bf4:
    // 0x133bf4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x133bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133bf8: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x133BF8u;
    SET_GPR_U32(ctx, 31, 0x133C00u);
    ctx->pc = 0x133BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133BF8u;
    // 0x133bfc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x133BF8u, 0x133C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C00u;
label_133c00:
    // 0x133c00: 0xc04df10  jal         func_137C40
    ctx->pc = 0x133C00u;
    SET_GPR_U32(ctx, 31, 0x133C08u);
    ctx->pc = 0x133C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C00u;
    // 0x133c04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x133C00u, 0x133C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C08u;
label_133c08:
    // 0x133c08: 0x78440000  lq          $a0, 0x0($v0)
    ctx->pc = 0x133c08u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x133c0c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x133c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x133c10: 0x7e440ae0  sq          $a0, 0xAE0($s2)
    ctx->pc = 0x133c10u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 2784), GPR_VEC(ctx, 4));
    // 0x133c14: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x133C14u;
    {
        const bool branch_taken_0x133c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C14u;
        // 0x133c18: 0xae430b2c  sw          $v1, 0xB2C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 2860), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133c14) {
            ctx->pc = 0x133E08u;
            goto label_133e08;
        }
    }
    ctx->pc = 0x133C1Cu;
label_133c1c:
    // 0x133c1c: 0x0  nop
    ctx->pc = 0x133c1cu;
    // NOP
    // 0x133c20: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x133C20u;
    SET_GPR_U32(ctx, 31, 0x133C28u);
    ctx->pc = 0x133C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C20u;
    // 0x133c24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x133C20u, 0x133C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C28u;
label_133c28:
    // 0x133c28: 0x14400077  bnez        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x133C28u;
    {
        const bool branch_taken_0x133c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x133c28) {
            ctx->pc = 0x133E08u;
            goto label_133e08;
        }
    }
    ctx->pc = 0x133C30u;
    // 0x133c30: 0x92440b54  lbu         $a0, 0xB54($s2)
    ctx->pc = 0x133c30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2900)));
    // 0x133c34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x133c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133c38: 0x10830073  beq         $a0, $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x133C38u;
    {
        const bool branch_taken_0x133c38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x133C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133C38u;
        // 0x133c3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133c38) {
            ctx->pc = 0x133E08u;
            goto label_133e08;
        }
    }
    ctx->pc = 0x133C40u;
    // 0x133c40: 0xc049944  jal         func_126510
    ctx->pc = 0x133C40u;
    SET_GPR_U32(ctx, 31, 0x133C48u);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x133C40u, 0x133C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C48u;
label_133c48:
    // 0x133c48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x133c48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c4c: 0xc049944  jal         func_126510
    ctx->pc = 0x133C4Cu;
    SET_GPR_U32(ctx, 31, 0x133C54u);
    ctx->pc = 0x133C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C4Cu;
    // 0x133c50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x133C4Cu, 0x133C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C54u;
label_133c54:
    // 0x133c54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x133c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x133c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c5c: 0x3c023fb3  lui         $v0, 0x3FB3
    ctx->pc = 0x133c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16307 << 16));
    // 0x133c60: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x133c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x133c64: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x133c64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x133c68: 0xc04608c  jal         func_118230
    ctx->pc = 0x133C68u;
    SET_GPR_U32(ctx, 31, 0x133C70u);
    ctx->pc = 0x133C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C68u;
    // 0x133c6c: 0x26460830  addiu       $a2, $s2, 0x830 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 2096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x133C68u, 0x133C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C70u;
label_133c70:
    // 0x133c70: 0xc049948  jal         func_126520
    ctx->pc = 0x133C70u;
    SET_GPR_U32(ctx, 31, 0x133C78u);
    ctx->pc = 0x133C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C70u;
    // 0x133c74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x133C70u, 0x133C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C78u;
label_133c78:
    // 0x133c78: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x133c78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c7c: 0xc04e1e4  jal         func_138790
    ctx->pc = 0x133C7Cu;
    SET_GPR_U32(ctx, 31, 0x133C84u);
    ctx->pc = 0x133C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C7Cu;
    // 0x133c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138790u, 0x133C7Cu, 0x133C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C84u;
label_133c84:
    // 0x133c84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x133c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x133c88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c8c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x133C8Cu;
    SET_GPR_U32(ctx, 31, 0x133C94u);
    ctx->pc = 0x133C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C8Cu;
    // 0x133c90: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x133C8Cu, 0x133C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C94u;
label_133c94:
    // 0x133c94: 0xc04e184  jal         func_138610
    ctx->pc = 0x133C94u;
    SET_GPR_U32(ctx, 31, 0x133C9Cu);
    ctx->pc = 0x133C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C94u;
    // 0x133c98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138610u, 0x133C94u, 0x133C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C9Cu;
label_133c9c:
    // 0x133c9c: 0xc6410134  lwc1        $f1, 0x134($s2)
    ctx->pc = 0x133c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x133ca0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ca4: 0xc04e184  jal         func_138610
    ctx->pc = 0x133CA4u;
    SET_GPR_U32(ctx, 31, 0x133CACu);
    ctx->pc = 0x133CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CA4u;
    // 0x133ca8: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x138610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138610u, 0x133CA4u, 0x133CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CACu;
label_133cac:
    // 0x133cac: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x133cacu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x133cb0: 0x3c023fd9  lui         $v0, 0x3FD9
    ctx->pc = 0x133cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16345 << 16));
    // 0x133cb4: 0x46140043  div.s       $f1, $f0, $f20
    ctx->pc = 0x133cb4u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x133cb8: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x133cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x133cbc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x133cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x133cc0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x133cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133cc4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x133cc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x133cc8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x133CC8u;
    SET_GPR_U32(ctx, 31, 0x133CD0u);
    ctx->pc = 0x133CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CC8u;
    // 0x133ccc: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x133CC8u, 0x133CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CD0u;
label_133cd0:
    // 0x133cd0: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x133cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x133cd4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x133cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x133cd8: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x133cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x133cdc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x133cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ce0: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x133CE0u;
    SET_GPR_U32(ctx, 31, 0x133CE8u);
    ctx->pc = 0x133CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CE0u;
    // 0x133ce4: 0xae420a68  sw          $v0, 0xA68($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 2664), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x133CE0u, 0x133CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CE8u;
label_133ce8:
    // 0x133ce8: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x133ce8u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x133cec: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x133cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x133cf0: 0x24450840  addiu       $a1, $v0, 0x840
    ctx->pc = 0x133cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2112));
    // 0x133cf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133cf8: 0xc049938  jal         func_1264E0
    ctx->pc = 0x133CF8u;
    SET_GPR_U32(ctx, 31, 0x133D00u);
    ctx->pc = 0x133CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CF8u;
    // 0x133cfc: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1264E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1264E0u, 0x133CF8u, 0x133D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D00u;
label_133d00:
    // 0x133d00: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x133d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x133d04: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x133D04u;
    SET_GPR_U32(ctx, 31, 0x133D0Cu);
    ctx->pc = 0x133D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D04u;
    // 0x133d08: 0x26450830  addiu       $a1, $s2, 0x830 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 2096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x133D04u, 0x133D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D0Cu;
label_133d0c:
    // 0x133d0c: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x133d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x133d10: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x133d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x133d14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x133d14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x133d18: 0x0  nop
    ctx->pc = 0x133d18u;
    // NOP
    // 0x133d1c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x133d1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x133d20: 0x0  nop
    ctx->pc = 0x133d20u;
    // NOP
    // 0x133d24: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x133D24u;
    {
        const bool branch_taken_0x133d24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x133d24) {
            ctx->pc = 0x133D54u;
            goto label_133d54;
        }
    }
    ctx->pc = 0x133D2Cu;
    // 0x133d2c: 0xae400834  sw          $zero, 0x834($s2)
    ctx->pc = 0x133d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2100), GPR_U32(ctx, 0));
    // 0x133d30: 0xc04e000  jal         func_138000
    ctx->pc = 0x133D30u;
    SET_GPR_U32(ctx, 31, 0x133D38u);
    ctx->pc = 0x133D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D30u;
    // 0x133d34: 0x8e440a6c  lw          $a0, 0xA6C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x133D30u, 0x133D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D38u;
label_133d38:
    // 0x133d38: 0x8e440a6c  lw          $a0, 0xA6C($s2)
    ctx->pc = 0x133d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2668)));
    // 0x133d3c: 0xc04e000  jal         func_138000
    ctx->pc = 0x133D3Cu;
    SET_GPR_U32(ctx, 31, 0x133D44u);
    ctx->pc = 0x133D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D3Cu;
    // 0x133d40: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x133D3Cu, 0x133D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D44u;
label_133d44:
    // 0x133d44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x133d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x133d48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d4c: 0xc04604a  jal         func_118128
    ctx->pc = 0x133D4Cu;
    SET_GPR_U32(ctx, 31, 0x133D54u);
    ctx->pc = 0x133D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D4Cu;
    // 0x133d50: 0x26460830  addiu       $a2, $s2, 0x830 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 2096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x133D4Cu, 0x133D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D54u;
label_133d54:
    // 0x133d54: 0x0  nop
    ctx->pc = 0x133d54u;
    // NOP
    // 0x133d58: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x133D58u;
    SET_GPR_U32(ctx, 31, 0x133D60u);
    ctx->pc = 0x133D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D58u;
    // 0x133d5c: 0x8e440a6c  lw          $a0, 0xA6C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x133D58u, 0x133D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D60u;
label_133d60:
    // 0x133d60: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x133d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x133d64: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x133D64u;
    {
        const bool branch_taken_0x133d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x133D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133D64u;
        // 0x133d68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133d64) {
            ctx->pc = 0x133E08u;
            goto label_133e08;
        }
    }
    ctx->pc = 0x133D6Cu;
    // 0x133d6c: 0xc0498fc  jal         func_1263F0
    ctx->pc = 0x133D6Cu;
    SET_GPR_U32(ctx, 31, 0x133D74u);
    ctx->pc = 0x133D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D6Cu;
    // 0x133d70: 0xae400a68  sw          $zero, 0xA68($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 2664), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1263F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1263F0u, 0x133D6Cu, 0x133D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D74u;
label_133d74:
    // 0x133d74: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x133d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x133d78: 0x24460020  addiu       $a2, $v0, 0x20
    ctx->pc = 0x133d78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x133d7c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x133D7Cu;
    SET_GPR_U32(ctx, 31, 0x133D84u);
    ctx->pc = 0x133D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D7Cu;
    // 0x133d80: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x133D7Cu, 0x133D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D84u;
label_133d84:
    // 0x133d84: 0xc04994c  jal         func_126530
    ctx->pc = 0x133D84u;
    SET_GPR_U32(ctx, 31, 0x133D8Cu);
    ctx->pc = 0x133D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D84u;
    // 0x133d88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x133D84u, 0x133D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D8Cu;
label_133d8c:
    // 0x133d8c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x133d8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133d90: 0xc04994c  jal         func_126530
    ctx->pc = 0x133D90u;
    SET_GPR_U32(ctx, 31, 0x133D98u);
    ctx->pc = 0x133D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D90u;
    // 0x133d94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x133D90u, 0x133D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D98u;
label_133d98:
    // 0x133d98: 0x3c033ca3  lui         $v1, 0x3CA3
    ctx->pc = 0x133d98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15523 << 16));
    // 0x133d9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x133d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133da0: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x133da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x133da4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x133da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133da8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x133da8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x133dac: 0xc04608c  jal         func_118230
    ctx->pc = 0x133DACu;
    SET_GPR_U32(ctx, 31, 0x133DB4u);
    ctx->pc = 0x133DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133DACu;
    // 0x133db0: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x133DACu, 0x133DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133DB4u;
label_133db4:
    // 0x133db4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x133DB4u;
    {
        const bool branch_taken_0x133db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133db4) {
            ctx->pc = 0x133E08u;
            goto label_133e08;
        }
    }
    ctx->pc = 0x133DBCu;
label_133dbc:
    // 0x133dbc: 0x0  nop
    ctx->pc = 0x133dbcu;
    // NOP
    // 0x133dc0: 0x92430b55  lbu         $v1, 0xB55($s2)
    ctx->pc = 0x133dc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2901)));
    // 0x133dc4: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x133DC4u;
    {
        const bool branch_taken_0x133dc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x133dc4) {
            ctx->pc = 0x133E08u;
            goto label_133e08;
        }
    }
    ctx->pc = 0x133DCCu;
    // 0x133dcc: 0xc051b20  jal         func_146C80
    ctx->pc = 0x133DCCu;
    SET_GPR_U32(ctx, 31, 0x133DD4u);
    ctx->pc = 0x133DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133DCCu;
    // 0x133dd0: 0x8e440a6c  lw          $a0, 0xA6C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x133DCCu, 0x133DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133DD4u;
label_133dd4:
    // 0x133dd4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x133dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x133dd8: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x133DD8u;
    SET_GPR_U32(ctx, 31, 0x133DE0u);
    ctx->pc = 0x133DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133DD8u;
    // 0x133ddc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x133DD8u, 0x133DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133DE0u;
label_133de0:
    // 0x133de0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x133de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133de4: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x133de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x133de8: 0xa2440b55  sb          $a0, 0xB55($s2)
    ctx->pc = 0x133de8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2901), (uint8_t)GPR_U32(ctx, 4));
    // 0x133dec: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x133decu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x133df0: 0xc6400084  lwc1        $f0, 0x84($s2)
    ctx->pc = 0x133df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x133df4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x133df4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x133df8: 0x0  nop
    ctx->pc = 0x133df8u;
    // NOP
    // 0x133dfc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x133DFCu;
    {
        const bool branch_taken_0x133dfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x133dfc) {
            ctx->pc = 0x133E08u;
            goto label_133e08;
        }
    }
    ctx->pc = 0x133E04u;
    // 0x133e04: 0xe6410084  swc1        $f1, 0x84($s2)
    ctx->pc = 0x133e04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 132), bits); }
label_133e08:
    // 0x133e08: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x133e08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x133e0c: 0x2a03000c  slti        $v1, $s0, 0xC
    ctx->pc = 0x133e0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x133e10: 0x1460ff4b  bnez        $v1, . + 4 + (-0xB5 << 2)
    ctx->pc = 0x133E10u;
    {
        const bool branch_taken_0x133e10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x133E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133E10u;
        // 0x133e14: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133e10) {
            ctx->pc = 0x133B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133b40;
        }
    }
    ctx->pc = 0x133E18u;
    // 0x133e18: 0x8e440938  lw          $a0, 0x938($s2)
    ctx->pc = 0x133e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2360)));
    // 0x133e1c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x133e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x133e20: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x133e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x133e24: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x133E24u;
    {
        const bool branch_taken_0x133e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x133E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133E24u;
        // 0x133e28: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133e24) {
            ctx->pc = 0x133F18u;
            goto label_133f18;
        }
    }
    ctx->pc = 0x133E2Cu;
    // 0x133e2c: 0xc049948  jal         func_126520
    ctx->pc = 0x133E2Cu;
    SET_GPR_U32(ctx, 31, 0x133E34u);
    ctx->pc = 0x133E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E2Cu;
    // 0x133e30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x133E2Cu, 0x133E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E34u;
label_133e34:
    // 0x133e34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x133e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e38: 0x3c02bf40  lui         $v0, 0xBF40
    ctx->pc = 0x133e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48960 << 16));
    // 0x133e3c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x133e3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x133e40: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x133E40u;
    SET_GPR_U32(ctx, 31, 0x133E48u);
    ctx->pc = 0x133E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E40u;
    // 0x133e44: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x133E40u, 0x133E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E48u;
label_133e48:
    // 0x133e48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e4c: 0x26450900  addiu       $a1, $s2, 0x900
    ctx->pc = 0x133e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 2304));
    // 0x133e50: 0xc049938  jal         func_1264E0
    ctx->pc = 0x133E50u;
    SET_GPR_U32(ctx, 31, 0x133E58u);
    ctx->pc = 0x133E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E50u;
    // 0x133e54: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1264E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1264E0u, 0x133E50u, 0x133E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E58u;
label_133e58:
    // 0x133e58: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x133e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x133e5c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x133E5Cu;
    SET_GPR_U32(ctx, 31, 0x133E64u);
    ctx->pc = 0x133E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E5Cu;
    // 0x133e60: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x133E5Cu, 0x133E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E64u;
label_133e64:
    // 0x133e64: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x133e64u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x133e68: 0xc049948  jal         func_126520
    ctx->pc = 0x133E68u;
    SET_GPR_U32(ctx, 31, 0x133E70u);
    ctx->pc = 0x133E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E68u;
    // 0x133e6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x133E68u, 0x133E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E70u;
label_133e70:
    // 0x133e70: 0xc045b82  jal         func_116E08
    ctx->pc = 0x133E70u;
    SET_GPR_U32(ctx, 31, 0x133E78u);
    ctx->pc = 0x133E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E70u;
    // 0x133e74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x133E70u, 0x133E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E78u;
label_133e78:
    // 0x133e78: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x133e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x133e7c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x133e7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x133e80: 0x0  nop
    ctx->pc = 0x133e80u;
    // NOP
    // 0x133e84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x133e84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x133e88: 0x0  nop
    ctx->pc = 0x133e88u;
    // NOP
    // 0x133e8c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x133E8Cu;
    {
        const bool branch_taken_0x133e8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x133E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133E8Cu;
        // 0x133e90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133e8c) {
            ctx->pc = 0x133ECCu;
            goto label_133ecc;
        }
    }
    ctx->pc = 0x133E94u;
    // 0x133e94: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x133e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x133e98: 0xc046102  jal         func_118408
    ctx->pc = 0x133E98u;
    SET_GPR_U32(ctx, 31, 0x133EA0u);
    ctx->pc = 0x133E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E98u;
    // 0x133e9c: 0x26450830  addiu       $a1, $s2, 0x830 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 2096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x133E98u, 0x133EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133EA0u;
label_133ea0:
    // 0x133ea0: 0xc049948  jal         func_126520
    ctx->pc = 0x133EA0u;
    SET_GPR_U32(ctx, 31, 0x133EA8u);
    ctx->pc = 0x133EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133EA0u;
    // 0x133ea4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x133EA0u, 0x133EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133EA8u;
label_133ea8:
    // 0x133ea8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x133ea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133eac: 0xc049948  jal         func_126520
    ctx->pc = 0x133EACu;
    SET_GPR_U32(ctx, 31, 0x133EB4u);
    ctx->pc = 0x133EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133EACu;
    // 0x133eb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x133EACu, 0x133EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133EB4u;
label_133eb4:
    // 0x133eb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133eb8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x133eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ebc: 0xc04604a  jal         func_118128
    ctx->pc = 0x133EBCu;
    SET_GPR_U32(ctx, 31, 0x133EC4u);
    ctx->pc = 0x133EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133EBCu;
    // 0x133ec0: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x133EBCu, 0x133EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133EC4u;
label_133ec4:
    // 0x133ec4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x133EC4u;
    {
        const bool branch_taken_0x133ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133ec4) {
            ctx->pc = 0x133F14u;
            goto label_133f14;
        }
    }
    ctx->pc = 0x133ECCu;
label_133ecc:
    // 0x133ecc: 0xc0498fc  jal         func_1263F0
    ctx->pc = 0x133ECCu;
    SET_GPR_U32(ctx, 31, 0x133ED4u);
    ctx->pc = 0x1263F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1263F0u, 0x133ECCu, 0x133ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133ED4u;
label_133ed4:
    // 0x133ed4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x133ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x133ed8: 0x24460020  addiu       $a2, $v0, 0x20
    ctx->pc = 0x133ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x133edc: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x133EDCu;
    SET_GPR_U32(ctx, 31, 0x133EE4u);
    ctx->pc = 0x133EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133EDCu;
    // 0x133ee0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x133EDCu, 0x133EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133EE4u;
label_133ee4:
    // 0x133ee4: 0xc04994c  jal         func_126530
    ctx->pc = 0x133EE4u;
    SET_GPR_U32(ctx, 31, 0x133EECu);
    ctx->pc = 0x133EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133EE4u;
    // 0x133ee8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x133EE4u, 0x133EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133EECu;
label_133eec:
    // 0x133eec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x133eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ef0: 0xc04994c  jal         func_126530
    ctx->pc = 0x133EF0u;
    SET_GPR_U32(ctx, 31, 0x133EF8u);
    ctx->pc = 0x133EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133EF0u;
    // 0x133ef4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x133EF0u, 0x133EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133EF8u;
label_133ef8:
    // 0x133ef8: 0x3c033c03  lui         $v1, 0x3C03
    ctx->pc = 0x133ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15363 << 16));
    // 0x133efc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f00: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x133f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x133f04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x133f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f08: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x133f08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x133f0c: 0xc04608c  jal         func_118230
    ctx->pc = 0x133F0Cu;
    SET_GPR_U32(ctx, 31, 0x133F14u);
    ctx->pc = 0x133F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133F0Cu;
    // 0x133f10: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x133F0Cu, 0x133F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133F14u;
label_133f14:
    // 0x133f14: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x133f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_133f18:
    // 0x133f18: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x133f18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x133f1c: 0x0  nop
    ctx->pc = 0x133f1cu;
    // NOP
    // 0x133f20: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x133f20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x133f24: 0x0  nop
    ctx->pc = 0x133f24u;
    // NOP
    // 0x133f28: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x133F28u;
    {
        const bool branch_taken_0x133f28 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x133F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133F28u;
        // 0x133f2c: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
        { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x133f28) {
            ctx->pc = 0x133F58u;
            goto label_133f58;
        }
    }
    ctx->pc = 0x133F30u;
    // 0x133f30: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x133f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x133f34: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x133f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x133f38: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x133f38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x133f3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x133f3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x133f40: 0x0  nop
    ctx->pc = 0x133f40u;
    // NOP
    // 0x133f44: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x133f44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x133f48: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x133f48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x133f4c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x133f4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x133f50: 0xc062e88  jal         func_18BA20
    ctx->pc = 0x133F50u;
    SET_GPR_U32(ctx, 31, 0x133F58u);
    ctx->pc = 0x133F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133F50u;
    // 0x133f54: 0x8e440a6c  lw          $a0, 0xA6C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BA20u, 0x133F50u, 0x133F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133F58u;
label_133f58:
    // 0x133f58: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x133f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x133f5c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x133f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x133f60: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x133f60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x133f64: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x133f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x133f68: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x133f68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x133f6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x133f6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133f70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x133f70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133f74: 0x3e00008  jr          $ra
    ctx->pc = 0x133F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133F74u;
        // 0x133f78: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133F7Cu;
    // 0x133f7c: 0x0  nop
    ctx->pc = 0x133f7cu;
    // NOP
    ctx->pc = 0x133f80u;
}
