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

// Function: sub_0013D9F0
// Address: 0x13d9f0 - 0x13dbd0
void sub_0013D9F0_0x13d9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D9F0_0x13d9f0");
#endif

    switch (ctx->pc) {
        case 0x13da20u: goto label_13da20;
        case 0x13da34u: goto label_13da34;
        case 0x13da5cu: goto label_13da5c;
        case 0x13da78u: goto label_13da78;
        case 0x13daa8u: goto label_13daa8;
        case 0x13dab0u: goto label_13dab0;
        case 0x13dad4u: goto label_13dad4;
        case 0x13dadcu: goto label_13dadc;
        case 0x13db08u: goto label_13db08;
        case 0x13db28u: goto label_13db28;
        case 0x13db30u: goto label_13db30;
        case 0x13db5cu: goto label_13db5c;
        case 0x13db7cu: goto label_13db7c;
        case 0x13dba8u: goto label_13dba8;
        case 0x13dbb0u: goto label_13dbb0;
        case 0x13dbb8u: goto label_13dbb8;
        case 0x13dbc0u: goto label_13dbc0;
        default: break;
    }

    ctx->pc = 0x13d9f0u;

    // 0x13d9f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13d9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13d9f4: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13d9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13d9f8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x13d9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x13d9fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13d9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13da00: 0x2484d900  addiu       $a0, $a0, -0x2700
    ctx->pc = 0x13da00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957312));
    // 0x13da04: 0x24a5d3f0  addiu       $a1, $a1, -0x2C10
    ctx->pc = 0x13da04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956016));
    // 0x13da08: 0x2406137c  addiu       $a2, $zero, 0x137C
    ctx->pc = 0x13da08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4988));
    // 0x13da0c: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x13da0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x13da10: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x13da10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13da14: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13da14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13da18: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x13DA18u;
    SET_GPR_U32(ctx, 31, 0x13DA20u);
    ctx->pc = 0x13DA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DA18u;
    // 0x13da1c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x13DA18u, 0x13DA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DA20u;
label_13da20:
    // 0x13da20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13da20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13da24: 0x12000066  beqz        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x13DA24u;
    {
        const bool branch_taken_0x13da24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x13da24) {
            ctx->pc = 0x13DBC0u;
            goto label_13dbc0;
        }
    }
    ctx->pc = 0x13DA2Cu;
    // 0x13da2c: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x13DA2Cu;
    SET_GPR_U32(ctx, 31, 0x13DA34u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x13DA2Cu, 0x13DA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DA34u;
label_13da34:
    // 0x13da34: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x13da34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x13da38: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x13da38u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x13da3c: 0x9422ea92  lhu         $v0, -0x156E($at)
    ctx->pc = 0x13da3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961810)));
    // 0x13da40: 0xa6021378  sh          $v0, 0x1378($s0)
    ctx->pc = 0x13da40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4984), (uint16_t)GPR_U32(ctx, 2));
    // 0x13da44: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x13da44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x13da48: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x13da48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x13da4c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x13da4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x13da50: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x13da50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x13da54: 0xc049308  jal         func_124C20
    ctx->pc = 0x13DA54u;
    SET_GPR_U32(ctx, 31, 0x13DA5Cu);
    ctx->pc = 0x13DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DA54u;
    // 0x13da58: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124C20u, 0x13DA54u, 0x13DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DA5Cu;
label_13da5c:
    // 0x13da5c: 0x21823  negu        $v1, $v0
    ctx->pc = 0x13da5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x13da60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13da60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13da64: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x13da64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13da68: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13da68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13da6c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x13da6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x13da70: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13DA70u;
    SET_GPR_U32(ctx, 31, 0x13DA78u);
    ctx->pc = 0x13DA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DA70u;
    // 0x13da74: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13DA70u, 0x13DA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DA78u;
label_13da78:
    // 0x13da78: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x13da78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13da7c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x13DA7Cu;
    {
        const bool branch_taken_0x13da7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DA7Cu;
        // 0x13da80: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13da7c) {
            ctx->pc = 0x13DAA8u;
            goto label_13daa8;
        }
    }
    ctx->pc = 0x13DA84u;
    // 0x13da84: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x13DA84u;
    {
        const bool branch_taken_0x13da84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13da84) {
            ctx->pc = 0x13DAA8u;
            goto label_13daa8;
        }
    }
    ctx->pc = 0x13DA8Cu;
    // 0x13da8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13da8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13da90: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13DA90u;
    {
        const bool branch_taken_0x13da90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DA90u;
        // 0x13da94: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13da90) {
            ctx->pc = 0x13DAA8u;
            goto label_13daa8;
        }
    }
    ctx->pc = 0x13DA98u;
    // 0x13da98: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13DA98u;
    {
        const bool branch_taken_0x13da98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13da98) {
            ctx->pc = 0x13DAA8u;
            goto label_13daa8;
        }
    }
    ctx->pc = 0x13DAA0u;
    // 0x13daa0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x13DAA0u;
    {
        const bool branch_taken_0x13daa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DAA0u;
        // 0x13daa4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13daa0) {
            ctx->pc = 0x13DBA0u;
            goto label_13dba0;
        }
    }
    ctx->pc = 0x13DAA8u;
label_13daa8:
    // 0x13daa8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x13DAA8u;
    SET_GPR_U32(ctx, 31, 0x13DAB0u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x13DAA8u, 0x13DAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DAB0u;
label_13dab0:
    // 0x13dab0: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x13dab0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x13dab4: 0x10200039  beqz        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x13DAB4u;
    {
        const bool branch_taken_0x13dab4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DAB4u;
        // 0x13dab8: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dab4) {
            ctx->pc = 0x13DB9Cu;
            goto label_13db9c;
        }
    }
    ctx->pc = 0x13DABCu;
    // 0x13dabc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13dabcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13dac0: 0x246326b0  addiu       $v1, $v1, 0x26B0
    ctx->pc = 0x13dac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9904));
    // 0x13dac4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13dac8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13dac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13dacc: 0x400008  jr          $v0
    ctx->pc = 0x13DACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13DAD4u: goto label_13dad4;
            case 0x13DB28u: goto label_13db28;
            case 0x13DB7Cu: goto label_13db7c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DACCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13DAD4u;
label_13dad4:
    // 0x13dad4: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13DAD4u;
    SET_GPR_U32(ctx, 31, 0x13DADCu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13DAD4u, 0x13DADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DADCu;
label_13dadc:
    // 0x13dadc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13dadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13dae0: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13DAE0u;
    {
        const bool branch_taken_0x13dae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DAE0u;
        // 0x13dae4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dae0) {
            ctx->pc = 0x13DB08u;
            goto label_13db08;
        }
    }
    ctx->pc = 0x13DAE8u;
    // 0x13dae8: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x13dae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x13daec: 0x3c020032  lui         $v0, 0x32
    ctx->pc = 0x13daecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50 << 16));
    // 0x13daf0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x13daf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x13daf4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x13daf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x13daf8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x13daf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x13dafc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x13dafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x13db00: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x13DB00u;
    {
        const bool branch_taken_0x13db00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DB00u;
        // 0x13db04: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13db00) {
            ctx->pc = 0x13DB9Cu;
            goto label_13db9c;
        }
    }
    ctx->pc = 0x13DB08u;
label_13db08:
    // 0x13db08: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x13db08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x13db0c: 0xae030034  sw          $v1, 0x34($s0)
    ctx->pc = 0x13db0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
    // 0x13db10: 0x3c0300a2  lui         $v1, 0xA2
    ctx->pc = 0x13db10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)162 << 16));
    // 0x13db14: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x13db14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x13db18: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x13db18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x13db1c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x13db1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x13db20: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x13DB20u;
    {
        const bool branch_taken_0x13db20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DB20u;
        // 0x13db24: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13db20) {
            ctx->pc = 0x13DB9Cu;
            goto label_13db9c;
        }
    }
    ctx->pc = 0x13DB28u;
label_13db28:
    // 0x13db28: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13DB28u;
    SET_GPR_U32(ctx, 31, 0x13DB30u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13DB28u, 0x13DB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DB30u;
label_13db30:
    // 0x13db30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13db30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13db34: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13DB34u;
    {
        const bool branch_taken_0x13db34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DB34u;
        // 0x13db38: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13db34) {
            ctx->pc = 0x13DB5Cu;
            goto label_13db5c;
        }
    }
    ctx->pc = 0x13DB3Cu;
    // 0x13db3c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x13db3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x13db40: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x13db40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x13db44: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x13db44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x13db48: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x13db48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x13db4c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x13db4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x13db50: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13db50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13db54: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x13DB54u;
    {
        const bool branch_taken_0x13db54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DB54u;
        // 0x13db58: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13db54) {
            ctx->pc = 0x13DB9Cu;
            goto label_13db9c;
        }
    }
    ctx->pc = 0x13DB5Cu;
label_13db5c:
    // 0x13db5c: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x13db5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x13db60: 0xae030034  sw          $v1, 0x34($s0)
    ctx->pc = 0x13db60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
    // 0x13db64: 0x3c0300a2  lui         $v1, 0xA2
    ctx->pc = 0x13db64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)162 << 16));
    // 0x13db68: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x13db68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x13db6c: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x13db6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x13db70: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x13db70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x13db74: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x13DB74u;
    {
        const bool branch_taken_0x13db74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DB74u;
        // 0x13db78: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13db74) {
            ctx->pc = 0x13DB9Cu;
            goto label_13db9c;
        }
    }
    ctx->pc = 0x13DB7Cu;
label_13db7c:
    // 0x13db7c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x13db7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13db80: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x13db80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x13db84: 0xae030034  sw          $v1, 0x34($s0)
    ctx->pc = 0x13db84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
    // 0x13db88: 0x3c0300a2  lui         $v1, 0xA2
    ctx->pc = 0x13db88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)162 << 16));
    // 0x13db8c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x13db8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x13db90: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x13db90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x13db94: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x13db94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x13db98: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x13db98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_13db9c:
    // 0x13db9c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x13db9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13dba0:
    // 0x13dba0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x13DBA0u;
    SET_GPR_U32(ctx, 31, 0x13DBA8u);
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x13DBA0u, 0x13DBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DBA8u;
label_13dba8:
    // 0x13dba8: 0xc059914  jal         func_166450
    ctx->pc = 0x13DBA8u;
    SET_GPR_U32(ctx, 31, 0x13DBB0u);
    ctx->pc = 0x13DBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DBA8u;
    // 0x13dbac: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x13DBA8u, 0x13DBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DBB0u;
label_13dbb0:
    // 0x13dbb0: 0xc059914  jal         func_166450
    ctx->pc = 0x13DBB0u;
    SET_GPR_U32(ctx, 31, 0x13DBB8u);
    ctx->pc = 0x13DBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DBB0u;
    // 0x13dbb4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x13DBB0u, 0x13DBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DBB8u;
label_13dbb8:
    // 0x13dbb8: 0xc059914  jal         func_166450
    ctx->pc = 0x13DBB8u;
    SET_GPR_U32(ctx, 31, 0x13DBC0u);
    ctx->pc = 0x13DBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DBB8u;
    // 0x13dbbc: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x13DBB8u, 0x13DBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DBC0u;
label_13dbc0:
    // 0x13dbc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13dbc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13dbc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13dbc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13dbc8: 0x3e00008  jr          $ra
    ctx->pc = 0x13DBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DBC8u;
        // 0x13dbcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DBC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DBD0u;
}
