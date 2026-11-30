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

// Function: sub_00124D10
// Address: 0x124d10 - 0x124ec0
void sub_00124D10_0x124d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124D10_0x124d10");
#endif

    switch (ctx->pc) {
        case 0x124d2cu: goto label_124d2c;
        case 0x124d40u: goto label_124d40;
        case 0x124d54u: goto label_124d54;
        case 0x124d68u: goto label_124d68;
        case 0x124d7cu: goto label_124d7c;
        case 0x124d84u: goto label_124d84;
        case 0x124d94u: goto label_124d94;
        case 0x124da4u: goto label_124da4;
        case 0x124db0u: goto label_124db0;
        case 0x124db8u: goto label_124db8;
        case 0x124dccu: goto label_124dcc;
        case 0x124df0u: goto label_124df0;
        case 0x124e04u: goto label_124e04;
        case 0x124e3cu: goto label_124e3c;
        case 0x124e54u: goto label_124e54;
        case 0x124e5cu: goto label_124e5c;
        case 0x124e70u: goto label_124e70;
        case 0x124e78u: goto label_124e78;
        case 0x124e88u: goto label_124e88;
        case 0x124e98u: goto label_124e98;
        case 0x124ea0u: goto label_124ea0;
        case 0x124eacu: goto label_124eac;
        default: break;
    }

    ctx->pc = 0x124d10u;

    // 0x124d10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x124d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x124d14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x124d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x124d18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x124d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x124d1c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x124d1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x124d20: 0x8ca40108  lw          $a0, 0x108($a1)
    ctx->pc = 0x124d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
    // 0x124d24: 0xc04e13c  jal         func_1384F0
    ctx->pc = 0x124D24u;
    SET_GPR_U32(ctx, 31, 0x124D2Cu);
    ctx->pc = 0x124D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124D24u;
    // 0x124d28: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1384F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1384F0u, 0x124D24u, 0x124D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124D2Cu;
label_124d2c:
    // 0x124d2c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x124d2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x124d30: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x124D30u;
    {
        const bool branch_taken_0x124d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124d30) {
            ctx->pc = 0x124D7Cu;
            goto label_124d7c;
        }
    }
    ctx->pc = 0x124D38u;
    // 0x124d38: 0xc051a98  jal         func_146A60
    ctx->pc = 0x124D38u;
    SET_GPR_U32(ctx, 31, 0x124D40u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x124D38u, 0x124D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124D40u;
label_124d40:
    // 0x124d40: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x124d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x124d44: 0x10430059  beq         $v0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x124D44u;
    {
        const bool branch_taken_0x124d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x124d44) {
            ctx->pc = 0x124EACu;
            goto label_124eac;
        }
    }
    ctx->pc = 0x124D4Cu;
    // 0x124d4c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x124D4Cu;
    SET_GPR_U32(ctx, 31, 0x124D54u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x124D4Cu, 0x124D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124D54u;
label_124d54:
    // 0x124d54: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x124d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x124d58: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x124D58u;
    {
        const bool branch_taken_0x124d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x124d58) {
            ctx->pc = 0x124D7Cu;
            goto label_124d7c;
        }
    }
    ctx->pc = 0x124D60u;
    // 0x124d60: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x124D60u;
    SET_GPR_U32(ctx, 31, 0x124D68u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x124D60u, 0x124D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124D68u;
label_124d68:
    // 0x124d68: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x124d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x124d6c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x124D6Cu;
    {
        const bool branch_taken_0x124d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x124d6c) {
            ctx->pc = 0x124D7Cu;
            goto label_124d7c;
        }
    }
    ctx->pc = 0x124D74u;
    // 0x124d74: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x124D74u;
    {
        const bool branch_taken_0x124d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124D74u;
        // 0x124d78: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124d74) {
            ctx->pc = 0x124EB0u;
            goto label_124eb0;
        }
    }
    ctx->pc = 0x124D7Cu;
label_124d7c:
    // 0x124d7c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x124D7Cu;
    SET_GPR_U32(ctx, 31, 0x124D84u);
    ctx->pc = 0x124D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124D7Cu;
    // 0x124d80: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x124D7Cu, 0x124D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124D84u;
label_124d84:
    // 0x124d84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x124d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124d88: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x124d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x124d8c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x124D8Cu;
    SET_GPR_U32(ctx, 31, 0x124D94u);
    ctx->pc = 0x124D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124D8Cu;
    // 0x124d90: 0x260500e0  addiu       $a1, $s0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x124D8Cu, 0x124D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124D94u;
label_124d94:
    // 0x124d94: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x124d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x124d98: 0x260500c0  addiu       $a1, $s0, 0xC0
    ctx->pc = 0x124d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x124d9c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x124D9Cu;
    SET_GPR_U32(ctx, 31, 0x124DA4u);
    ctx->pc = 0x124DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124D9Cu;
    // 0x124da0: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x124D9Cu, 0x124DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124DA4u;
label_124da4:
    // 0x124da4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x124da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x124da8: 0xc046102  jal         func_118408
    ctx->pc = 0x124DA8u;
    SET_GPR_U32(ctx, 31, 0x124DB0u);
    ctx->pc = 0x124DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124DA8u;
    // 0x124dac: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x124DA8u, 0x124DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124DB0u;
label_124db0:
    // 0x124db0: 0xc0473a4  jal         func_11CE90
    ctx->pc = 0x124DB0u;
    SET_GPR_U32(ctx, 31, 0x124DB8u);
    ctx->pc = 0x11CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE90u, 0x124DB0u, 0x124DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124DB8u;
label_124db8:
    // 0x124db8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x124db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x124dbc: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x124DBCu;
    {
        const bool branch_taken_0x124dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x124dbc) {
            ctx->pc = 0x124DF0u;
            goto label_124df0;
        }
    }
    ctx->pc = 0x124DC4u;
    // 0x124dc4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x124DC4u;
    SET_GPR_U32(ctx, 31, 0x124DCCu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x124DC4u, 0x124DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124DCCu;
label_124dcc:
    // 0x124dcc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124dccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124dd0: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x124dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124dd4: 0x9022f1b5  lbu         $v0, -0xE4B($at)
    ctx->pc = 0x124dd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x124dd8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x124DD8u;
    {
        const bool branch_taken_0x124dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124dd8) {
            ctx->pc = 0x124DF0u;
            goto label_124df0;
        }
    }
    ctx->pc = 0x124DE0u;
    // 0x124de0: 0x3c024260  lui         $v0, 0x4260
    ctx->pc = 0x124de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16992 << 16));
    // 0x124de4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x124de4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x124de8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x124DE8u;
    {
        const bool branch_taken_0x124de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124DE8u;
        // 0x124dec: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124de8) {
            ctx->pc = 0x124DFCu;
            goto label_124dfc;
        }
    }
    ctx->pc = 0x124DF0u;
label_124df0:
    // 0x124df0: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x124df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x124df4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x124df4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x124df8: 0x8e040108  lw          $a0, 0x108($s0)
    ctx->pc = 0x124df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
label_124dfc:
    // 0x124dfc: 0xc04e9ac  jal         func_13A6B0
    ctx->pc = 0x124DFCu;
    SET_GPR_U32(ctx, 31, 0x124E04u);
    ctx->pc = 0x13A6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A6B0u, 0x124DFCu, 0x124E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124E04u;
label_124e04:
    // 0x124e04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x124e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x124e08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x124e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x124e0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x124E0Cu;
    {
        const bool branch_taken_0x124e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124e0c) {
            ctx->pc = 0x124E28u;
            goto label_124e28;
        }
    }
    ctx->pc = 0x124E14u;
    // 0x124e14: 0x3c023fa6  lui         $v0, 0x3FA6
    ctx->pc = 0x124e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16294 << 16));
    // 0x124e18: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x124e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x124e1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x124e1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x124e20: 0x0  nop
    ctx->pc = 0x124e20u;
    // NOP
    // 0x124e24: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x124e24u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_124e28:
    // 0x124e28: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x124e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x124e2c: 0x260400f0  addiu       $a0, $s0, 0xF0
    ctx->pc = 0x124e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    // 0x124e30: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x124e30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x124e34: 0xc0517b8  jal         func_145EE0
    ctx->pc = 0x124E34u;
    SET_GPR_U32(ctx, 31, 0x124E3Cu);
    ctx->pc = 0x124E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124E34u;
    // 0x124e38: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145EE0u, 0x124E34u, 0x124E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124E3Cu;
label_124e3c:
    // 0x124e3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x124e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124e40: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x124E40u;
    {
        const bool branch_taken_0x124e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x124e40) {
            ctx->pc = 0x124E5Cu;
            goto label_124e5c;
        }
    }
    ctx->pc = 0x124E48u;
    // 0x124e48: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x124e48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x124e4c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x124E4Cu;
    SET_GPR_U32(ctx, 31, 0x124E54u);
    ctx->pc = 0x124E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124E4Cu;
    // 0x124e50: 0x24845210  addiu       $a0, $a0, 0x5210 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x124E4Cu, 0x124E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124E54u;
label_124e54:
    // 0x124e54: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x124E54u;
    {
        const bool branch_taken_0x124e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x124e54) {
            ctx->pc = 0x124EACu;
            goto label_124eac;
        }
    }
    ctx->pc = 0x124E5Cu;
label_124e5c:
    // 0x124e5c: 0xc60c00f0  lwc1        $f12, 0xF0($s0)
    ctx->pc = 0x124e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x124e60: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x124e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x124e64: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x124e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x124e68: 0xc04608c  jal         func_118230
    ctx->pc = 0x124E68u;
    SET_GPR_U32(ctx, 31, 0x124E70u);
    ctx->pc = 0x124E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124E68u;
    // 0x124e6c: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x124E68u, 0x124E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124E70u;
label_124e70:
    // 0x124e70: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x124E70u;
    SET_GPR_U32(ctx, 31, 0x124E78u);
    ctx->pc = 0x124E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124E70u;
    // 0x124e74: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x124E70u, 0x124E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124E78u;
label_124e78:
    // 0x124e78: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x124e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124e7c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x124e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x124e80: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x124E80u;
    SET_GPR_U32(ctx, 31, 0x124E88u);
    ctx->pc = 0x124E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124E80u;
    // 0x124e84: 0x260500a0  addiu       $a1, $s0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x124E80u, 0x124E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124E88u;
label_124e88:
    // 0x124e88: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x124e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x124e8c: 0x260500c0  addiu       $a1, $s0, 0xC0
    ctx->pc = 0x124e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x124e90: 0xc045ece  jal         func_117B38
    ctx->pc = 0x124E90u;
    SET_GPR_U32(ctx, 31, 0x124E98u);
    ctx->pc = 0x124E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124E90u;
    // 0x124e94: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117B38u, 0x124E90u, 0x124E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124E98u;
label_124e98:
    // 0x124e98: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x124E98u;
    SET_GPR_U32(ctx, 31, 0x124EA0u);
    ctx->pc = 0x124E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124E98u;
    // 0x124e9c: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x124E98u, 0x124EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124EA0u;
label_124ea0:
    // 0x124ea0: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x124ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x124ea4: 0xc046950  jal         func_11A540
    ctx->pc = 0x124EA4u;
    SET_GPR_U32(ctx, 31, 0x124EACu);
    ctx->pc = 0x124EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124EA4u;
    // 0x124ea8: 0x24440006  addiu       $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x124EA4u, 0x124EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124EACu;
label_124eac:
    // 0x124eac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x124eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_124eb0:
    // 0x124eb0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x124eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x124eb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x124eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x124EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124EB8u;
        // 0x124ebc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124EC0u;
}
