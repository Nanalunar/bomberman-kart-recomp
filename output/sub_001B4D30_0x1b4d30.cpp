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

// Function: sub_001B4D30
// Address: 0x1b4d30 - 0x1b4e70
void sub_001B4D30_0x1b4d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4D30_0x1b4d30");
#endif

    switch (ctx->pc) {
        case 0x1b4d48u: goto label_1b4d48;
        case 0x1b4d5cu: goto label_1b4d5c;
        case 0x1b4d64u: goto label_1b4d64;
        case 0x1b4d6cu: goto label_1b4d6c;
        case 0x1b4da0u: goto label_1b4da0;
        case 0x1b4dbcu: goto label_1b4dbc;
        case 0x1b4dc4u: goto label_1b4dc4;
        case 0x1b4dccu: goto label_1b4dcc;
        case 0x1b4dd8u: goto label_1b4dd8;
        case 0x1b4e10u: goto label_1b4e10;
        case 0x1b4e1cu: goto label_1b4e1c;
        case 0x1b4e28u: goto label_1b4e28;
        case 0x1b4e34u: goto label_1b4e34;
        default: break;
    }

    ctx->pc = 0x1b4d30u;

    // 0x1b4d30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b4d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b4d34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b4d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b4d38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b4d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b4d3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b4d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b4d40: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B4D40u;
    SET_GPR_U32(ctx, 31, 0x1B4D48u);
    ctx->pc = 0x1B4D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4D40u;
    // 0x1b4d44: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B4D40u, 0x1B4D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4D48u;
label_1b4d48:
    // 0x1b4d48: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1b4d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1b4d4c: 0x14430040  bne         $v0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1B4D4Cu;
    {
        const bool branch_taken_0x1b4d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b4d4c) {
            ctx->pc = 0x1B4E50u;
            goto label_1b4e50;
        }
    }
    ctx->pc = 0x1B4D54u;
    // 0x1b4d54: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B4D54u;
    SET_GPR_U32(ctx, 31, 0x1B4D5Cu);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B4D54u, 0x1B4D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4D5Cu;
label_1b4d5c:
    // 0x1b4d5c: 0xc074cb0  jal         func_1D32C0
    ctx->pc = 0x1B4D5Cu;
    SET_GPR_U32(ctx, 31, 0x1B4D64u);
    ctx->pc = 0x1B4D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4D5Cu;
    // 0x1b4d60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D32C0u, 0x1B4D5Cu, 0x1B4D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4D64u;
label_1b4d64:
    // 0x1b4d64: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B4D64u;
    SET_GPR_U32(ctx, 31, 0x1B4D6Cu);
    ctx->pc = 0x1B4D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4D64u;
    // 0x1b4d68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B4D64u, 0x1B4D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4D6Cu;
label_1b4d6c:
    // 0x1b4d6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b4d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4d70: 0x12200037  beqz        $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B4D70u;
    {
        const bool branch_taken_0x1b4d70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4d70) {
            ctx->pc = 0x1B4E50u;
            goto label_1b4e50;
        }
    }
    ctx->pc = 0x1B4D78u;
    // 0x1b4d78: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x1b4d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1b4d7c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1b4d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b4d80: 0x10640033  beq         $v1, $a0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1B4D80u;
    {
        const bool branch_taken_0x1b4d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b4d80) {
            ctx->pc = 0x1B4E50u;
            goto label_1b4e50;
        }
    }
    ctx->pc = 0x1B4D88u;
    // 0x1b4d88: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x1b4d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1b4d8c: 0x10640030  beq         $v1, $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1B4D8Cu;
    {
        const bool branch_taken_0x1b4d8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b4d8c) {
            ctx->pc = 0x1B4E50u;
            goto label_1b4e50;
        }
    }
    ctx->pc = 0x1B4D94u;
    // 0x1b4d94: 0x26310060  addiu       $s1, $s1, 0x60
    ctx->pc = 0x1b4d94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x1b4d98: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1B4D98u;
    {
        const bool branch_taken_0x1b4d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4D98u;
        // 0x1b4d9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4d98) {
            ctx->pc = 0x1B4E3Cu;
            goto label_1b4e3c;
        }
    }
    ctx->pc = 0x1B4DA0u;
label_1b4da0:
    // 0x1b4da0: 0x7a22ffe0  lq          $v0, -0x20($s1)
    ctx->pc = 0x1b4da0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 4294967264)));
    // 0x1b4da4: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1b4da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b4da8: 0x26120004  addiu       $s2, $s0, 0x4
    ctx->pc = 0x1b4da8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1b4dac: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1b4dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b4db0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b4db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4db4: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1B4DB4u;
    SET_GPR_U32(ctx, 31, 0x1B4DBCu);
    ctx->pc = 0x1B4DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4DB4u;
    // 0x1b4db8: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1B4DB4u, 0x1B4DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4DBCu;
label_1b4dbc:
    // 0x1b4dbc: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1B4DBCu;
    SET_GPR_U32(ctx, 31, 0x1B4DC4u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1B4DBCu, 0x1B4DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4DC4u;
label_1b4dc4:
    // 0x1b4dc4: 0xc049240  jal         func_124900
    ctx->pc = 0x1B4DC4u;
    SET_GPR_U32(ctx, 31, 0x1B4DCCu);
    ctx->pc = 0x1B4DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4DC4u;
    // 0x1b4dc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1B4DC4u, 0x1B4DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4DCCu;
label_1b4dcc:
    // 0x1b4dcc: 0x8e25ffd0  lw          $a1, -0x30($s1)
    ctx->pc = 0x1b4dccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967248)));
    // 0x1b4dd0: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1B4DD0u;
    SET_GPR_U32(ctx, 31, 0x1B4DD8u);
    ctx->pc = 0x1B4DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4DD0u;
    // 0x1b4dd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1B4DD0u, 0x1B4DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4DD8u;
label_1b4dd8:
    // 0x1b4dd8: 0x3c034580  lui         $v1, 0x4580
    ctx->pc = 0x1b4dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17792 << 16));
    // 0x1b4ddc: 0x3c0243b4  lui         $v0, 0x43B4
    ctx->pc = 0x1b4ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
    // 0x1b4de0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1b4de0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b4de4: 0x8e26ffd0  lw          $a2, -0x30($s1)
    ctx->pc = 0x1b4de4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967248)));
    // 0x1b4de8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b4de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b4dec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b4decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4df0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1b4df0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1b4df4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1b4df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b4df8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1b4df8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1b4dfc: 0x0  nop
    ctx->pc = 0x1b4dfcu;
    // NOP
    // 0x1b4e00: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b4e00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b4e04: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x1b4e04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x1b4e08: 0xc04cdd0  jal         func_133740
    ctx->pc = 0x1B4E08u;
    SET_GPR_U32(ctx, 31, 0x1B4E10u);
    ctx->pc = 0x133740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133740u, 0x1B4E08u, 0x1B4E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E10u;
label_1b4e10:
    // 0x1b4e10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b4e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e14: 0xc049230  jal         func_1248C0
    ctx->pc = 0x1B4E14u;
    SET_GPR_U32(ctx, 31, 0x1B4E1Cu);
    ctx->pc = 0x1B4E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E14u;
    // 0x1b4e18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248C0u, 0x1B4E14u, 0x1B4E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E1Cu;
label_1b4e1c:
    // 0x1b4e1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b4e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e20: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1B4E20u;
    SET_GPR_U32(ctx, 31, 0x1B4E28u);
    ctx->pc = 0x1B4E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E20u;
    // 0x1b4e24: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1B4E20u, 0x1B4E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E28u;
label_1b4e28:
    // 0x1b4e28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b4e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e2c: 0xc051b48  jal         func_146D20
    ctx->pc = 0x1B4E2Cu;
    SET_GPR_U32(ctx, 31, 0x1B4E34u);
    ctx->pc = 0x1B4E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E2Cu;
    // 0x1b4e30: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x1B4E2Cu, 0x1B4E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E34u;
label_1b4e34:
    // 0x1b4e34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b4e34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b4e38: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x1b4e38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_1b4e3c:
    // 0x1b4e3c: 0x0  nop
    ctx->pc = 0x1b4e3cu;
    // NOP
    // 0x1b4e40: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x1b4e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1b4e44: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b4e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b4e48: 0x1483ffd5  bne         $a0, $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1B4E48u;
    {
        const bool branch_taken_0x1b4e48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b4e48) {
            ctx->pc = 0x1B4DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4da0;
        }
    }
    ctx->pc = 0x1B4E50u;
label_1b4e50:
    // 0x1b4e50: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b4e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b4e54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b4e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4e58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4e5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4e5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4e60: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4E60u;
        // 0x1b4e64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4E68u;
    // 0x1b4e68: 0x0  nop
    ctx->pc = 0x1b4e68u;
    // NOP
    // 0x1b4e6c: 0x0  nop
    ctx->pc = 0x1b4e6cu;
    // NOP
    ctx->pc = 0x1b4e70u;
}
