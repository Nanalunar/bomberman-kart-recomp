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

// Function: sub_00132CB0
// Address: 0x132cb0 - 0x132e30
void sub_00132CB0_0x132cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132CB0_0x132cb0");
#endif

    switch (ctx->pc) {
        case 0x132cd4u: goto label_132cd4;
        case 0x132cf0u: goto label_132cf0;
        case 0x132cf8u: goto label_132cf8;
        case 0x132d20u: goto label_132d20;
        case 0x132d48u: goto label_132d48;
        case 0x132d70u: goto label_132d70;
        case 0x132d78u: goto label_132d78;
        case 0x132d90u: goto label_132d90;
        case 0x132d9cu: goto label_132d9c;
        case 0x132dacu: goto label_132dac;
        case 0x132dc8u: goto label_132dc8;
        case 0x132dd0u: goto label_132dd0;
        case 0x132decu: goto label_132dec;
        case 0x132df8u: goto label_132df8;
        case 0x132e08u: goto label_132e08;
        case 0x132e18u: goto label_132e18;
        default: break;
    }

    ctx->pc = 0x132cb0u;

    // 0x132cb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x132cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x132cb4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x132cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x132cb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x132cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x132cbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x132cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x132cc0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x132cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x132cc4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x132cc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132cc8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x132cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x132ccc: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x132CCCu;
    SET_GPR_U32(ctx, 31, 0x132CD4u);
    ctx->pc = 0x132CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132CCCu;
    // 0x132cd0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x132CCCu, 0x132CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132CD4u;
label_132cd4:
    // 0x132cd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x132cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132cd8: 0x8c420a7c  lw          $v0, 0xA7C($v0)
    ctx->pc = 0x132cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2684)));
    // 0x132cdc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x132CDCu;
    {
        const bool branch_taken_0x132cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x132CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CDCu;
        // 0x132ce0: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132cdc) {
            ctx->pc = 0x132CF8u;
            goto label_132cf8;
        }
    }
    ctx->pc = 0x132CE4u;
    // 0x132ce4: 0xae000ac0  sw          $zero, 0xAC0($s0)
    ctx->pc = 0x132ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2752), GPR_U32(ctx, 0));
    // 0x132ce8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x132CE8u;
    SET_GPR_U32(ctx, 31, 0x132CF0u);
    ctx->pc = 0x132CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132CE8u;
    // 0x132cec: 0x248426f0  addiu       $a0, $a0, 0x26F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x132CE8u, 0x132CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132CF0u;
label_132cf0:
    // 0x132cf0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x132CF0u;
    {
        const bool branch_taken_0x132cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CF0u;
        // 0x132cf4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132cf0) {
            ctx->pc = 0x132E1Cu;
            goto label_132e1c;
        }
    }
    ctx->pc = 0x132CF8u;
label_132cf8:
    // 0x132cf8: 0x82030b59  lb          $v1, 0xB59($s0)
    ctx->pc = 0x132cf8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2905)));
    // 0x132cfc: 0x10600034  beqz        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x132CFCu;
    {
        const bool branch_taken_0x132cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x132D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CFCu;
        // 0x132d00: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132cfc) {
            ctx->pc = 0x132DD0u;
            goto label_132dd0;
        }
    }
    ctx->pc = 0x132D04u;
    // 0x132d04: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x132D04u;
    {
        const bool branch_taken_0x132d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x132d04) {
            ctx->pc = 0x132D9Cu;
            goto label_132d9c;
        }
    }
    ctx->pc = 0x132D0Cu;
    // 0x132d0c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x132d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x132d10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x132D10u;
    {
        const bool branch_taken_0x132d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x132d10) {
            ctx->pc = 0x132D20u;
            goto label_132d20;
        }
    }
    ctx->pc = 0x132D18u;
    // 0x132d18: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x132D18u;
    {
        const bool branch_taken_0x132d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D18u;
        // 0x132d1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132d18) {
            ctx->pc = 0x132DF0u;
            goto label_132df0;
        }
    }
    ctx->pc = 0x132D20u;
label_132d20:
    // 0x132d20: 0xc6010084  lwc1        $f1, 0x84($s0)
    ctx->pc = 0x132d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x132d24: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x132d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x132d28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x132d28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x132d2c: 0x0  nop
    ctx->pc = 0x132d2cu;
    // NOP
    // 0x132d30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x132d30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x132d34: 0x0  nop
    ctx->pc = 0x132d34u;
    // NOP
    // 0x132d38: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x132D38u;
    {
        const bool branch_taken_0x132d38 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x132D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D38u;
        // 0x132d3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132d38) {
            ctx->pc = 0x132DECu;
            goto label_132dec;
        }
    }
    ctx->pc = 0x132D40u;
    // 0x132d40: 0xc049250  jal         func_124940
    ctx->pc = 0x132D40u;
    SET_GPR_U32(ctx, 31, 0x132D48u);
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x132D40u, 0x132D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132D48u;
label_132d48:
    // 0x132d48: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x132d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x132d4c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x132D4Cu;
    {
        const bool branch_taken_0x132d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x132d4c) {
            ctx->pc = 0x132D78u;
            goto label_132d78;
        }
    }
    ctx->pc = 0x132D54u;
    // 0x132d54: 0x8e020a6c  lw          $v0, 0xA6C($s0)
    ctx->pc = 0x132d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x132d58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x132d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132d5c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x132d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x132d60: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x132d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x132d64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x132d64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132d68: 0xc05100c  jal         func_144030
    ctx->pc = 0x132D68u;
    SET_GPR_U32(ctx, 31, 0x132D70u);
    ctx->pc = 0x132D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132D68u;
    // 0x132d6c: 0x432804  sllv        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144030u, 0x132D68u, 0x132D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132D70u;
label_132d70:
    // 0x132d70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x132D70u;
    {
        const bool branch_taken_0x132d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D70u;
        // 0x132d74: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132d70) {
            ctx->pc = 0x132D94u;
            goto label_132d94;
        }
    }
    ctx->pc = 0x132D78u;
label_132d78:
    // 0x132d78: 0x8e020a6c  lw          $v0, 0xA6C($s0)
    ctx->pc = 0x132d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x132d7c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x132d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132d80: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x132d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x132d84: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x132d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x132d88: 0xc05100c  jal         func_144030
    ctx->pc = 0x132D88u;
    SET_GPR_U32(ctx, 31, 0x132D90u);
    ctx->pc = 0x132D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132D88u;
    // 0x132d8c: 0x472804  sllv        $a1, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 2) & 0x1F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144030u, 0x132D88u, 0x132D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132D90u;
label_132d90:
    // 0x132d90: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x132d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_132d94:
    // 0x132d94: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x132D94u;
    {
        const bool branch_taken_0x132d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D94u;
        // 0x132d98: 0xa2020b59  sb          $v0, 0xB59($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2905), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132d94) {
            ctx->pc = 0x132DECu;
            goto label_132dec;
        }
    }
    ctx->pc = 0x132D9Cu;
label_132d9c:
    // 0x132d9c: 0x8e020a6c  lw          $v0, 0xA6C($s0)
    ctx->pc = 0x132d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x132da0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x132da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132da4: 0xc050f84  jal         func_143E10
    ctx->pc = 0x132DA4u;
    SET_GPR_U32(ctx, 31, 0x132DACu);
    ctx->pc = 0x132DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132DA4u;
    // 0x132da8: 0x432004  sllv        $a0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x132DA4u, 0x132DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132DACu;
label_132dac:
    // 0x132dac: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x132DACu;
    {
        const bool branch_taken_0x132dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x132dac) {
            ctx->pc = 0x132DECu;
            goto label_132dec;
        }
    }
    ctx->pc = 0x132DB4u;
    // 0x132db4: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x132db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x132db8: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x132db8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x132dbc: 0x248422b0  addiu       $a0, $a0, 0x22B0
    ctx->pc = 0x132dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8880));
    // 0x132dc0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x132DC0u;
    SET_GPR_U32(ctx, 31, 0x132DC8u);
    ctx->pc = 0x132DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132DC0u;
    // 0x132dc4: 0xae020b28  sw          $v0, 0xB28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2856), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x132DC0u, 0x132DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132DC8u;
label_132dc8:
    // 0x132dc8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x132DC8u;
    {
        const bool branch_taken_0x132dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132dc8) {
            ctx->pc = 0x132E18u;
            goto label_132e18;
        }
    }
    ctx->pc = 0x132DD0u;
label_132dd0:
    // 0x132dd0: 0x8e020ab0  lw          $v0, 0xAB0($s0)
    ctx->pc = 0x132dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2736)));
    // 0x132dd4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x132dd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x132dd8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x132DD8u;
    {
        const bool branch_taken_0x132dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x132DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132DD8u;
        // 0x132ddc: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132dd8) {
            ctx->pc = 0x132DECu;
            goto label_132dec;
        }
    }
    ctx->pc = 0x132DE0u;
    // 0x132de0: 0xae000ac0  sw          $zero, 0xAC0($s0)
    ctx->pc = 0x132de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2752), GPR_U32(ctx, 0));
    // 0x132de4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x132DE4u;
    SET_GPR_U32(ctx, 31, 0x132DECu);
    ctx->pc = 0x132DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132DE4u;
    // 0x132de8: 0x248426f0  addiu       $a0, $a0, 0x26F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x132DE4u, 0x132DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132DECu;
label_132dec:
    // 0x132dec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x132decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_132df0:
    // 0x132df0: 0xc04c63c  jal         func_1318F0
    ctx->pc = 0x132DF0u;
    SET_GPR_U32(ctx, 31, 0x132DF8u);
    ctx->pc = 0x132DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132DF0u;
    // 0x132df4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1318F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1318F0u, 0x132DF0u, 0x132DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132DF8u;
label_132df8:
    // 0x132df8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x132df8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x132dfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x132dfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132e00: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x132E00u;
    SET_GPR_U32(ctx, 31, 0x132E08u);
    ctx->pc = 0x132E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132E00u;
    // 0x132e04: 0x2484f900  addiu       $a0, $a0, -0x700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x132E00u, 0x132E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132E08u;
label_132e08:
    // 0x132e08: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x132e08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x132e0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x132e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132e10: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x132E10u;
    SET_GPR_U32(ctx, 31, 0x132E18u);
    ctx->pc = 0x132E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132E10u;
    // 0x132e14: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x132E10u, 0x132E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132E18u;
label_132e18:
    // 0x132e18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x132e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_132e1c:
    // 0x132e1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x132e1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x132e20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x132e20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x132e24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x132e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132e28: 0x3e00008  jr          $ra
    ctx->pc = 0x132E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E28u;
        // 0x132e2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132E30u;
}
