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

// Function: sub_001BAC90
// Address: 0x1bac90 - 0x1bb1b0
void sub_001BAC90_0x1bac90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAC90_0x1bac90");
#endif

    switch (ctx->pc) {
        case 0x1bacd0u: goto label_1bacd0;
        case 0x1bace0u: goto label_1bace0;
        case 0x1bacecu: goto label_1bacec;
        case 0x1bad40u: goto label_1bad40;
        case 0x1bad4cu: goto label_1bad4c;
        case 0x1bad60u: goto label_1bad60;
        case 0x1badc0u: goto label_1badc0;
        case 0x1badd4u: goto label_1badd4;
        case 0x1baddcu: goto label_1baddc;
        case 0x1badf0u: goto label_1badf0;
        case 0x1badf8u: goto label_1badf8;
        case 0x1bae04u: goto label_1bae04;
        case 0x1bae10u: goto label_1bae10;
        case 0x1bae1cu: goto label_1bae1c;
        case 0x1bae24u: goto label_1bae24;
        case 0x1bae34u: goto label_1bae34;
        case 0x1bae3cu: goto label_1bae3c;
        case 0x1bae54u: goto label_1bae54;
        case 0x1bae60u: goto label_1bae60;
        case 0x1bae68u: goto label_1bae68;
        case 0x1bae70u: goto label_1bae70;
        case 0x1bae7cu: goto label_1bae7c;
        case 0x1bae84u: goto label_1bae84;
        case 0x1bae90u: goto label_1bae90;
        case 0x1baeb0u: goto label_1baeb0;
        case 0x1baec8u: goto label_1baec8;
        case 0x1baed4u: goto label_1baed4;
        case 0x1baee4u: goto label_1baee4;
        case 0x1baefcu: goto label_1baefc;
        case 0x1baf08u: goto label_1baf08;
        case 0x1baf1cu: goto label_1baf1c;
        case 0x1baf28u: goto label_1baf28;
        case 0x1baf34u: goto label_1baf34;
        case 0x1baf3cu: goto label_1baf3c;
        case 0x1baf5cu: goto label_1baf5c;
        case 0x1baf70u: goto label_1baf70;
        case 0x1baf78u: goto label_1baf78;
        case 0x1baf84u: goto label_1baf84;
        case 0x1baf8cu: goto label_1baf8c;
        case 0x1bafacu: goto label_1bafac;
        case 0x1bafc0u: goto label_1bafc0;
        case 0x1bafe0u: goto label_1bafe0;
        case 0x1baff4u: goto label_1baff4;
        case 0x1baffcu: goto label_1baffc;
        case 0x1bb004u: goto label_1bb004;
        case 0x1bb010u: goto label_1bb010;
        case 0x1bb018u: goto label_1bb018;
        case 0x1bb028u: goto label_1bb028;
        case 0x1bb030u: goto label_1bb030;
        case 0x1bb04cu: goto label_1bb04c;
        case 0x1bb054u: goto label_1bb054;
        case 0x1bb05cu: goto label_1bb05c;
        case 0x1bb068u: goto label_1bb068;
        case 0x1bb070u: goto label_1bb070;
        case 0x1bb07cu: goto label_1bb07c;
        case 0x1bb098u: goto label_1bb098;
        case 0x1bb0b0u: goto label_1bb0b0;
        case 0x1bb0bcu: goto label_1bb0bc;
        case 0x1bb0ccu: goto label_1bb0cc;
        case 0x1bb0e4u: goto label_1bb0e4;
        case 0x1bb0f0u: goto label_1bb0f0;
        case 0x1bb104u: goto label_1bb104;
        case 0x1bb110u: goto label_1bb110;
        case 0x1bb118u: goto label_1bb118;
        case 0x1bb13cu: goto label_1bb13c;
        case 0x1bb148u: goto label_1bb148;
        case 0x1bb180u: goto label_1bb180;
        default: break;
    }

    ctx->pc = 0x1bac90u;

    // 0x1bac90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1bac90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1bac94: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1bac94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1bac98: 0x27a30088  addiu       $v1, $sp, 0x88
    ctx->pc = 0x1bac98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1bac9c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1bac9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1baca0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1baca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1baca4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1baca4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baca8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1baca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1bacac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1bacacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bacb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1bacb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1bacb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1bacb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1bacb8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bacb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bacbc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1bacbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1bacc0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1bacc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bacc4: 0xdf828478  ld          $v0, -0x7B88($gp)
    ctx->pc = 0x1bacc4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935672)));
    // 0x1bacc8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BACC8u;
    SET_GPR_U32(ctx, 31, 0x1BACD0u);
    ctx->pc = 0x1BACCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BACC8u;
    // 0x1baccc: 0xfc620000  sd          $v0, 0x0($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BACC8u, 0x1BACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACD0u;
label_1bacd0:
    // 0x1bacd0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bacd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bacd4: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x1BACD4u;
    {
        const bool branch_taken_0x1bacd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACD4u;
        // 0x1bacd8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bacd4) {
            ctx->pc = 0x1BAD58u;
            goto label_1bad58;
        }
    }
    ctx->pc = 0x1BACDCu;
    // 0x1bacdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bacdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bace0:
    // 0x1bace0: 0x27a50078  addiu       $a1, $sp, 0x78
    ctx->pc = 0x1bace0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1bace4: 0xc04e094  jal         func_138250
    ctx->pc = 0x1BACE4u;
    SET_GPR_U32(ctx, 31, 0x1BACECu);
    ctx->pc = 0x1BACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BACE4u;
    // 0x1bace8: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138250u, 0x1BACE4u, 0x1BACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACECu;
label_1bacec:
    // 0x1bacec: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x1bacecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1bacf0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1bacf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bacf4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BACF4u;
    {
        const bool branch_taken_0x1bacf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACF4u;
        // 0x1bacf8: 0x2721821  addu        $v1, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bacf4) {
            ctx->pc = 0x1BAD08u;
            goto label_1bad08;
        }
    }
    ctx->pc = 0x1BACFCu;
    // 0x1bacfc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x1bacfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1bad00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bad00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bad04: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x1bad04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
label_1bad08:
    // 0x1bad08: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x1bad08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1bad0c: 0x2443001c  addiu       $v1, $v0, 0x1C
    ctx->pc = 0x1bad0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x1bad10: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1bad10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1bad14: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1bad14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1bad18: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BAD18u;
    {
        const bool branch_taken_0x1bad18 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bad18) {
            ctx->pc = 0x1BAD40u;
            goto label_1bad40;
        }
    }
    ctx->pc = 0x1BAD20u;
    // 0x1bad20: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1bad20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1bad24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bad24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bad28: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1bad28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1bad2c: 0x27a50088  addiu       $a1, $sp, 0x88
    ctx->pc = 0x1bad2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1bad30: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1bad30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1bad34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bad34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bad38: 0xc04e0a8  jal         func_1382A0
    ctx->pc = 0x1BAD38u;
    SET_GPR_U32(ctx, 31, 0x1BAD40u);
    ctx->pc = 0x1BAD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAD38u;
    // 0x1bad3c: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1382A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1382A0u, 0x1BAD38u, 0x1BAD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD40u;
label_1bad40:
    // 0x1bad40: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1bad40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1bad44: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BAD44u;
    SET_GPR_U32(ctx, 31, 0x1BAD4Cu);
    ctx->pc = 0x1BAD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAD44u;
    // 0x1bad48: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BAD44u, 0x1BAD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD4Cu;
label_1bad4c:
    // 0x1bad4c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1bad4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bad50: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1BAD50u;
    {
        const bool branch_taken_0x1bad50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD50u;
        // 0x1bad54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bad50) {
            ctx->pc = 0x1BACE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bace0;
        }
    }
    ctx->pc = 0x1BAD58u;
label_1bad58:
    // 0x1bad58: 0xc049248  jal         func_124920
    ctx->pc = 0x1BAD58u;
    SET_GPR_U32(ctx, 31, 0x1BAD60u);
    ctx->pc = 0x1BAD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAD58u;
    // 0x1bad5c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1BAD58u, 0x1BAD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD60u;
label_1bad60:
    // 0x1bad60: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1BAD60u;
    {
        const bool branch_taken_0x1bad60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bad60) {
            ctx->pc = 0x1BAD90u;
            goto label_1bad90;
        }
    }
    ctx->pc = 0x1BAD68u;
    // 0x1bad68: 0x92620011  lbu         $v0, 0x11($s3)
    ctx->pc = 0x1bad68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x1bad6c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BAD6Cu;
    {
        const bool branch_taken_0x1bad6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bad6c) {
            ctx->pc = 0x1BAD90u;
            goto label_1bad90;
        }
    }
    ctx->pc = 0x1BAD74u;
    // 0x1bad74: 0xc661000c  lwc1        $f1, 0xC($s3)
    ctx->pc = 0x1bad74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bad78: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1bad78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1bad7c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1bad7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1bad80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bad80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bad84: 0x0  nop
    ctx->pc = 0x1bad84u;
    // NOP
    // 0x1bad88: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1bad88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1bad8c: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x1bad8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
label_1bad90:
    // 0x1bad90: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x1bad90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bad94: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1bad94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bad98: 0x0  nop
    ctx->pc = 0x1bad98u;
    // NOP
    // 0x1bad9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1bad9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bada0: 0x0  nop
    ctx->pc = 0x1bada0u;
    // NOP
    // 0x1bada4: 0x45000070  bc1f        . + 4 + (0x70 << 2)
    ctx->pc = 0x1BADA4u;
    {
        const bool branch_taken_0x1bada4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1bada4) {
            ctx->pc = 0x1BAF68u;
            goto label_1baf68;
        }
    }
    ctx->pc = 0x1BADACu;
    // 0x1badac: 0x92620010  lbu         $v0, 0x10($s3)
    ctx->pc = 0x1badacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1badb0: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x1BADB0u;
    {
        const bool branch_taken_0x1badb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BADB0u;
        // 0x1badb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1badb0) {
            ctx->pc = 0x1BAF60u;
            goto label_1baf60;
        }
    }
    ctx->pc = 0x1BADB8u;
    // 0x1badb8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BADB8u;
    SET_GPR_U32(ctx, 31, 0x1BADC0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BADB8u, 0x1BADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BADC0u;
label_1badc0:
    // 0x1badc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1badc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1badc4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BADC4u;
    {
        const bool branch_taken_0x1badc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1badc4) {
            ctx->pc = 0x1BADD4u;
            goto label_1badd4;
        }
    }
    ctx->pc = 0x1BADCCu;
    // 0x1badcc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1BADCCu;
    {
        const bool branch_taken_0x1badcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BADCCu;
        // 0x1badd0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1badcc) {
            ctx->pc = 0x1BAE68u;
            goto label_1bae68;
        }
    }
    ctx->pc = 0x1BADD4u;
label_1badd4:
    // 0x1badd4: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1BADD4u;
    SET_GPR_U32(ctx, 31, 0x1BADDCu);
    ctx->pc = 0x1BADD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BADD4u;
    // 0x1badd8: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1BADD4u, 0x1BADDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BADDCu;
label_1baddc:
    // 0x1baddc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BADDCu;
    {
        const bool branch_taken_0x1baddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baddc) {
            ctx->pc = 0x1BADF8u;
            goto label_1badf8;
        }
    }
    ctx->pc = 0x1BADE4u;
    // 0x1bade4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1bade4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1bade8: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BADE8u;
    SET_GPR_U32(ctx, 31, 0x1BADF0u);
    ctx->pc = 0x1BADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BADE8u;
    // 0x1badec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BADE8u, 0x1BADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BADF0u;
label_1badf0:
    // 0x1badf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BADF0u;
    {
        const bool branch_taken_0x1badf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BADF0u;
        // 0x1badf4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1badf0) {
            ctx->pc = 0x1BAE08u;
            goto label_1bae08;
        }
    }
    ctx->pc = 0x1BADF8u;
label_1badf8:
    // 0x1badf8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1badf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1badfc: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BADFCu;
    SET_GPR_U32(ctx, 31, 0x1BAE04u);
    ctx->pc = 0x1BAE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BADFCu;
    // 0x1bae00: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BADFCu, 0x1BAE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE04u;
label_1bae04:
    // 0x1bae04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1bae04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bae08:
    // 0x1bae08: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BAE08u;
    SET_GPR_U32(ctx, 31, 0x1BAE10u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BAE08u, 0x1BAE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE10u;
label_1bae10:
    // 0x1bae10: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bae10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bae14: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1BAE14u;
    {
        const bool branch_taken_0x1bae14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bae14) {
            ctx->pc = 0x1BAE48u;
            goto label_1bae48;
        }
    }
    ctx->pc = 0x1BAE1Cu;
label_1bae1c:
    // 0x1bae1c: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1BAE1Cu;
    SET_GPR_U32(ctx, 31, 0x1BAE24u);
    ctx->pc = 0x1BAE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE1Cu;
    // 0x1bae20: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1BAE1Cu, 0x1BAE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE24u;
label_1bae24:
    // 0x1bae24: 0x86640000  lh          $a0, 0x0($s3)
    ctx->pc = 0x1bae24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1bae28: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1bae28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bae2c: 0xc064880  jal         func_192200
    ctx->pc = 0x1BAE2Cu;
    SET_GPR_U32(ctx, 31, 0x1BAE34u);
    ctx->pc = 0x1BAE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE2Cu;
    // 0x1bae30: 0x26650012  addiu       $a1, $s3, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1BAE2Cu, 0x1BAE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE34u;
label_1bae34:
    // 0x1bae34: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BAE34u;
    SET_GPR_U32(ctx, 31, 0x1BAE3Cu);
    ctx->pc = 0x1BAE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE34u;
    // 0x1bae38: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BAE34u, 0x1BAE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE3Cu;
label_1bae3c:
    // 0x1bae3c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1bae3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bae40: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1BAE40u;
    {
        const bool branch_taken_0x1bae40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bae40) {
            ctx->pc = 0x1BAE1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bae1c;
        }
    }
    ctx->pc = 0x1BAE48u;
label_1bae48:
    // 0x1bae48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bae48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bae4c: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1BAE4Cu;
    SET_GPR_U32(ctx, 31, 0x1BAE54u);
    ctx->pc = 0x1BAE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE4Cu;
    // 0x1bae50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1BAE4Cu, 0x1BAE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE54u;
label_1bae54:
    // 0x1bae54: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1bae54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1bae58: 0xc049224  jal         func_124890
    ctx->pc = 0x1BAE58u;
    SET_GPR_U32(ctx, 31, 0x1BAE60u);
    ctx->pc = 0x1BAE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE58u;
    // 0x1bae5c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1BAE58u, 0x1BAE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE60u;
label_1bae60:
    // 0x1bae60: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1BAE60u;
    {
        const bool branch_taken_0x1bae60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bae60) {
            ctx->pc = 0x1BAF48u;
            goto label_1baf48;
        }
    }
    ctx->pc = 0x1BAE68u;
label_1bae68:
    // 0x1bae68: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BAE68u;
    SET_GPR_U32(ctx, 31, 0x1BAE70u);
    ctx->pc = 0x1BAE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE68u;
    // 0x1bae6c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BAE68u, 0x1BAE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE70u;
label_1bae70:
    // 0x1bae70: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bae70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bae74: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BAE74u;
    {
        const bool branch_taken_0x1bae74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bae74) {
            ctx->pc = 0x1BAEBCu;
            goto label_1baebc;
        }
    }
    ctx->pc = 0x1BAE7Cu;
label_1bae7c:
    // 0x1bae7c: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1BAE7Cu;
    SET_GPR_U32(ctx, 31, 0x1BAE84u);
    ctx->pc = 0x1BAE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE7Cu;
    // 0x1bae80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1BAE7Cu, 0x1BAE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE84u;
label_1bae84:
    // 0x1bae84: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1bae84u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1bae88: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1BAE88u;
    SET_GPR_U32(ctx, 31, 0x1BAE90u);
    ctx->pc = 0x1BAE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE88u;
    // 0x1bae8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1BAE88u, 0x1BAE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE90u;
label_1bae90:
    // 0x1bae90: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1bae90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bae94: 0x0  nop
    ctx->pc = 0x1bae94u;
    // NOP
    // 0x1bae98: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1BAE98u;
    {
        const bool branch_taken_0x1bae98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1bae98) {
            ctx->pc = 0x1BAEA4u;
            goto label_1baea4;
        }
    }
    ctx->pc = 0x1BAEA0u;
    // 0x1baea0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1baea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1baea4:
    // 0x1baea4: 0x0  nop
    ctx->pc = 0x1baea4u;
    // NOP
    // 0x1baea8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BAEA8u;
    SET_GPR_U32(ctx, 31, 0x1BAEB0u);
    ctx->pc = 0x1BAEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAEA8u;
    // 0x1baeac: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BAEA8u, 0x1BAEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAEB0u;
label_1baeb0:
    // 0x1baeb0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1baeb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1baeb4: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1BAEB4u;
    {
        const bool branch_taken_0x1baeb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1baeb4) {
            ctx->pc = 0x1BAE7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bae7c;
        }
    }
    ctx->pc = 0x1BAEBCu;
label_1baebc:
    // 0x1baebc: 0x0  nop
    ctx->pc = 0x1baebcu;
    // NOP
    // 0x1baec0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BAEC0u;
    SET_GPR_U32(ctx, 31, 0x1BAEC8u);
    ctx->pc = 0x1BAEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAEC0u;
    // 0x1baec4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BAEC0u, 0x1BAEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAEC8u;
label_1baec8:
    // 0x1baec8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1baec8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1baecc: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x1BAECCu;
    {
        const bool branch_taken_0x1baecc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baecc) {
            ctx->pc = 0x1BAF48u;
            goto label_1baf48;
        }
    }
    ctx->pc = 0x1BAED4u;
label_1baed4:
    // 0x1baed4: 0x16500005  bne         $s2, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BAED4u;
    {
        const bool branch_taken_0x1baed4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x1BAED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAED4u;
        // 0x1baed8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baed4) {
            ctx->pc = 0x1BAEECu;
            goto label_1baeec;
        }
    }
    ctx->pc = 0x1BAEDCu;
    // 0x1baedc: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BAEDCu;
    SET_GPR_U32(ctx, 31, 0x1BAEE4u);
    ctx->pc = 0x1BAEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAEDCu;
    // 0x1baee0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BAEDCu, 0x1BAEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAEE4u;
label_1baee4:
    // 0x1baee4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BAEE4u;
    {
        const bool branch_taken_0x1baee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baee4) {
            ctx->pc = 0x1BAEFCu;
            goto label_1baefc;
        }
    }
    ctx->pc = 0x1BAEECu;
label_1baeec:
    // 0x1baeec: 0x0  nop
    ctx->pc = 0x1baeecu;
    // NOP
    // 0x1baef0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1baef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baef4: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BAEF4u;
    SET_GPR_U32(ctx, 31, 0x1BAEFCu);
    ctx->pc = 0x1BAEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAEF4u;
    // 0x1baef8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BAEF4u, 0x1BAEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAEFCu;
label_1baefc:
    // 0x1baefc: 0x0  nop
    ctx->pc = 0x1baefcu;
    // NOP
    // 0x1baf00: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1BAF00u;
    SET_GPR_U32(ctx, 31, 0x1BAF08u);
    ctx->pc = 0x1BAF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF00u;
    // 0x1baf04: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1BAF00u, 0x1BAF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF08u;
label_1baf08:
    // 0x1baf08: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1baf08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1baf0c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1baf0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1baf10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1baf10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1baf14: 0xc064880  jal         func_192200
    ctx->pc = 0x1BAF14u;
    SET_GPR_U32(ctx, 31, 0x1BAF1Cu);
    ctx->pc = 0x1BAF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF14u;
    // 0x1baf18: 0x26650012  addiu       $a1, $s3, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1BAF14u, 0x1BAF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF1Cu;
label_1baf1c:
    // 0x1baf1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1baf1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baf20: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1BAF20u;
    SET_GPR_U32(ctx, 31, 0x1BAF28u);
    ctx->pc = 0x1BAF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF20u;
    // 0x1baf24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1BAF20u, 0x1BAF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF28u;
label_1baf28:
    // 0x1baf28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1baf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baf2c: 0xc049224  jal         func_124890
    ctx->pc = 0x1BAF2Cu;
    SET_GPR_U32(ctx, 31, 0x1BAF34u);
    ctx->pc = 0x1BAF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF2Cu;
    // 0x1baf30: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1BAF2Cu, 0x1BAF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF34u;
label_1baf34:
    // 0x1baf34: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BAF34u;
    SET_GPR_U32(ctx, 31, 0x1BAF3Cu);
    ctx->pc = 0x1BAF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF34u;
    // 0x1baf38: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BAF34u, 0x1BAF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF3Cu;
label_1baf3c:
    // 0x1baf3c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1baf3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1baf40: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1BAF40u;
    {
        const bool branch_taken_0x1baf40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1baf40) {
            ctx->pc = 0x1BAED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1baed4;
        }
    }
    ctx->pc = 0x1BAF48u;
label_1baf48:
    // 0x1baf48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1baf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1baf4c: 0xa2620012  sb          $v0, 0x12($s3)
    ctx->pc = 0x1baf4cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x1baf50: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1baf50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1baf54: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1BAF54u;
    SET_GPR_U32(ctx, 31, 0x1BAF5Cu);
    ctx->pc = 0x1BAF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF54u;
    // 0x1baf58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1BAF54u, 0x1BAF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF5Cu;
label_1baf5c:
    // 0x1baf5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1baf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1baf60:
    // 0x1baf60: 0xa2620010  sb          $v0, 0x10($s3)
    ctx->pc = 0x1baf60u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x1baf64: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x1baf64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_1baf68:
    // 0x1baf68: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1BAF68u;
    SET_GPR_U32(ctx, 31, 0x1BAF70u);
    ctx->pc = 0x1BAF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF68u;
    // 0x1baf6c: 0xc66c000c  lwc1        $f12, 0xC($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1BAF68u, 0x1BAF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF70u;
label_1baf70:
    // 0x1baf70: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BAF70u;
    SET_GPR_U32(ctx, 31, 0x1BAF78u);
    ctx->pc = 0x1BAF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF70u;
    // 0x1baf74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BAF70u, 0x1BAF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF78u;
label_1baf78:
    // 0x1baf78: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1baf78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1baf7c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1BAF7Cu;
    {
        const bool branch_taken_0x1baf7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baf7c) {
            ctx->pc = 0x1BAFB8u;
            goto label_1bafb8;
        }
    }
    ctx->pc = 0x1BAF84u;
label_1baf84:
    // 0x1baf84: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1BAF84u;
    SET_GPR_U32(ctx, 31, 0x1BAF8Cu);
    ctx->pc = 0x1BAF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF84u;
    // 0x1baf88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1BAF84u, 0x1BAF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF8Cu;
label_1baf8c:
    // 0x1baf8c: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1baf8cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1baf90: 0x0  nop
    ctx->pc = 0x1baf90u;
    // NOP
    // 0x1baf94: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1baf94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1baf98: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1baf98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1baf9c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1baf9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1bafa0: 0x44110000  mfc1        $s1, $f0
    ctx->pc = 0x1bafa0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x1bafa4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BAFA4u;
    SET_GPR_U32(ctx, 31, 0x1BAFACu);
    ctx->pc = 0x1BAFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAFA4u;
    // 0x1bafa8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BAFA4u, 0x1BAFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFACu;
label_1bafac:
    // 0x1bafac: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1bafacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bafb0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1BAFB0u;
    {
        const bool branch_taken_0x1bafb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bafb0) {
            ctx->pc = 0x1BAF84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1baf84;
        }
    }
    ctx->pc = 0x1BAFB8u;
label_1bafb8:
    // 0x1bafb8: 0xc0750c4  jal         func_1D4310
    ctx->pc = 0x1BAFB8u;
    SET_GPR_U32(ctx, 31, 0x1BAFC0u);
    ctx->pc = 0x1D4310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4310u, 0x1BAFB8u, 0x1BAFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFC0u;
label_1bafc0:
    // 0x1bafc0: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x1bafc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bafc4: 0x14200062  bnez        $at, . + 4 + (0x62 << 2)
    ctx->pc = 0x1BAFC4u;
    {
        const bool branch_taken_0x1bafc4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bafc4) {
            ctx->pc = 0x1BB150u;
            goto label_1bb150;
        }
    }
    ctx->pc = 0x1BAFCCu;
    // 0x1bafcc: 0x92620010  lbu         $v0, 0x10($s3)
    ctx->pc = 0x1bafccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1bafd0: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x1BAFD0u;
    {
        const bool branch_taken_0x1bafd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bafd0) {
            ctx->pc = 0x1BB150u;
            goto label_1bb150;
        }
    }
    ctx->pc = 0x1BAFD8u;
    // 0x1bafd8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BAFD8u;
    SET_GPR_U32(ctx, 31, 0x1BAFE0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BAFD8u, 0x1BAFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFE0u;
label_1bafe0:
    // 0x1bafe0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bafe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bafe4: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BAFE4u;
    {
        const bool branch_taken_0x1bafe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1bafe4) {
            ctx->pc = 0x1BAFF4u;
            goto label_1baff4;
        }
    }
    ctx->pc = 0x1BAFECu;
    // 0x1bafec: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1BAFECu;
    {
        const bool branch_taken_0x1bafec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFECu;
        // 0x1baff0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bafec) {
            ctx->pc = 0x1BB054u;
            goto label_1bb054;
        }
    }
    ctx->pc = 0x1BAFF4u;
label_1baff4:
    // 0x1baff4: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BAFF4u;
    SET_GPR_U32(ctx, 31, 0x1BAFFCu);
    ctx->pc = 0x1BAFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAFF4u;
    // 0x1baff8: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BAFF4u, 0x1BAFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFFCu;
label_1baffc:
    // 0x1baffc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BAFFCu;
    SET_GPR_U32(ctx, 31, 0x1BB004u);
    ctx->pc = 0x1BB000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAFFCu;
    // 0x1bb000: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BAFFCu, 0x1BB004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB004u;
label_1bb004:
    // 0x1bb004: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bb004u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bb008: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1BB008u;
    {
        const bool branch_taken_0x1bb008 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb008) {
            ctx->pc = 0x1BB03Cu;
            goto label_1bb03c;
        }
    }
    ctx->pc = 0x1BB010u;
label_1bb010:
    // 0x1bb010: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1BB010u;
    SET_GPR_U32(ctx, 31, 0x1BB018u);
    ctx->pc = 0x1BB014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB010u;
    // 0x1bb014: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1BB010u, 0x1BB018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB018u;
label_1bb018:
    // 0x1bb018: 0x86640000  lh          $a0, 0x0($s3)
    ctx->pc = 0x1bb018u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1bb01c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1bb01cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bb020: 0xc064880  jal         func_192200
    ctx->pc = 0x1BB020u;
    SET_GPR_U32(ctx, 31, 0x1BB028u);
    ctx->pc = 0x1BB024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB020u;
    // 0x1bb024: 0x26650012  addiu       $a1, $s3, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1BB020u, 0x1BB028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB028u;
label_1bb028:
    // 0x1bb028: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BB028u;
    SET_GPR_U32(ctx, 31, 0x1BB030u);
    ctx->pc = 0x1BB02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB028u;
    // 0x1bb02c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BB028u, 0x1BB030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB030u;
label_1bb030:
    // 0x1bb030: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1bb030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bb034: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1BB034u;
    {
        const bool branch_taken_0x1bb034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb034) {
            ctx->pc = 0x1BB010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb010;
        }
    }
    ctx->pc = 0x1BB03Cu;
label_1bb03c:
    // 0x1bb03c: 0x0  nop
    ctx->pc = 0x1bb03cu;
    // NOP
    // 0x1bb040: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1bb040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1bb044: 0xc049224  jal         func_124890
    ctx->pc = 0x1BB044u;
    SET_GPR_U32(ctx, 31, 0x1BB04Cu);
    ctx->pc = 0x1BB048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB044u;
    // 0x1bb048: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1BB044u, 0x1BB04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB04Cu;
label_1bb04c:
    // 0x1bb04c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1BB04Cu;
    {
        const bool branch_taken_0x1bb04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb04c) {
            ctx->pc = 0x1BB124u;
            goto label_1bb124;
        }
    }
    ctx->pc = 0x1BB054u;
label_1bb054:
    // 0x1bb054: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BB054u;
    SET_GPR_U32(ctx, 31, 0x1BB05Cu);
    ctx->pc = 0x1BB058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB054u;
    // 0x1bb058: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BB054u, 0x1BB05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB05Cu;
label_1bb05c:
    // 0x1bb05c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bb05cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bb060: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BB060u;
    {
        const bool branch_taken_0x1bb060 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb060) {
            ctx->pc = 0x1BB0A4u;
            goto label_1bb0a4;
        }
    }
    ctx->pc = 0x1BB068u;
label_1bb068:
    // 0x1bb068: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1BB068u;
    SET_GPR_U32(ctx, 31, 0x1BB070u);
    ctx->pc = 0x1BB06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB068u;
    // 0x1bb06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1BB068u, 0x1BB070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB070u;
label_1bb070:
    // 0x1bb070: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1bb070u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1bb074: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1BB074u;
    SET_GPR_U32(ctx, 31, 0x1BB07Cu);
    ctx->pc = 0x1BB078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB074u;
    // 0x1bb078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1BB074u, 0x1BB07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB07Cu;
label_1bb07c:
    // 0x1bb07c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1bb07cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bb080: 0x0  nop
    ctx->pc = 0x1bb080u;
    // NOP
    // 0x1bb084: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1BB084u;
    {
        const bool branch_taken_0x1bb084 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1bb084) {
            ctx->pc = 0x1BB090u;
            goto label_1bb090;
        }
    }
    ctx->pc = 0x1BB08Cu;
    // 0x1bb08c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1bb08cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bb090:
    // 0x1bb090: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BB090u;
    SET_GPR_U32(ctx, 31, 0x1BB098u);
    ctx->pc = 0x1BB094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB090u;
    // 0x1bb094: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BB090u, 0x1BB098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB098u;
label_1bb098:
    // 0x1bb098: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1bb098u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bb09c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1BB09Cu;
    {
        const bool branch_taken_0x1bb09c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb09c) {
            ctx->pc = 0x1BB068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb068;
        }
    }
    ctx->pc = 0x1BB0A4u;
label_1bb0a4:
    // 0x1bb0a4: 0x0  nop
    ctx->pc = 0x1bb0a4u;
    // NOP
    // 0x1bb0a8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BB0A8u;
    SET_GPR_U32(ctx, 31, 0x1BB0B0u);
    ctx->pc = 0x1BB0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB0A8u;
    // 0x1bb0ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BB0A8u, 0x1BB0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB0B0u;
label_1bb0b0:
    // 0x1bb0b0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bb0b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bb0b4: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BB0B4u;
    {
        const bool branch_taken_0x1bb0b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb0b4) {
            ctx->pc = 0x1BB124u;
            goto label_1bb124;
        }
    }
    ctx->pc = 0x1BB0BCu;
label_1bb0bc:
    // 0x1bb0bc: 0x16110005  bne         $s0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BB0BCu;
    {
        const bool branch_taken_0x1bb0bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x1BB0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB0BCu;
        // 0x1bb0c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb0bc) {
            ctx->pc = 0x1BB0D4u;
            goto label_1bb0d4;
        }
    }
    ctx->pc = 0x1BB0C4u;
    // 0x1bb0c4: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BB0C4u;
    SET_GPR_U32(ctx, 31, 0x1BB0CCu);
    ctx->pc = 0x1BB0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB0C4u;
    // 0x1bb0c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BB0C4u, 0x1BB0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB0CCu;
label_1bb0cc:
    // 0x1bb0cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BB0CCu;
    {
        const bool branch_taken_0x1bb0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb0cc) {
            ctx->pc = 0x1BB0E4u;
            goto label_1bb0e4;
        }
    }
    ctx->pc = 0x1BB0D4u;
label_1bb0d4:
    // 0x1bb0d4: 0x0  nop
    ctx->pc = 0x1bb0d4u;
    // NOP
    // 0x1bb0d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bb0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb0dc: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BB0DCu;
    SET_GPR_U32(ctx, 31, 0x1BB0E4u);
    ctx->pc = 0x1BB0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB0DCu;
    // 0x1bb0e0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BB0DCu, 0x1BB0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB0E4u;
label_1bb0e4:
    // 0x1bb0e4: 0x0  nop
    ctx->pc = 0x1bb0e4u;
    // NOP
    // 0x1bb0e8: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1BB0E8u;
    SET_GPR_U32(ctx, 31, 0x1BB0F0u);
    ctx->pc = 0x1BB0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB0E8u;
    // 0x1bb0ec: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1BB0E8u, 0x1BB0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB0F0u;
label_1bb0f0:
    // 0x1bb0f0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1bb0f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1bb0f4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1bb0f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bb0f8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1bb0f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1bb0fc: 0xc064880  jal         func_192200
    ctx->pc = 0x1BB0FCu;
    SET_GPR_U32(ctx, 31, 0x1BB104u);
    ctx->pc = 0x1BB100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB0FCu;
    // 0x1bb100: 0x26650012  addiu       $a1, $s3, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1BB0FCu, 0x1BB104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB104u;
label_1bb104:
    // 0x1bb104: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bb104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb108: 0xc049224  jal         func_124890
    ctx->pc = 0x1BB108u;
    SET_GPR_U32(ctx, 31, 0x1BB110u);
    ctx->pc = 0x1BB10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB108u;
    // 0x1bb10c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1BB108u, 0x1BB110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB110u;
label_1bb110:
    // 0x1bb110: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BB110u;
    SET_GPR_U32(ctx, 31, 0x1BB118u);
    ctx->pc = 0x1BB114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB110u;
    // 0x1bb114: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BB110u, 0x1BB118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB118u;
label_1bb118:
    // 0x1bb118: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1bb118u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bb11c: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1BB11Cu;
    {
        const bool branch_taken_0x1bb11c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb11c) {
            ctx->pc = 0x1BB0BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb0bc;
        }
    }
    ctx->pc = 0x1BB124u;
label_1bb124:
    // 0x1bb124: 0x0  nop
    ctx->pc = 0x1bb124u;
    // NOP
    // 0x1bb128: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bb128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb12c: 0xa2620012  sb          $v0, 0x12($s3)
    ctx->pc = 0x1bb12cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bb130: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1bb130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1bb134: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1BB134u;
    SET_GPR_U32(ctx, 31, 0x1BB13Cu);
    ctx->pc = 0x1BB138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB134u;
    // 0x1bb138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1BB134u, 0x1BB13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB13Cu;
label_1bb13c:
    // 0x1bb13c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1bb13cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1bb140: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1BB140u;
    SET_GPR_U32(ctx, 31, 0x1BB148u);
    ctx->pc = 0x1BB144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB140u;
    // 0x1bb144: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1BB140u, 0x1BB148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB148u;
label_1bb148:
    // 0x1bb148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bb148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb14c: 0xa2620010  sb          $v0, 0x10($s3)
    ctx->pc = 0x1bb14cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 2));
label_1bb150:
    // 0x1bb150: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x1bb150u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x1bb154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bb154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb158: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BB158u;
    {
        const bool branch_taken_0x1bb158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bb158) {
            ctx->pc = 0x1BB16Cu;
            goto label_1bb16c;
        }
    }
    ctx->pc = 0x1BB160u;
    // 0x1bb160: 0x92620010  lbu         $v0, 0x10($s3)
    ctx->pc = 0x1bb160u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1bb164: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BB164u;
    {
        const bool branch_taken_0x1bb164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb164) {
            ctx->pc = 0x1BB180u;
            goto label_1bb180;
        }
    }
    ctx->pc = 0x1BB16Cu;
label_1bb16c:
    // 0x1bb16c: 0x92620012  lbu         $v0, 0x12($s3)
    ctx->pc = 0x1bb16cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x1bb170: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB170u;
    {
        const bool branch_taken_0x1bb170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb170) {
            ctx->pc = 0x1BB180u;
            goto label_1bb180;
        }
    }
    ctx->pc = 0x1BB178u;
    // 0x1bb178: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1BB178u;
    SET_GPR_U32(ctx, 31, 0x1BB180u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1BB178u, 0x1BB180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB180u;
label_1bb180:
    // 0x1bb180: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1bb180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bb184: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1bb184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1bb188: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1bb188u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bb18c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bb18cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb190: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1bb190u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bb194: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1bb194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb198: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1bb198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb19c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1bb19cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB1A0u;
        // 0x1bb1a4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB1A8u;
    // 0x1bb1a8: 0x0  nop
    ctx->pc = 0x1bb1a8u;
    // NOP
    // 0x1bb1ac: 0x0  nop
    ctx->pc = 0x1bb1acu;
    // NOP
    ctx->pc = 0x1bb1b0u;
}
