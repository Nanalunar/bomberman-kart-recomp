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

// Function: sub_001E4E70
// Address: 0x1e4e70 - 0x1e5290
void sub_001E4E70_0x1e4e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4E70_0x1e4e70");
#endif

    switch (ctx->pc) {
        case 0x1e4e84u: goto label_1e4e84;
        case 0x1e4e98u: goto label_1e4e98;
        case 0x1e4ea0u: goto label_1e4ea0;
        case 0x1e4ed4u: goto label_1e4ed4;
        case 0x1e4edcu: goto label_1e4edc;
        case 0x1e4eecu: goto label_1e4eec;
        case 0x1e4ef4u: goto label_1e4ef4;
        case 0x1e4efcu: goto label_1e4efc;
        case 0x1e4f04u: goto label_1e4f04;
        case 0x1e4f14u: goto label_1e4f14;
        case 0x1e4f1cu: goto label_1e4f1c;
        case 0x1e4f24u: goto label_1e4f24;
        case 0x1e4f2cu: goto label_1e4f2c;
        case 0x1e4f3cu: goto label_1e4f3c;
        case 0x1e4f44u: goto label_1e4f44;
        case 0x1e4f4cu: goto label_1e4f4c;
        case 0x1e4f64u: goto label_1e4f64;
        case 0x1e4f78u: goto label_1e4f78;
        case 0x1e4f80u: goto label_1e4f80;
        case 0x1e4f8cu: goto label_1e4f8c;
        case 0x1e4facu: goto label_1e4fac;
        case 0x1e4fb4u: goto label_1e4fb4;
        case 0x1e4fc0u: goto label_1e4fc0;
        case 0x1e4fccu: goto label_1e4fcc;
        case 0x1e4fd4u: goto label_1e4fd4;
        case 0x1e4fe0u: goto label_1e4fe0;
        case 0x1e4ff4u: goto label_1e4ff4;
        case 0x1e4ffcu: goto label_1e4ffc;
        case 0x1e5010u: goto label_1e5010;
        case 0x1e5038u: goto label_1e5038;
        case 0x1e5040u: goto label_1e5040;
        case 0x1e505cu: goto label_1e505c;
        case 0x1e5074u: goto label_1e5074;
        case 0x1e507cu: goto label_1e507c;
        case 0x1e5088u: goto label_1e5088;
        case 0x1e509cu: goto label_1e509c;
        case 0x1e50a4u: goto label_1e50a4;
        case 0x1e50acu: goto label_1e50ac;
        case 0x1e50b8u: goto label_1e50b8;
        case 0x1e50dcu: goto label_1e50dc;
        case 0x1e5104u: goto label_1e5104;
        case 0x1e510cu: goto label_1e510c;
        case 0x1e5118u: goto label_1e5118;
        case 0x1e512cu: goto label_1e512c;
        case 0x1e5134u: goto label_1e5134;
        case 0x1e5150u: goto label_1e5150;
        case 0x1e5168u: goto label_1e5168;
        case 0x1e5170u: goto label_1e5170;
        case 0x1e517cu: goto label_1e517c;
        case 0x1e5190u: goto label_1e5190;
        case 0x1e5198u: goto label_1e5198;
        case 0x1e51b4u: goto label_1e51b4;
        case 0x1e51ccu: goto label_1e51cc;
        case 0x1e51d4u: goto label_1e51d4;
        case 0x1e51e0u: goto label_1e51e0;
        case 0x1e51f4u: goto label_1e51f4;
        case 0x1e51fcu: goto label_1e51fc;
        case 0x1e5218u: goto label_1e5218;
        case 0x1e5230u: goto label_1e5230;
        case 0x1e5238u: goto label_1e5238;
        case 0x1e5244u: goto label_1e5244;
        case 0x1e5258u: goto label_1e5258;
        case 0x1e5260u: goto label_1e5260;
        case 0x1e5268u: goto label_1e5268;
        case 0x1e5270u: goto label_1e5270;
        default: break;
    }

    ctx->pc = 0x1e4e70u;

    // 0x1e4e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e4e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e4e74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e4e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e4e78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e4e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e4e7c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1E4E7Cu;
    SET_GPR_U32(ctx, 31, 0x1E4E84u);
    ctx->pc = 0x1E4E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4E7Cu;
    // 0x1e4e80: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1E4E7Cu, 0x1E4E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4E84u;
label_1e4e84:
    // 0x1e4e84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4e88: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4E88u;
    {
        const bool branch_taken_0x1e4e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e4e88) {
            ctx->pc = 0x1E4E98u;
            goto label_1e4e98;
        }
    }
    ctx->pc = 0x1E4E90u;
    // 0x1e4e90: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x1E4E90u;
    {
        const bool branch_taken_0x1e4e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4E90u;
        // 0x1e4e94: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4e90) {
            ctx->pc = 0x1E5274u;
            goto label_1e5274;
        }
    }
    ctx->pc = 0x1E4E98u;
label_1e4e98:
    // 0x1e4e98: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1E4E98u;
    SET_GPR_U32(ctx, 31, 0x1E4EA0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1E4E98u, 0x1E4EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4EA0u;
label_1e4ea0:
    // 0x1e4ea0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e4ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e4ea4: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E4EA4u;
    {
        const bool branch_taken_0x1e4ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E4EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4EA4u;
        // 0x1e4ea8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ea4) {
            ctx->pc = 0x1E4F24u;
            goto label_1e4f24;
        }
    }
    ctx->pc = 0x1E4EACu;
    // 0x1e4eac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e4eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e4eb0: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E4EB0u;
    {
        const bool branch_taken_0x1e4eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E4EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4EB0u;
        // 0x1e4eb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4eb0) {
            ctx->pc = 0x1E4EFCu;
            goto label_1e4efc;
        }
    }
    ctx->pc = 0x1E4EB8u;
    // 0x1e4eb8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e4eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e4ebc: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1E4EBCu;
    {
        const bool branch_taken_0x1e4ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E4EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4EBCu;
        // 0x1e4ec0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ebc) {
            ctx->pc = 0x1E4EFCu;
            goto label_1e4efc;
        }
    }
    ctx->pc = 0x1E4EC4u;
    // 0x1e4ec4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4EC4u;
    {
        const bool branch_taken_0x1e4ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E4EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4EC4u;
        // 0x1e4ec8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ec4) {
            ctx->pc = 0x1E4ED4u;
            goto label_1e4ed4;
        }
    }
    ctx->pc = 0x1E4ECCu;
    // 0x1e4ecc: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x1E4ECCu;
    {
        const bool branch_taken_0x1e4ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4ECCu;
        // 0x1e4ed0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ecc) {
            ctx->pc = 0x1E5274u;
            goto label_1e5274;
        }
    }
    ctx->pc = 0x1E4ED4u;
label_1e4ed4:
    // 0x1e4ed4: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1E4ED4u;
    SET_GPR_U32(ctx, 31, 0x1E4EDCu);
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1E4ED4u, 0x1E4EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4EDCu;
label_1e4edc:
    // 0x1e4edc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4EDCu;
    {
        const bool branch_taken_0x1e4edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4edc) {
            ctx->pc = 0x1E4EF4u;
            goto label_1e4ef4;
        }
    }
    ctx->pc = 0x1E4EE4u;
    // 0x1e4ee4: 0xc079328  jal         func_1E4CA0
    ctx->pc = 0x1E4EE4u;
    SET_GPR_U32(ctx, 31, 0x1E4EECu);
    ctx->pc = 0x1E4CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4CA0u, 0x1E4EE4u, 0x1E4EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4EECu;
label_1e4eec:
    // 0x1e4eec: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x1E4EECu;
    {
        const bool branch_taken_0x1e4eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4EECu;
        // 0x1e4ef0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4eec) {
            ctx->pc = 0x1E5274u;
            goto label_1e5274;
        }
    }
    ctx->pc = 0x1E4EF4u;
label_1e4ef4:
    // 0x1e4ef4: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x1E4EF4u;
    {
        const bool branch_taken_0x1e4ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4EF4u;
        // 0x1e4ef8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ef4) {
            ctx->pc = 0x1E5274u;
            goto label_1e5274;
        }
    }
    ctx->pc = 0x1E4EFCu;
label_1e4efc:
    // 0x1e4efc: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1E4EFCu;
    SET_GPR_U32(ctx, 31, 0x1E4F04u);
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1E4EFCu, 0x1E4F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F04u;
label_1e4f04:
    // 0x1e4f04: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4F04u;
    {
        const bool branch_taken_0x1e4f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4F04u;
        // 0x1e4f08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4f04) {
            ctx->pc = 0x1E4F14u;
            goto label_1e4f14;
        }
    }
    ctx->pc = 0x1E4F0Cu;
    // 0x1e4f0c: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x1E4F0Cu;
    {
        const bool branch_taken_0x1e4f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4F0Cu;
        // 0x1e4f10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4f0c) {
            ctx->pc = 0x1E5274u;
            goto label_1e5274;
        }
    }
    ctx->pc = 0x1E4F14u;
label_1e4f14:
    // 0x1e4f14: 0xc079310  jal         func_1E4C40
    ctx->pc = 0x1E4F14u;
    SET_GPR_U32(ctx, 31, 0x1E4F1Cu);
    ctx->pc = 0x1E4C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C40u, 0x1E4F14u, 0x1E4F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F1Cu;
label_1e4f1c:
    // 0x1e4f1c: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x1E4F1Cu;
    {
        const bool branch_taken_0x1e4f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4F1Cu;
        // 0x1e4f20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4f1c) {
            ctx->pc = 0x1E5274u;
            goto label_1e5274;
        }
    }
    ctx->pc = 0x1E4F24u;
label_1e4f24:
    // 0x1e4f24: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1E4F24u;
    SET_GPR_U32(ctx, 31, 0x1E4F2Cu);
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1E4F24u, 0x1E4F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F2Cu;
label_1e4f2c:
    // 0x1e4f2c: 0x104000ce  beqz        $v0, . + 4 + (0xCE << 2)
    ctx->pc = 0x1E4F2Cu;
    {
        const bool branch_taken_0x1e4f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4F2Cu;
        // 0x1e4f30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4f2c) {
            ctx->pc = 0x1E5268u;
            goto label_1e5268;
        }
    }
    ctx->pc = 0x1E4F34u;
    // 0x1e4f34: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1E4F34u;
    SET_GPR_U32(ctx, 31, 0x1E4F3Cu);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1E4F34u, 0x1E4F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F3Cu;
label_1e4f3c:
    // 0x1e4f3c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E4F3Cu;
    SET_GPR_U32(ctx, 31, 0x1E4F44u);
    ctx->pc = 0x1E4F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4F3Cu;
    // 0x1e4f40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E4F3Cu, 0x1E4F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F44u;
label_1e4f44:
    // 0x1e4f44: 0xc0748c4  jal         func_1D2310
    ctx->pc = 0x1E4F44u;
    SET_GPR_U32(ctx, 31, 0x1E4F4Cu);
    ctx->pc = 0x1E4F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4F44u;
    // 0x1e4f48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2310u, 0x1E4F44u, 0x1E4F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F4Cu;
label_1e4f4c:
    // 0x1e4f4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e4f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e4f50: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x1e4f50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e4f54: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x1E4F54u;
    {
        const bool branch_taken_0x1e4f54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4f54) {
            ctx->pc = 0x1E4FF4u;
            goto label_1e4ff4;
        }
    }
    ctx->pc = 0x1E4F5Cu;
    // 0x1e4f5c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1E4F5Cu;
    SET_GPR_U32(ctx, 31, 0x1E4F64u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1E4F5Cu, 0x1E4F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F64u;
label_1e4f64:
    // 0x1e4f64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4f68: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E4F68u;
    {
        const bool branch_taken_0x1e4f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e4f68) {
            ctx->pc = 0x1E4FF4u;
            goto label_1e4ff4;
        }
    }
    ctx->pc = 0x1E4F70u;
    // 0x1e4f70: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E4F70u;
    SET_GPR_U32(ctx, 31, 0x1E4F78u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E4F70u, 0x1E4F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F78u;
label_1e4f78:
    // 0x1e4f78: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E4F78u;
    SET_GPR_U32(ctx, 31, 0x1E4F80u);
    ctx->pc = 0x1E4F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4F78u;
    // 0x1e4f7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E4F78u, 0x1E4F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F80u;
label_1e4f80:
    // 0x1e4f80: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e4f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e4f84: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1E4F84u;
    SET_GPR_U32(ctx, 31, 0x1E4F8Cu);
    ctx->pc = 0x1E4F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4F84u;
    // 0x1e4f88: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1E4F84u, 0x1E4F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F8Cu;
label_1e4f8c:
    // 0x1e4f8c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e4f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e4f90: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e4f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e4f94: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e4f94u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e4f98: 0x9022ef19  lbu         $v0, -0x10E7($at)
    ctx->pc = 0x1e4f98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294962969)));
    // 0x1e4f9c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E4F9Cu;
    {
        const bool branch_taken_0x1e4f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4F9Cu;
        // 0x1e4fa0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4f9c) {
            ctx->pc = 0x1E4FC4u;
            goto label_1e4fc4;
        }
    }
    ctx->pc = 0x1E4FA4u;
    // 0x1e4fa4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E4FA4u;
    SET_GPR_U32(ctx, 31, 0x1E4FACu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E4FA4u, 0x1E4FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4FACu;
label_1e4fac:
    // 0x1e4fac: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1E4FACu;
    SET_GPR_U32(ctx, 31, 0x1E4FB4u);
    ctx->pc = 0x1E4FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4FACu;
    // 0x1e4fb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1E4FACu, 0x1E4FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4FB4u;
label_1e4fb4:
    // 0x1e4fb4: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x1e4fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e4fb8: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E4FB8u;
    SET_GPR_U32(ctx, 31, 0x1E4FC0u);
    ctx->pc = 0x1E4FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4FB8u;
    // 0x1e4fbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E4FB8u, 0x1E4FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4FC0u;
label_1e4fc0:
    // 0x1e4fc0: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1e4fc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e4fc4:
    // 0x1e4fc4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E4FC4u;
    SET_GPR_U32(ctx, 31, 0x1E4FCCu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E4FC4u, 0x1E4FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4FCCu;
label_1e4fcc:
    // 0x1e4fcc: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E4FCCu;
    SET_GPR_U32(ctx, 31, 0x1E4FD4u);
    ctx->pc = 0x1E4FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4FCCu;
    // 0x1e4fd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E4FCCu, 0x1E4FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4FD4u;
label_1e4fd4:
    // 0x1e4fd4: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e4fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e4fd8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1E4FD8u;
    SET_GPR_U32(ctx, 31, 0x1E4FE0u);
    ctx->pc = 0x1E4FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4FD8u;
    // 0x1e4fdc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1E4FD8u, 0x1E4FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4FE0u;
label_1e4fe0:
    // 0x1e4fe0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e4fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e4fe4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e4fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e4fe8: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e4fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e4fec: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x1E4FECu;
    {
        const bool branch_taken_0x1e4fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4FECu;
        // 0x1e4ff0: 0xa031ef18  sb          $s1, -0x10E8($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294962968), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4fec) {
            ctx->pc = 0x1E5260u;
            goto label_1e5260;
        }
    }
    ctx->pc = 0x1E4FF4u;
label_1e4ff4:
    // 0x1e4ff4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1E4FF4u;
    SET_GPR_U32(ctx, 31, 0x1E4FFCu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1E4FF4u, 0x1E4FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4FFCu;
label_1e4ffc:
    // 0x1e4ffc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5000: 0x14430097  bne         $v0, $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x1E5000u;
    {
        const bool branch_taken_0x1e5000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5000) {
            ctx->pc = 0x1E5260u;
            goto label_1e5260;
        }
    }
    ctx->pc = 0x1E5008u;
    // 0x1e5008: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E5008u;
    SET_GPR_U32(ctx, 31, 0x1E5010u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E5008u, 0x1E5010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5010u;
label_1e5010:
    // 0x1e5010: 0x2042fff9  addi        $v0, $v0, -0x7
    ctx->pc = 0x1e5010u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967289, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x1e5014: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x1e5014u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1e5018: 0x10200091  beqz        $at, . + 4 + (0x91 << 2)
    ctx->pc = 0x1E5018u;
    {
        const bool branch_taken_0x1e5018 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5018u;
        // 0x1e501c: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5018) {
            ctx->pc = 0x1E5260u;
            goto label_1e5260;
        }
    }
    ctx->pc = 0x1E5020u;
    // 0x1e5020: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e5020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e5024: 0x246353e0  addiu       $v1, $v1, 0x53E0
    ctx->pc = 0x1e5024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21472));
    // 0x1e5028: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e5028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e502c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e502cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e5030: 0x400008  jr          $v0
    ctx->pc = 0x1E5030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1E5038u: goto label_1e5038;
            case 0x1E509Cu: goto label_1e509c;
            case 0x1E512Cu: goto label_1e512c;
            case 0x1E5190u: goto label_1e5190;
            case 0x1E51F4u: goto label_1e51f4;
            case 0x1E5258u: goto label_1e5258;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5030u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1E5038u;
label_1e5038:
    // 0x1e5038: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E5038u;
    SET_GPR_U32(ctx, 31, 0x1E5040u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E5038u, 0x1E5040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5040u;
label_1e5040:
    // 0x1e5040: 0x3403f19f  ori         $v1, $zero, 0xF19F
    ctx->pc = 0x1e5040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61855);
    // 0x1e5044: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e5044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5048: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e5048u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e504c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E504Cu;
    {
        const bool branch_taken_0x1e504c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E504Cu;
        // 0x1e5050: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e504c) {
            ctx->pc = 0x1E506Cu;
            goto label_1e506c;
        }
    }
    ctx->pc = 0x1E5054u;
    // 0x1e5054: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E5054u;
    SET_GPR_U32(ctx, 31, 0x1E505Cu);
    ctx->pc = 0x1E5058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5054u;
    // 0x1e5058: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E5054u, 0x1E505Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E505Cu;
label_1e505c:
    // 0x1e505c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e505cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e5060: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e5060u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e5064: 0xa030f19f  sb          $s0, -0xE61($at)
    ctx->pc = 0x1e5064u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963615), (uint8_t)GPR_U32(ctx, 16));
    // 0x1e5068: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1e5068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e506c:
    // 0x1e506c: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E506Cu;
    SET_GPR_U32(ctx, 31, 0x1E5074u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E506Cu, 0x1E5074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5074u;
label_1e5074:
    // 0x1e5074: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E5074u;
    SET_GPR_U32(ctx, 31, 0x1E507Cu);
    ctx->pc = 0x1E5078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5074u;
    // 0x1e5078: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E5074u, 0x1E507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E507Cu;
label_1e507c:
    // 0x1e507c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e507cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5080: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1E5080u;
    SET_GPR_U32(ctx, 31, 0x1E5088u);
    ctx->pc = 0x1E5084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5080u;
    // 0x1e5084: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1E5080u, 0x1E5088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5088u;
label_1e5088:
    // 0x1e5088: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e5088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e508c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e508cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e5090: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e5090u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e5094: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x1E5094u;
    {
        const bool branch_taken_0x1e5094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5094u;
        // 0x1e5098: 0xa031ef18  sb          $s1, -0x10E8($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294962968), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5094) {
            ctx->pc = 0x1E5260u;
            goto label_1e5260;
        }
    }
    ctx->pc = 0x1E509Cu;
label_1e509c:
    // 0x1e509c: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E509Cu;
    SET_GPR_U32(ctx, 31, 0x1E50A4u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E509Cu, 0x1E50A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E50A4u;
label_1e50a4:
    // 0x1e50a4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E50A4u;
    SET_GPR_U32(ctx, 31, 0x1E50ACu);
    ctx->pc = 0x1E50A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E50A4u;
    // 0x1e50a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E50A4u, 0x1E50ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E50ACu;
label_1e50ac:
    // 0x1e50ac: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e50acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e50b0: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1E50B0u;
    SET_GPR_U32(ctx, 31, 0x1E50B8u);
    ctx->pc = 0x1E50B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E50B0u;
    // 0x1e50b4: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1E50B0u, 0x1E50B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E50B8u;
label_1e50b8:
    // 0x1e50b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e50b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e50bc: 0x3403ef18  ori         $v1, $zero, 0xEF18
    ctx->pc = 0x1e50bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61208);
    // 0x1e50c0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1e50c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e50c4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e50c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e50c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e50c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e50cc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E50CCu;
    {
        const bool branch_taken_0x1e50cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E50D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E50CCu;
        // 0x1e50d0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e50cc) {
            ctx->pc = 0x1E50FCu;
            goto label_1e50fc;
        }
    }
    ctx->pc = 0x1E50D4u;
    // 0x1e50d4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E50D4u;
    SET_GPR_U32(ctx, 31, 0x1E50DCu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E50D4u, 0x1E50DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E50DCu;
label_1e50dc:
    // 0x1e50dc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e50dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e50e0: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e50e0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e50e4: 0x8c23ea94  lw          $v1, -0x156C($at)
    ctx->pc = 0x1e50e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294961812)));
    // 0x1e50e8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e50e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e50ec: 0x3463c000  ori         $v1, $v1, 0xC000
    ctx->pc = 0x1e50ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1e50f0: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e50f0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e50f4: 0xac23ea94  sw          $v1, -0x156C($at)
    ctx->pc = 0x1e50f4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294961812), GPR_U32(ctx, 3));
    // 0x1e50f8: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1e50f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e50fc:
    // 0x1e50fc: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E50FCu;
    SET_GPR_U32(ctx, 31, 0x1E5104u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E50FCu, 0x1E5104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5104u;
label_1e5104:
    // 0x1e5104: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E5104u;
    SET_GPR_U32(ctx, 31, 0x1E510Cu);
    ctx->pc = 0x1E5108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5104u;
    // 0x1e5108: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E5104u, 0x1E510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E510Cu;
label_1e510c:
    // 0x1e510c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e510cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5110: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1E5110u;
    SET_GPR_U32(ctx, 31, 0x1E5118u);
    ctx->pc = 0x1E5114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5110u;
    // 0x1e5114: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1E5110u, 0x1E5118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5118u;
label_1e5118:
    // 0x1e5118: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e5118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e511c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e511cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e5120: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e5120u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e5124: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1E5124u;
    {
        const bool branch_taken_0x1e5124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5124u;
        // 0x1e5128: 0xa031ef18  sb          $s1, -0x10E8($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294962968), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5124) {
            ctx->pc = 0x1E5260u;
            goto label_1e5260;
        }
    }
    ctx->pc = 0x1E512Cu;
label_1e512c:
    // 0x1e512c: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E512Cu;
    SET_GPR_U32(ctx, 31, 0x1E5134u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E512Cu, 0x1E5134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5134u;
label_1e5134:
    // 0x1e5134: 0x3403f138  ori         $v1, $zero, 0xF138
    ctx->pc = 0x1e5134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61752);
    // 0x1e5138: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e5138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e513c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e513cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e5140: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E5140u;
    {
        const bool branch_taken_0x1e5140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5140u;
        // 0x1e5144: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5140) {
            ctx->pc = 0x1E5160u;
            goto label_1e5160;
        }
    }
    ctx->pc = 0x1E5148u;
    // 0x1e5148: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E5148u;
    SET_GPR_U32(ctx, 31, 0x1E5150u);
    ctx->pc = 0x1E514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5148u;
    // 0x1e514c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E5148u, 0x1E5150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5150u;
label_1e5150:
    // 0x1e5150: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e5150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e5154: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e5154u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e5158: 0xa030f138  sb          $s0, -0xEC8($at)
    ctx->pc = 0x1e5158u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963512), (uint8_t)GPR_U32(ctx, 16));
    // 0x1e515c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1e515cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e5160:
    // 0x1e5160: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E5160u;
    SET_GPR_U32(ctx, 31, 0x1E5168u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E5160u, 0x1E5168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5168u;
label_1e5168:
    // 0x1e5168: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E5168u;
    SET_GPR_U32(ctx, 31, 0x1E5170u);
    ctx->pc = 0x1E516Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5168u;
    // 0x1e516c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E5168u, 0x1E5170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5170u;
label_1e5170:
    // 0x1e5170: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e5170u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5174: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1E5174u;
    SET_GPR_U32(ctx, 31, 0x1E517Cu);
    ctx->pc = 0x1E5178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5174u;
    // 0x1e5178: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1E5174u, 0x1E517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E517Cu;
label_1e517c:
    // 0x1e517c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e517cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e5180: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e5180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e5184: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e5184u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e5188: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1E5188u;
    {
        const bool branch_taken_0x1e5188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5188u;
        // 0x1e518c: 0xa031ef18  sb          $s1, -0x10E8($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294962968), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5188) {
            ctx->pc = 0x1E5260u;
            goto label_1e5260;
        }
    }
    ctx->pc = 0x1E5190u;
label_1e5190:
    // 0x1e5190: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E5190u;
    SET_GPR_U32(ctx, 31, 0x1E5198u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E5190u, 0x1E5198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5198u;
label_1e5198:
    // 0x1e5198: 0x3403f139  ori         $v1, $zero, 0xF139
    ctx->pc = 0x1e5198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61753);
    // 0x1e519c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e519cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e51a0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e51a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e51a4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E51A4u;
    {
        const bool branch_taken_0x1e51a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E51A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E51A4u;
        // 0x1e51a8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e51a4) {
            ctx->pc = 0x1E51C4u;
            goto label_1e51c4;
        }
    }
    ctx->pc = 0x1E51ACu;
    // 0x1e51ac: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E51ACu;
    SET_GPR_U32(ctx, 31, 0x1E51B4u);
    ctx->pc = 0x1E51B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E51ACu;
    // 0x1e51b0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E51ACu, 0x1E51B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E51B4u;
label_1e51b4:
    // 0x1e51b4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e51b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e51b8: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e51b8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e51bc: 0xa030f139  sb          $s0, -0xEC7($at)
    ctx->pc = 0x1e51bcu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963513), (uint8_t)GPR_U32(ctx, 16));
    // 0x1e51c0: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1e51c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e51c4:
    // 0x1e51c4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E51C4u;
    SET_GPR_U32(ctx, 31, 0x1E51CCu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E51C4u, 0x1E51CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E51CCu;
label_1e51cc:
    // 0x1e51cc: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E51CCu;
    SET_GPR_U32(ctx, 31, 0x1E51D4u);
    ctx->pc = 0x1E51D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E51CCu;
    // 0x1e51d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E51CCu, 0x1E51D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E51D4u;
label_1e51d4:
    // 0x1e51d4: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e51d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e51d8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1E51D8u;
    SET_GPR_U32(ctx, 31, 0x1E51E0u);
    ctx->pc = 0x1E51DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E51D8u;
    // 0x1e51dc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1E51D8u, 0x1E51E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E51E0u;
label_1e51e0:
    // 0x1e51e0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e51e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e51e4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e51e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e51e8: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e51e8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e51ec: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1E51ECu;
    {
        const bool branch_taken_0x1e51ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E51F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E51ECu;
        // 0x1e51f0: 0xa031ef18  sb          $s1, -0x10E8($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294962968), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e51ec) {
            ctx->pc = 0x1E5260u;
            goto label_1e5260;
        }
    }
    ctx->pc = 0x1E51F4u;
label_1e51f4:
    // 0x1e51f4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E51F4u;
    SET_GPR_U32(ctx, 31, 0x1E51FCu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E51F4u, 0x1E51FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E51FCu;
label_1e51fc:
    // 0x1e51fc: 0x3403f13a  ori         $v1, $zero, 0xF13A
    ctx->pc = 0x1e51fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61754);
    // 0x1e5200: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e5200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5204: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e5204u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e5208: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E5208u;
    {
        const bool branch_taken_0x1e5208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5208u;
        // 0x1e520c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5208) {
            ctx->pc = 0x1E5228u;
            goto label_1e5228;
        }
    }
    ctx->pc = 0x1E5210u;
    // 0x1e5210: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E5210u;
    SET_GPR_U32(ctx, 31, 0x1E5218u);
    ctx->pc = 0x1E5214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5210u;
    // 0x1e5214: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E5210u, 0x1E5218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5218u;
label_1e5218:
    // 0x1e5218: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e5218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e521c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e521cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e5220: 0xa030f13a  sb          $s0, -0xEC6($at)
    ctx->pc = 0x1e5220u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963514), (uint8_t)GPR_U32(ctx, 16));
    // 0x1e5224: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1e5224u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e5228:
    // 0x1e5228: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E5228u;
    SET_GPR_U32(ctx, 31, 0x1E5230u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E5228u, 0x1E5230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5230u;
label_1e5230:
    // 0x1e5230: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E5230u;
    SET_GPR_U32(ctx, 31, 0x1E5238u);
    ctx->pc = 0x1E5234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5230u;
    // 0x1e5234: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E5230u, 0x1E5238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5238u;
label_1e5238:
    // 0x1e5238: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e5238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e523c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1E523Cu;
    SET_GPR_U32(ctx, 31, 0x1E5244u);
    ctx->pc = 0x1E5240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E523Cu;
    // 0x1e5240: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1E523Cu, 0x1E5244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5244u;
label_1e5244:
    // 0x1e5244: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e5244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e5248: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e5248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e524c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e524cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e5250: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5250u;
    {
        const bool branch_taken_0x1e5250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5250u;
        // 0x1e5254: 0xa031ef18  sb          $s1, -0x10E8($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294962968), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5250) {
            ctx->pc = 0x1E5260u;
            goto label_1e5260;
        }
    }
    ctx->pc = 0x1E5258u;
label_1e5258:
    // 0x1e5258: 0xc079328  jal         func_1E4CA0
    ctx->pc = 0x1E5258u;
    SET_GPR_U32(ctx, 31, 0x1E5260u);
    ctx->pc = 0x1E4CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4CA0u, 0x1E5258u, 0x1E5260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5260u;
label_1e5260:
    // 0x1e5260: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E5260u;
    {
        const bool branch_taken_0x1e5260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5260u;
        // 0x1e5264: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5260) {
            ctx->pc = 0x1E5274u;
            goto label_1e5274;
        }
    }
    ctx->pc = 0x1E5268u;
label_1e5268:
    // 0x1e5268: 0xc079310  jal         func_1E4C40
    ctx->pc = 0x1E5268u;
    SET_GPR_U32(ctx, 31, 0x1E5270u);
    ctx->pc = 0x1E4C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C40u, 0x1E5268u, 0x1E5270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5270u;
label_1e5270:
    // 0x1e5270: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e5270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5274:
    // 0x1e5274: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e5274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e5278: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e5278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e527c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e527cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5280: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5280u;
        // 0x1e5284: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5288u;
    // 0x1e5288: 0x0  nop
    ctx->pc = 0x1e5288u;
    // NOP
    // 0x1e528c: 0x0  nop
    ctx->pc = 0x1e528cu;
    // NOP
    ctx->pc = 0x1e5290u;
}
