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

// Function: sub_00181AC0
// Address: 0x181ac0 - 0x181ce0
void sub_00181AC0_0x181ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181AC0_0x181ac0");
#endif

    switch (ctx->pc) {
        case 0x181aecu: goto label_181aec;
        case 0x181af4u: goto label_181af4;
        case 0x181afcu: goto label_181afc;
        case 0x181b0cu: goto label_181b0c;
        case 0x181b14u: goto label_181b14;
        case 0x181b1cu: goto label_181b1c;
        case 0x181b44u: goto label_181b44;
        case 0x181b54u: goto label_181b54;
        case 0x181b68u: goto label_181b68;
        case 0x181b8cu: goto label_181b8c;
        case 0x181b98u: goto label_181b98;
        case 0x181be0u: goto label_181be0;
        case 0x181becu: goto label_181bec;
        case 0x181bfcu: goto label_181bfc;
        case 0x181c20u: goto label_181c20;
        case 0x181c38u: goto label_181c38;
        case 0x181c68u: goto label_181c68;
        case 0x181c94u: goto label_181c94;
        case 0x181cc0u: goto label_181cc0;
        default: break;
    }

    ctx->pc = 0x181ac0u;

    // 0x181ac0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x181ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x181ac4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x181ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x181ac8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x181ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x181acc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x181accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x181ad0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x181ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x181ad4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x181ad4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x181ad8: 0x8cb003fc  lw          $s0, 0x3FC($a1)
    ctx->pc = 0x181ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1020)));
    // 0x181adc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x181ADCu;
    {
        const bool branch_taken_0x181adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x181AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181ADCu;
        // 0x181ae0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181adc) {
            ctx->pc = 0x181AF4u;
            goto label_181af4;
        }
    }
    ctx->pc = 0x181AE4u;
    // 0x181ae4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x181AE4u;
    SET_GPR_U32(ctx, 31, 0x181AECu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x181AE4u, 0x181AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181AECu;
label_181aec:
    // 0x181aec: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x181AECu;
    {
        const bool branch_taken_0x181aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181AECu;
        // 0x181af0: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181aec) {
            ctx->pc = 0x181CC8u;
            goto label_181cc8;
        }
    }
    ctx->pc = 0x181AF4u;
label_181af4:
    // 0x181af4: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x181AF4u;
    SET_GPR_U32(ctx, 31, 0x181AFCu);
    ctx->pc = 0x181AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181AF4u;
    // 0x181af8: 0x8e4403e8  lw          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x181AF4u, 0x181AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181AFCu;
label_181afc:
    // 0x181afc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x181AFCu;
    {
        const bool branch_taken_0x181afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x181afc) {
            ctx->pc = 0x181B14u;
            goto label_181b14;
        }
    }
    ctx->pc = 0x181B04u;
    // 0x181b04: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x181B04u;
    SET_GPR_U32(ctx, 31, 0x181B0Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x181B04u, 0x181B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B0Cu;
label_181b0c:
    // 0x181b0c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x181B0Cu;
    {
        const bool branch_taken_0x181b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181b0c) {
            ctx->pc = 0x181CC4u;
            goto label_181cc4;
        }
    }
    ctx->pc = 0x181B14u;
label_181b14:
    // 0x181b14: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x181B14u;
    SET_GPR_U32(ctx, 31, 0x181B1Cu);
    ctx->pc = 0x181B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B14u;
    // 0x181b18: 0x8e4403e8  lw          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x181B14u, 0x181B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B1Cu;
label_181b1c:
    // 0x181b1c: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x181b1cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x181b20: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x181b20u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x181b24: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x181b24u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x181b28: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x181b28u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x181b2c: 0x7e450300  sq          $a1, 0x300($s2)
    ctx->pc = 0x181b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 768), GPR_VEC(ctx, 5));
    // 0x181b30: 0x7e440310  sq          $a0, 0x310($s2)
    ctx->pc = 0x181b30u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 784), GPR_VEC(ctx, 4));
    // 0x181b34: 0x7e430320  sq          $v1, 0x320($s2)
    ctx->pc = 0x181b34u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 800), GPR_VEC(ctx, 3));
    // 0x181b38: 0x7e420330  sq          $v0, 0x330($s2)
    ctx->pc = 0x181b38u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 816), GPR_VEC(ctx, 2));
    // 0x181b3c: 0xc04df88  jal         func_137E20
    ctx->pc = 0x181B3Cu;
    SET_GPR_U32(ctx, 31, 0x181B44u);
    ctx->pc = 0x181B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B3Cu;
    // 0x181b40: 0x8e4403e8  lw          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x181B3Cu, 0x181B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B44u;
label_181b44:
    // 0x181b44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x181b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x181b48: 0xae4203ec  sw          $v0, 0x3EC($s2)
    ctx->pc = 0x181b48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1004), GPR_U32(ctx, 2));
    // 0x181b4c: 0xc04df98  jal         func_137E60
    ctx->pc = 0x181B4Cu;
    SET_GPR_U32(ctx, 31, 0x181B54u);
    ctx->pc = 0x181B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B4Cu;
    // 0x181b50: 0x8e4403e8  lw          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E60u, 0x181B4Cu, 0x181B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B54u;
label_181b54:
    // 0x181b54: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x181B54u;
    {
        const bool branch_taken_0x181b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x181B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181B54u;
        // 0x181b58: 0x3c040018  lui         $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181b54) {
            ctx->pc = 0x181B68u;
            goto label_181b68;
        }
    }
    ctx->pc = 0x181B5Cu;
    // 0x181b5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x181b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181b60: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x181B60u;
    SET_GPR_U32(ctx, 31, 0x181B68u);
    ctx->pc = 0x181B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B60u;
    // 0x181b64: 0x248417b0  addiu       $a0, $a0, 0x17B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x181B60u, 0x181B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B68u;
label_181b68:
    // 0x181b68: 0x8e4303dc  lw          $v1, 0x3DC($s2)
    ctx->pc = 0x181b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 988)));
    // 0x181b6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x181b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x181b70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x181b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x181b74: 0xae4303dc  sw          $v1, 0x3DC($s2)
    ctx->pc = 0x181b74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 988), GPR_U32(ctx, 3));
    // 0x181b78: 0x924303f9  lbu         $v1, 0x3F9($s2)
    ctx->pc = 0x181b78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1017)));
    // 0x181b7c: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x181B7Cu;
    {
        const bool branch_taken_0x181b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x181B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181B7Cu;
        // 0x181b80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181b7c) {
            ctx->pc = 0x181BF4u;
            goto label_181bf4;
        }
    }
    ctx->pc = 0x181B84u;
    // 0x181b84: 0xc04e264  jal         func_138990
    ctx->pc = 0x181B84u;
    SET_GPR_U32(ctx, 31, 0x181B8Cu);
    ctx->pc = 0x181B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B84u;
    // 0x181b88: 0x8e4403e8  lw          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x181B84u, 0x181B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B8Cu;
label_181b8c:
    // 0x181b8c: 0x8e4403e8  lw          $a0, 0x3E8($s2)
    ctx->pc = 0x181b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    // 0x181b90: 0xc04e920  jal         func_13A480
    ctx->pc = 0x181B90u;
    SET_GPR_U32(ctx, 31, 0x181B98u);
    ctx->pc = 0x181B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B90u;
    // 0x181b94: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A480u, 0x181B90u, 0x181B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B98u;
label_181b98:
    // 0x181b98: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x181b98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x181b9c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x181b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x181ba0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x181ba0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181ba4: 0x0  nop
    ctx->pc = 0x181ba4u;
    // NOP
    // 0x181ba8: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x181ba8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x181bac: 0x0  nop
    ctx->pc = 0x181bacu;
    // NOP
    // 0x181bb0: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x181BB0u;
    {
        const bool branch_taken_0x181bb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x181bb0) {
            ctx->pc = 0x181BECu;
            goto label_181bec;
        }
    }
    ctx->pc = 0x181BB8u;
    // 0x181bb8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x181bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181bbc: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x181BBCu;
    {
        const bool branch_taken_0x181bbc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x181bbc) {
            ctx->pc = 0x181BECu;
            goto label_181bec;
        }
    }
    ctx->pc = 0x181BC4u;
    // 0x181bc4: 0x92420468  lbu         $v0, 0x468($s2)
    ctx->pc = 0x181bc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1128)));
    // 0x181bc8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x181BC8u;
    {
        const bool branch_taken_0x181bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x181bc8) {
            ctx->pc = 0x181BF0u;
            goto label_181bf0;
        }
    }
    ctx->pc = 0x181BD0u;
    // 0x181bd0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x181bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x181bd4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x181bd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x181bd8: 0xc060448  jal         func_181120
    ctx->pc = 0x181BD8u;
    SET_GPR_U32(ctx, 31, 0x181BE0u);
    ctx->pc = 0x181BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181BD8u;
    // 0x181bdc: 0x8e4403fc  lw          $a0, 0x3FC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1020)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181120u, 0x181BD8u, 0x181BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181BE0u;
label_181be0:
    // 0x181be0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x181be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181be4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x181BE4u;
    {
        const bool branch_taken_0x181be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181BE4u;
        // 0x181be8: 0xa2420468  sb          $v0, 0x468($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1128), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181be4) {
            ctx->pc = 0x181BF0u;
            goto label_181bf0;
        }
    }
    ctx->pc = 0x181BECu;
label_181bec:
    // 0x181bec: 0xa2400468  sb          $zero, 0x468($s2)
    ctx->pc = 0x181becu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1128), (uint8_t)GPR_U32(ctx, 0));
label_181bf0:
    // 0x181bf0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x181bf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_181bf4:
    // 0x181bf4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x181BF4u;
    {
        const bool branch_taken_0x181bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181bf4) {
            ctx->pc = 0x181CA8u;
            goto label_181ca8;
        }
    }
    ctx->pc = 0x181BFCu;
label_181bfc:
    // 0x181bfc: 0x9602002e  lhu         $v0, 0x2E($s0)
    ctx->pc = 0x181bfcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x181c00: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x181C00u;
    {
        const bool branch_taken_0x181c00 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x181c00) {
            ctx->pc = 0x181C14u;
            goto label_181c14;
        }
    }
    ctx->pc = 0x181C08u;
    // 0x181c08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x181c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x181c0c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x181C0Cu;
    {
        const bool branch_taken_0x181c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C0Cu;
        // 0x181c10: 0xa602002e  sh          $v0, 0x2E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 46), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181c0c) {
            ctx->pc = 0x181C94u;
            goto label_181c94;
        }
    }
    ctx->pc = 0x181C14u;
label_181c14:
    // 0x181c14: 0x0  nop
    ctx->pc = 0x181c14u;
    // NOP
    // 0x181c18: 0xc060818  jal         func_182060
    ctx->pc = 0x181C18u;
    SET_GPR_U32(ctx, 31, 0x181C20u);
    ctx->pc = 0x181C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181C18u;
    // 0x181c1c: 0x8e4403e8  lw          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182060u, 0x181C18u, 0x181C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C20u;
label_181c20:
    // 0x181c20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x181C20u;
    {
        const bool branch_taken_0x181c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x181c20) {
            ctx->pc = 0x181C38u;
            goto label_181c38;
        }
    }
    ctx->pc = 0x181C28u;
    // 0x181c28: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x181c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x181c2c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x181c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x181c30: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x181C30u;
    {
        const bool branch_taken_0x181c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C30u;
        // 0x181c34: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181c30) {
            ctx->pc = 0x181C6Cu;
            goto label_181c6c;
        }
    }
    ctx->pc = 0x181C38u;
label_181c38:
    // 0x181c38: 0x3c023d75  lui         $v0, 0x3D75
    ctx->pc = 0x181c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
    // 0x181c3c: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x181c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x181c40: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x181c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x181c44: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x181c44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x181c48: 0x0  nop
    ctx->pc = 0x181c48u;
    // NOP
    // 0x181c4c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x181c4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x181c50: 0x0  nop
    ctx->pc = 0x181c50u;
    // NOP
    // 0x181c54: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x181C54u;
    {
        const bool branch_taken_0x181c54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x181c54) {
            ctx->pc = 0x181C68u;
            goto label_181c68;
        }
    }
    ctx->pc = 0x181C5Cu;
    // 0x181c5c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x181c5cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x181c60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x181C60u;
    {
        const bool branch_taken_0x181c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C60u;
        // 0x181c64: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x181c60) {
            ctx->pc = 0x181C6Cu;
            goto label_181c6c;
        }
    }
    ctx->pc = 0x181C68u;
label_181c68:
    // 0x181c68: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x181c68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_181c6c:
    // 0x181c6c: 0x0  nop
    ctx->pc = 0x181c6cu;
    // NOP
    // 0x181c70: 0x8603002c  lh          $v1, 0x2C($s0)
    ctx->pc = 0x181c70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x181c74: 0x3c02bd08  lui         $v0, 0xBD08
    ctx->pc = 0x181c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48392 << 16));
    // 0x181c78: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x181c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x181c7c: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x181c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x181c80: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x181c80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x181c84: 0x24620eef  addiu       $v0, $v1, 0xEEF
    ctx->pc = 0x181c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3823));
    // 0x181c88: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x181c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x181c8c: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x181C8Cu;
    SET_GPR_U32(ctx, 31, 0x181C94u);
    ctx->pc = 0x181C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181C8Cu;
    // 0x181c90: 0xa602002c  sh          $v0, 0x2C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x181C8Cu, 0x181C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C94u;
label_181c94:
    // 0x181c94: 0x0  nop
    ctx->pc = 0x181c94u;
    // NOP
    // 0x181c98: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x181c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x181c9c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x181c9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x181ca0: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x181ca0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x181ca4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x181ca4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_181ca8:
    // 0x181ca8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x181ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x181cac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x181cacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x181cb0: 0x1840ffd2  blez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x181CB0u;
    {
        const bool branch_taken_0x181cb0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x181cb0) {
            ctx->pc = 0x181BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181bfc;
        }
    }
    ctx->pc = 0x181CB8u;
    // 0x181cb8: 0xc060810  jal         func_182040
    ctx->pc = 0x181CB8u;
    SET_GPR_U32(ctx, 31, 0x181CC0u);
    ctx->pc = 0x181CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181CB8u;
    // 0x181cbc: 0x8e4403e8  lw          $a0, 0x3E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182040u, 0x181CB8u, 0x181CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181CC0u;
label_181cc0:
    // 0x181cc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x181cc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_181cc4:
    // 0x181cc4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x181cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_181cc8:
    // 0x181cc8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x181cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x181ccc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x181cccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x181cd0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x181cd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x181cd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x181cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x181CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181CD8u;
        // 0x181cdc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181CE0u;
}
