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

// Function: sub_00189D20
// Address: 0x189d20 - 0x189f60
void sub_00189D20_0x189d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189D20_0x189d20");
#endif

    switch (ctx->pc) {
        case 0x189d3cu: goto label_189d3c;
        case 0x189d44u: goto label_189d44;
        case 0x189db8u: goto label_189db8;
        case 0x189dfcu: goto label_189dfc;
        case 0x189e3cu: goto label_189e3c;
        case 0x189e50u: goto label_189e50;
        case 0x189e90u: goto label_189e90;
        case 0x189ea4u: goto label_189ea4;
        case 0x189eacu: goto label_189eac;
        case 0x189eb8u: goto label_189eb8;
        case 0x189ec4u: goto label_189ec4;
        case 0x189ed0u: goto label_189ed0;
        case 0x189edcu: goto label_189edc;
        case 0x189ee8u: goto label_189ee8;
        default: break;
    }

    ctx->pc = 0x189d20u;

    // 0x189d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189d24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x189d28: 0x90a20017  lbu         $v0, 0x17($a1)
    ctx->pc = 0x189d28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 23)));
    // 0x189d2c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x189D2Cu;
    {
        const bool branch_taken_0x189d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x189d2c) {
            ctx->pc = 0x189D44u;
            goto label_189d44;
        }
    }
    ctx->pc = 0x189D34u;
    // 0x189d34: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x189D34u;
    SET_GPR_U32(ctx, 31, 0x189D3Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x189D34u, 0x189D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189D3Cu;
label_189d3c:
    // 0x189d3c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x189D3Cu;
    {
        const bool branch_taken_0x189d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189D3Cu;
        // 0x189d40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189d3c) {
            ctx->pc = 0x189E40u;
            goto label_189e40;
        }
    }
    ctx->pc = 0x189D44u;
label_189d44:
    // 0x189d44: 0x94a30042  lhu         $v1, 0x42($a1)
    ctx->pc = 0x189d44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
    // 0x189d48: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x189d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x189d4c: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x189d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x189d50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x189d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x189d54: 0xa4a30042  sh          $v1, 0x42($a1)
    ctx->pc = 0x189d54u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 66), (uint16_t)GPR_U32(ctx, 3));
    // 0x189d58: 0x94a30042  lhu         $v1, 0x42($a1)
    ctx->pc = 0x189d58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
    // 0x189d5c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x189d5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x189d60: 0x0  nop
    ctx->pc = 0x189d60u;
    // NOP
    // 0x189d64: 0x0  nop
    ctx->pc = 0x189d64u;
    // NOP
    // 0x189d68: 0x1010  mfhi        $v0
    ctx->pc = 0x189d68u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x189d6c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x189d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x189d70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x189d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x189d74: 0xa4a20040  sh          $v0, 0x40($a1)
    ctx->pc = 0x189d74u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x189d78: 0x84a20040  lh          $v0, 0x40($a1)
    ctx->pc = 0x189d78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x189d7c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x189d7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x189d80: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x189D80u;
    {
        const bool branch_taken_0x189d80 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x189D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189D80u;
        // 0x189d84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189d80) {
            ctx->pc = 0x189D8Cu;
            goto label_189d8c;
        }
    }
    ctx->pc = 0x189D88u;
    // 0x189d88: 0xa4a20040  sh          $v0, 0x40($a1)
    ctx->pc = 0x189d88u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 64), (uint16_t)GPR_U32(ctx, 2));
label_189d8c:
    // 0x189d8c: 0x94a20042  lhu         $v0, 0x42($a1)
    ctx->pc = 0x189d8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
    // 0x189d90: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x189d90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x189d94: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x189D94u;
    {
        const bool branch_taken_0x189d94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x189d94) {
            ctx->pc = 0x189DBCu;
            goto label_189dbc;
        }
    }
    ctx->pc = 0x189D9Cu;
    // 0x189d9c: 0x90a20013  lbu         $v0, 0x13($a1)
    ctx->pc = 0x189d9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
    // 0x189da0: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x189da0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x189da4: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x189DA4u;
    {
        const bool branch_taken_0x189da4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x189da4) {
            ctx->pc = 0x189DB8u;
            goto label_189db8;
        }
    }
    ctx->pc = 0x189DACu;
    // 0x189dac: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x189dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x189db0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x189DB0u;
    {
        const bool branch_taken_0x189db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189DB0u;
        // 0x189db4: 0xa0a20013  sb          $v0, 0x13($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189db0) {
            ctx->pc = 0x189DBCu;
            goto label_189dbc;
        }
    }
    ctx->pc = 0x189DB8u;
label_189db8:
    // 0x189db8: 0xa0a00013  sb          $zero, 0x13($a1)
    ctx->pc = 0x189db8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 19), (uint8_t)GPR_U32(ctx, 0));
label_189dbc:
    // 0x189dbc: 0x94a20042  lhu         $v0, 0x42($a1)
    ctx->pc = 0x189dbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
    // 0x189dc0: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x189dc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x189dc4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x189DC4u;
    {
        const bool branch_taken_0x189dc4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x189DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189DC4u;
        // 0x189dc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189dc4) {
            ctx->pc = 0x189DD0u;
            goto label_189dd0;
        }
    }
    ctx->pc = 0x189DCCu;
    // 0x189dcc: 0xa0a20044  sb          $v0, 0x44($a1)
    ctx->pc = 0x189dccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 68), (uint8_t)GPR_U32(ctx, 2));
label_189dd0:
    // 0x189dd0: 0x94a20042  lhu         $v0, 0x42($a1)
    ctx->pc = 0x189dd0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
    // 0x189dd4: 0x2841000d  slti        $at, $v0, 0xD
    ctx->pc = 0x189dd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x189dd8: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x189DD8u;
    {
        const bool branch_taken_0x189dd8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x189dd8) {
            ctx->pc = 0x189E00u;
            goto label_189e00;
        }
    }
    ctx->pc = 0x189DE0u;
    // 0x189de0: 0x90a20017  lbu         $v0, 0x17($a1)
    ctx->pc = 0x189de0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 23)));
    // 0x189de4: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x189de4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x189de8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x189DE8u;
    {
        const bool branch_taken_0x189de8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x189de8) {
            ctx->pc = 0x189DFCu;
            goto label_189dfc;
        }
    }
    ctx->pc = 0x189DF0u;
    // 0x189df0: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x189df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x189df4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x189DF4u;
    {
        const bool branch_taken_0x189df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189DF4u;
        // 0x189df8: 0xa0a20017  sb          $v0, 0x17($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 23), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189df4) {
            ctx->pc = 0x189E00u;
            goto label_189e00;
        }
    }
    ctx->pc = 0x189DFCu;
label_189dfc:
    // 0x189dfc: 0xa0a00017  sb          $zero, 0x17($a1)
    ctx->pc = 0x189dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 23), (uint8_t)GPR_U32(ctx, 0));
label_189e00:
    // 0x189e00: 0x90a20044  lbu         $v0, 0x44($a1)
    ctx->pc = 0x189e00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x189e04: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x189E04u;
    {
        const bool branch_taken_0x189e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x189E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189E04u;
        // 0x189e08: 0x3c040019  lui         $a0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189e04) {
            ctx->pc = 0x189E34u;
            goto label_189e34;
        }
    }
    ctx->pc = 0x189E0Cu;
    // 0x189e0c: 0xc4a00030  lwc1        $f0, 0x30($a1)
    ctx->pc = 0x189e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189e10: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x189e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x189e14: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x189e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x189e18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x189e18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189e1c: 0x0  nop
    ctx->pc = 0x189e1cu;
    // NOP
    // 0x189e20: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x189e20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x189e24: 0xe4a00030  swc1        $f0, 0x30($a1)
    ctx->pc = 0x189e24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x189e28: 0xc4a00034  lwc1        $f0, 0x34($a1)
    ctx->pc = 0x189e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189e2c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x189e2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x189e30: 0xe4a00034  swc1        $f0, 0x34($a1)
    ctx->pc = 0x189e30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 52), bits); }
label_189e34:
    // 0x189e34: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x189E34u;
    SET_GPR_U32(ctx, 31, 0x189E3Cu);
    ctx->pc = 0x189E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189E34u;
    // 0x189e38: 0x24849c20  addiu       $a0, $a0, -0x63E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x189E34u, 0x189E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189E3Cu;
label_189e3c:
    // 0x189e3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x189e3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_189e40:
    // 0x189e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189e44: 0x3e00008  jr          $ra
    ctx->pc = 0x189E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189E44u;
        // 0x189e48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189E4Cu;
    // 0x189e4c: 0x0  nop
    ctx->pc = 0x189e4cu;
    // NOP
label_189e50:
    // 0x189e50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x189e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x189e54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x189e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189e58: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x189e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x189e5c: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x189e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x189e60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x189e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x189e64: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x189e64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x189e68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x189e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x189e6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x189e6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189e70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x189e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x189e74: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x189e74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x189e78: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x189e78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x189e7c: 0x24849d20  addiu       $a0, $a0, -0x62E0
    ctx->pc = 0x189e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941984));
    // 0x189e80: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x189e80u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x189e84: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x189e84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189e88: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x189E88u;
    SET_GPR_U32(ctx, 31, 0x189E90u);
    ctx->pc = 0x189E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189E88u;
    // 0x189e8c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x189E88u, 0x189E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189E90u;
label_189e90:
    // 0x189e90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x189e90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189e94: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x189E94u;
    {
        const bool branch_taken_0x189e94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x189e94) {
            ctx->pc = 0x189F38u;
            goto label_189f38;
        }
    }
    ctx->pc = 0x189E9Cu;
    // 0x189e9c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x189E9Cu;
    SET_GPR_U32(ctx, 31, 0x189EA4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x189E9Cu, 0x189EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189EA4u;
label_189ea4:
    // 0x189ea4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x189EA4u;
    SET_GPR_U32(ctx, 31, 0x189EACu);
    ctx->pc = 0x189EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189EA4u;
    // 0x189ea8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x189EA4u, 0x189EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189EACu;
label_189eac:
    // 0x189eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x189eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189eb0: 0xc0626ec  jal         func_189BB0
    ctx->pc = 0x189EB0u;
    SET_GPR_U32(ctx, 31, 0x189EB8u);
    ctx->pc = 0x189EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189EB0u;
    // 0x189eb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BB0u, 0x189EB0u, 0x189EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189EB8u;
label_189eb8:
    // 0x189eb8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x189eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x189ebc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x189EBCu;
    SET_GPR_U32(ctx, 31, 0x189EC4u);
    ctx->pc = 0x189EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189EBCu;
    // 0x189ec0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x189EBCu, 0x189EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189EC4u;
label_189ec4:
    // 0x189ec4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x189ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x189ec8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x189EC8u;
    SET_GPR_U32(ctx, 31, 0x189ED0u);
    ctx->pc = 0x189ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189EC8u;
    // 0x189ecc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x189EC8u, 0x189ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189ED0u;
label_189ed0:
    // 0x189ed0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x189ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x189ed4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x189ED4u;
    SET_GPR_U32(ctx, 31, 0x189EDCu);
    ctx->pc = 0x189ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189ED4u;
    // 0x189ed8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x189ED4u, 0x189EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189EDCu;
label_189edc:
    // 0x189edc: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x189edcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x189ee0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x189EE0u;
    SET_GPR_U32(ctx, 31, 0x189EE8u);
    ctx->pc = 0x189EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189EE0u;
    // 0x189ee4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x189EE0u, 0x189EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189EE8u;
label_189ee8:
    // 0x189ee8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x189ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x189eec: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x189eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x189ef0: 0xa2230010  sb          $v1, 0x10($s1)
    ctx->pc = 0x189ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x189ef4: 0xa2230011  sb          $v1, 0x11($s1)
    ctx->pc = 0x189ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x189ef8: 0xa2230012  sb          $v1, 0x12($s1)
    ctx->pc = 0x189ef8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x189efc: 0xa2230013  sb          $v1, 0x13($s1)
    ctx->pc = 0x189efcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 3));
    // 0x189f00: 0xa2230014  sb          $v1, 0x14($s1)
    ctx->pc = 0x189f00u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x189f04: 0xa2230015  sb          $v1, 0x15($s1)
    ctx->pc = 0x189f04u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x189f08: 0xa2230016  sb          $v1, 0x16($s1)
    ctx->pc = 0x189f08u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 3));
    // 0x189f0c: 0xa2230017  sb          $v1, 0x17($s1)
    ctx->pc = 0x189f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 23), (uint8_t)GPR_U32(ctx, 3));
    // 0x189f10: 0xe6340018  swc1        $f20, 0x18($s1)
    ctx->pc = 0x189f10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x189f14: 0xe634001c  swc1        $f20, 0x1C($s1)
    ctx->pc = 0x189f14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x189f18: 0x7a430000  lq          $v1, 0x0($s2)
    ctx->pc = 0x189f18u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x189f1c: 0x7e230020  sq          $v1, 0x20($s1)
    ctx->pc = 0x189f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 3));
    // 0x189f20: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x189f20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
    // 0x189f24: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x189f24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
    // 0x189f28: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x189f28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    // 0x189f2c: 0xa6200040  sh          $zero, 0x40($s1)
    ctx->pc = 0x189f2cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x189f30: 0xa6200042  sh          $zero, 0x42($s1)
    ctx->pc = 0x189f30u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 66), (uint16_t)GPR_U32(ctx, 0));
    // 0x189f34: 0xa2200044  sb          $zero, 0x44($s1)
    ctx->pc = 0x189f34u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 68), (uint8_t)GPR_U32(ctx, 0));
label_189f38:
    // 0x189f38: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x189f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x189f3c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x189f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x189f40: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x189f40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x189f44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x189f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x189f48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x189f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x189F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189F4Cu;
        // 0x189f50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189F54u;
    // 0x189f54: 0x0  nop
    ctx->pc = 0x189f54u;
    // NOP
    // 0x189f58: 0x0  nop
    ctx->pc = 0x189f58u;
    // NOP
    // 0x189f5c: 0x0  nop
    ctx->pc = 0x189f5cu;
    // NOP
    ctx->pc = 0x189f60u;
}
