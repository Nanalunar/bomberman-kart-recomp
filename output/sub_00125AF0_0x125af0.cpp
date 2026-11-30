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

// Function: sub_00125AF0
// Address: 0x125af0 - 0x125cd0
void sub_00125AF0_0x125af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125AF0_0x125af0");
#endif

    switch (ctx->pc) {
        case 0x125b14u: goto label_125b14;
        case 0x125b44u: goto label_125b44;
        case 0x125b54u: goto label_125b54;
        case 0x125b70u: goto label_125b70;
        case 0x125b80u: goto label_125b80;
        case 0x125b88u: goto label_125b88;
        case 0x125b9cu: goto label_125b9c;
        case 0x125ba4u: goto label_125ba4;
        case 0x125bb0u: goto label_125bb0;
        case 0x125bc0u: goto label_125bc0;
        case 0x125bccu: goto label_125bcc;
        case 0x125bf0u: goto label_125bf0;
        case 0x125c08u: goto label_125c08;
        case 0x125c10u: goto label_125c10;
        case 0x125c20u: goto label_125c20;
        case 0x125c34u: goto label_125c34;
        case 0x125c54u: goto label_125c54;
        case 0x125c64u: goto label_125c64;
        case 0x125ca8u: goto label_125ca8;
        case 0x125cb4u: goto label_125cb4;
        default: break;
    }

    ctx->pc = 0x125af0u;

    // 0x125af0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x125af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x125af4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x125af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x125af8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x125af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x125afc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x125afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x125b00: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x125b00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125b04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x125b04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125b08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x125b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x125b0c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x125B0Cu;
    SET_GPR_U32(ctx, 31, 0x125B14u);
    ctx->pc = 0x125B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125B0Cu;
    // 0x125b10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x125B0Cu, 0x125B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125B14u;
label_125b14:
    // 0x125b14: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x125b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x125b18: 0x14600066  bnez        $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x125B18u;
    {
        const bool branch_taken_0x125b18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x125b18) {
            ctx->pc = 0x125CB4u;
            goto label_125cb4;
        }
    }
    ctx->pc = 0x125B20u;
    // 0x125b20: 0x26220009  addiu       $v0, $s1, 0x9
    ctx->pc = 0x125b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
    // 0x125b24: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x125b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x125b28: 0x24845210  addiu       $a0, $a0, 0x5210
    ctx->pc = 0x125b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21008));
    // 0x125b2c: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x125b2cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x125b30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x125b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125b34: 0x24060110  addiu       $a2, $zero, 0x110
    ctx->pc = 0x125b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x125b38: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x125b38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x125b3c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x125B3Cu;
    SET_GPR_U32(ctx, 31, 0x125B44u);
    ctx->pc = 0x125B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125B3Cu;
    // 0x125b40: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x125B3Cu, 0x125B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125B44u;
label_125b44:
    // 0x125b44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x125b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125b48: 0xac510108  sw          $s1, 0x108($v0)
    ctx->pc = 0x125b48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 264), GPR_U32(ctx, 17));
    // 0x125b4c: 0xc046118  jal         func_118460
    ctx->pc = 0x125B4Cu;
    SET_GPR_U32(ctx, 31, 0x125B54u);
    ctx->pc = 0x125B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125B4Cu;
    // 0x125b50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x125B4Cu, 0x125B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125B54u;
label_125b54:
    // 0x125b54: 0x3c03c120  lui         $v1, 0xC120
    ctx->pc = 0x125b54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
    // 0x125b58: 0x3c02c1a0  lui         $v0, 0xC1A0
    ctx->pc = 0x125b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49568 << 16));
    // 0x125b5c: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x125b5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x125b60: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x125b60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x125b64: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x125b64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x125b68: 0xc046384  jal         func_118E10
    ctx->pc = 0x125B68u;
    SET_GPR_U32(ctx, 31, 0x125B70u);
    ctx->pc = 0x125B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125B68u;
    // 0x125b6c: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x125B68u, 0x125B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125B70u;
label_125b70:
    // 0x125b70: 0x7a420000  lq          $v0, 0x0($s2)
    ctx->pc = 0x125b70u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x125b74: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x125b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x125b78: 0xc046118  jal         func_118460
    ctx->pc = 0x125B78u;
    SET_GPR_U32(ctx, 31, 0x125B80u);
    ctx->pc = 0x125B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125B78u;
    // 0x125b7c: 0x7e0200a0  sq          $v0, 0xA0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x125B78u, 0x125B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125B80u;
label_125b80:
    // 0x125b80: 0xc04df04  jal         func_137C10
    ctx->pc = 0x125B80u;
    SET_GPR_U32(ctx, 31, 0x125B88u);
    ctx->pc = 0x125B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125B80u;
    // 0x125b84: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C10u, 0x125B80u, 0x125B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125B88u;
label_125b88:
    // 0x125b88: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x125b88u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x125b8c: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x125b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x125b90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x125b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125b94: 0xc0461e0  jal         func_118780
    ctx->pc = 0x125B94u;
    SET_GPR_U32(ctx, 31, 0x125B9Cu);
    ctx->pc = 0x125B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125B94u;
    // 0x125b98: 0x7e020000  sq          $v0, 0x0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x125B94u, 0x125B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125B9Cu;
label_125b9c:
    // 0x125b9c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x125B9Cu;
    SET_GPR_U32(ctx, 31, 0x125BA4u);
    ctx->pc = 0x125BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125B9Cu;
    // 0x125ba0: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x125B9Cu, 0x125BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125BA4u;
label_125ba4:
    // 0x125ba4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x125ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125ba8: 0xc046380  jal         func_118E00
    ctx->pc = 0x125BA8u;
    SET_GPR_U32(ctx, 31, 0x125BB0u);
    ctx->pc = 0x125BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125BA8u;
    // 0x125bac: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x125BA8u, 0x125BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125BB0u;
label_125bb0:
    // 0x125bb0: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x125bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x125bb4: 0x260500a0  addiu       $a1, $s0, 0xA0
    ctx->pc = 0x125bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x125bb8: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x125BB8u;
    SET_GPR_U32(ctx, 31, 0x125BC0u);
    ctx->pc = 0x125BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125BB8u;
    // 0x125bbc: 0x26060020  addiu       $a2, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x125BB8u, 0x125BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125BC0u;
label_125bc0:
    // 0x125bc0: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x125bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x125bc4: 0xc046380  jal         func_118E00
    ctx->pc = 0x125BC4u;
    SET_GPR_U32(ctx, 31, 0x125BCCu);
    ctx->pc = 0x125BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125BC4u;
    // 0x125bc8: 0x260500c0  addiu       $a1, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x125BC4u, 0x125BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125BCCu;
label_125bcc:
    // 0x125bcc: 0x7a0300c0  lq          $v1, 0xC0($s0)
    ctx->pc = 0x125bccu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x125bd0: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x125bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x125bd4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x125bd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x125bd8: 0x260400a0  addiu       $a0, $s0, 0xA0
    ctx->pc = 0x125bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x125bdc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x125bdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x125be0: 0x0  nop
    ctx->pc = 0x125be0u;
    // NOP
    // 0x125be4: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x125be4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x125be8: 0xc046384  jal         func_118E10
    ctx->pc = 0x125BE8u;
    SET_GPR_U32(ctx, 31, 0x125BF0u);
    ctx->pc = 0x125BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125BE8u;
    // 0x125bec: 0x7e0300b0  sq          $v1, 0xB0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x125BE8u, 0x125BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125BF0u;
label_125bf0:
    // 0x125bf0: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x125bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x125bf4: 0x260400e0  addiu       $a0, $s0, 0xE0
    ctx->pc = 0x125bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x125bf8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x125bf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x125bfc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x125bfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x125c00: 0xc046384  jal         func_118E10
    ctx->pc = 0x125C00u;
    SET_GPR_U32(ctx, 31, 0x125C08u);
    ctx->pc = 0x125C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125C00u;
    // 0x125c04: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x125C00u, 0x125C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125C08u;
label_125c08:
    // 0x125c08: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x125C08u;
    SET_GPR_U32(ctx, 31, 0x125C10u);
    ctx->pc = 0x125C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125C08u;
    // 0x125c0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x125C08u, 0x125C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125C10u;
label_125c10:
    // 0x125c10: 0xae020100  sw          $v0, 0x100($s0)
    ctx->pc = 0x125c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 2));
    // 0x125c14: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x125c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x125c18: 0xc0473a4  jal         func_11CE90
    ctx->pc = 0x125C18u;
    SET_GPR_U32(ctx, 31, 0x125C20u);
    ctx->pc = 0x125C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125C18u;
    // 0x125c1c: 0xae0200fc  sw          $v0, 0xFC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE90u, 0x125C18u, 0x125C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125C20u;
label_125c20:
    // 0x125c20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x125c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x125c24: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x125C24u;
    {
        const bool branch_taken_0x125c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x125c24) {
            ctx->pc = 0x125C54u;
            goto label_125c54;
        }
    }
    ctx->pc = 0x125C2Cu;
    // 0x125c2c: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x125C2Cu;
    SET_GPR_U32(ctx, 31, 0x125C34u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x125C2Cu, 0x125C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125C34u;
label_125c34:
    // 0x125c34: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x125c34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x125c38: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x125c38u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x125c3c: 0x9022f1b5  lbu         $v0, -0xE4B($at)
    ctx->pc = 0x125c3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x125c40: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x125C40u;
    {
        const bool branch_taken_0x125c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125c40) {
            ctx->pc = 0x125C54u;
            goto label_125c54;
        }
    }
    ctx->pc = 0x125C48u;
    // 0x125c48: 0x3c024260  lui         $v0, 0x4260
    ctx->pc = 0x125c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16992 << 16));
    // 0x125c4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x125C4Cu;
    {
        const bool branch_taken_0x125c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125C4Cu;
        // 0x125c50: 0xae0200f0  sw          $v0, 0xF0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125c4c) {
            ctx->pc = 0x125C5Cu;
            goto label_125c5c;
        }
    }
    ctx->pc = 0x125C54u;
label_125c54:
    // 0x125c54: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x125c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x125c58: 0xae0200f0  sw          $v0, 0xF0($s0)
    ctx->pc = 0x125c58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
label_125c5c:
    // 0x125c5c: 0xc04e9ac  jal         func_13A6B0
    ctx->pc = 0x125C5Cu;
    SET_GPR_U32(ctx, 31, 0x125C64u);
    ctx->pc = 0x125C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125C5Cu;
    // 0x125c60: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A6B0u, 0x125C5Cu, 0x125C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125C64u;
label_125c64:
    // 0x125c64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x125c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x125c68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x125c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x125c6c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x125C6Cu;
    {
        const bool branch_taken_0x125c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x125c6c) {
            ctx->pc = 0x125C90u;
            goto label_125c90;
        }
    }
    ctx->pc = 0x125C74u;
    // 0x125c74: 0xc60000f0  lwc1        $f0, 0xF0($s0)
    ctx->pc = 0x125c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125c78: 0x3c023fa6  lui         $v0, 0x3FA6
    ctx->pc = 0x125c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16294 << 16));
    // 0x125c7c: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x125c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x125c80: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x125c80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125c84: 0x0  nop
    ctx->pc = 0x125c84u;
    // NOP
    // 0x125c88: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x125c88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x125c8c: 0xe60000f0  swc1        $f0, 0xF0($s0)
    ctx->pc = 0x125c8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 240), bits); }
label_125c90:
    // 0x125c90: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x125c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x125c94: 0xae0000f8  sw          $zero, 0xF8($s0)
    ctx->pc = 0x125c94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 0));
    // 0x125c98: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x125c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x125c9c: 0xae0200f4  sw          $v0, 0xF4($s0)
    ctx->pc = 0x125c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 2));
    // 0x125ca0: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x125CA0u;
    SET_GPR_U32(ctx, 31, 0x125CA8u);
    ctx->pc = 0x125CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125CA0u;
    // 0x125ca4: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x125CA0u, 0x125CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125CA8u;
label_125ca8:
    // 0x125ca8: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x125ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x125cac: 0xc046950  jal         func_11A540
    ctx->pc = 0x125CACu;
    SET_GPR_U32(ctx, 31, 0x125CB4u);
    ctx->pc = 0x125CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125CACu;
    // 0x125cb0: 0x24440006  addiu       $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x125CACu, 0x125CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125CB4u;
label_125cb4:
    // 0x125cb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x125cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x125cb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x125cb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125cbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x125cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125cc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x125cc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x125CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125CC4u;
        // 0x125cc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125CCCu;
    // 0x125ccc: 0x0  nop
    ctx->pc = 0x125cccu;
    // NOP
    ctx->pc = 0x125cd0u;
}
