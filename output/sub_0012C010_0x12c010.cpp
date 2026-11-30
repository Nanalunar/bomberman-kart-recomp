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

// Function: sub_0012C010
// Address: 0x12c010 - 0x12c130
void sub_0012C010_0x12c010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C010_0x12c010");
#endif

    switch (ctx->pc) {
        case 0x12c050u: goto label_12c050;
        case 0x12c064u: goto label_12c064;
        case 0x12c084u: goto label_12c084;
        case 0x12c08cu: goto label_12c08c;
        case 0x12c0a4u: goto label_12c0a4;
        case 0x12c0acu: goto label_12c0ac;
        case 0x12c0bcu: goto label_12c0bc;
        case 0x12c0f0u: goto label_12c0f0;
        case 0x12c0f8u: goto label_12c0f8;
        case 0x12c104u: goto label_12c104;
        case 0x12c114u: goto label_12c114;
        default: break;
    }

    ctx->pc = 0x12c010u;

    // 0x12c010: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12c010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12c014: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12c014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c018: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12c018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12c01c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12c01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12c020: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c024: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12c024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c028: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12c028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12c02c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x12C02Cu;
    {
        const bool branch_taken_0x12c02c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C02Cu;
        // 0x12c030: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c02c) {
            ctx->pc = 0x12C08Cu;
            goto label_12c08c;
        }
    }
    ctx->pc = 0x12C034u;
    // 0x12c034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12c034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c038: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x12C038u;
    {
        const bool branch_taken_0x12c038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C038u;
        // 0x12c03c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c038) {
            ctx->pc = 0x12C07Cu;
            goto label_12c07c;
        }
    }
    ctx->pc = 0x12C040u;
    // 0x12c040: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C040u;
    {
        const bool branch_taken_0x12c040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c040) {
            ctx->pc = 0x12C050u;
            goto label_12c050;
        }
    }
    ctx->pc = 0x12C048u;
    // 0x12c048: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x12C048u;
    {
        const bool branch_taken_0x12c048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C048u;
        // 0x12c04c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c048) {
            ctx->pc = 0x12C118u;
            goto label_12c118;
        }
    }
    ctx->pc = 0x12C050u;
label_12c050:
    // 0x12c050: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x12c050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x12c054: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x12c054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x12c058: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x12c058u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x12c05c: 0xc043428  jal         func_10D0A0
    ctx->pc = 0x12C05Cu;
    SET_GPR_U32(ctx, 31, 0x12C064u);
    ctx->pc = 0x12C060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C05Cu;
    // 0x12c060: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D0A0u, 0x12C05Cu, 0x12C064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C064u;
label_12c064:
    // 0x12c064: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x12C064u;
    {
        const bool branch_taken_0x12c064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c064) {
            ctx->pc = 0x12C114u;
            goto label_12c114;
        }
    }
    ctx->pc = 0x12C06Cu;
    // 0x12c06c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x12c06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12c070: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12c070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12c074: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x12c074u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x12c078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12c078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12c07c:
    // 0x12c07c: 0xc04ae3c  jal         func_12B8F0
    ctx->pc = 0x12C07Cu;
    SET_GPR_U32(ctx, 31, 0x12C084u);
    ctx->pc = 0x12C080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C07Cu;
    // 0x12c080: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B8F0u, 0x12C07Cu, 0x12C084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C084u;
label_12c084:
    // 0x12c084: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x12C084u;
    {
        const bool branch_taken_0x12c084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c084) {
            ctx->pc = 0x12C114u;
            goto label_12c114;
        }
    }
    ctx->pc = 0x12C08Cu;
label_12c08c:
    // 0x12c08c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x12c08cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x12c090: 0x2881fff6  slti        $at, $a0, -0xA
    ctx->pc = 0x12c090u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x12c094: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12C094u;
    {
        const bool branch_taken_0x12c094 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C094u;
        // 0x12c098: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c094) {
            ctx->pc = 0x12C0ACu;
            goto label_12c0ac;
        }
    }
    ctx->pc = 0x12C09Cu;
    // 0x12c09c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12C09Cu;
    SET_GPR_U32(ctx, 31, 0x12C0A4u);
    ctx->pc = 0x12C0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C09Cu;
    // 0x12c0a0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12C09Cu, 0x12C0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C0A4u;
label_12c0a4:
    // 0x12c0a4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x12C0A4u;
    {
        const bool branch_taken_0x12c0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0A4u;
        // 0x12c0a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c0a4) {
            ctx->pc = 0x12C118u;
            goto label_12c118;
        }
    }
    ctx->pc = 0x12C0ACu;
label_12c0ac:
    // 0x12c0ac: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C0ACu;
    {
        const bool branch_taken_0x12c0ac = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x12C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0ACu;
        // 0x12c0b0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c0ac) {
            ctx->pc = 0x12C0BCu;
            goto label_12c0bc;
        }
    }
    ctx->pc = 0x12C0B4u;
    // 0x12c0b4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x12C0B4u;
    {
        const bool branch_taken_0x12c0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0B4u;
        // 0x12c0b8: 0xae04001c  sw          $a0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c0b4) {
            ctx->pc = 0x12C10Cu;
            goto label_12c10c;
        }
    }
    ctx->pc = 0x12C0BCu;
label_12c0bc:
    // 0x12c0bc: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x12C0BCu;
    {
        const bool branch_taken_0x12c0bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x12c0bc) {
            ctx->pc = 0x12C104u;
            goto label_12c104;
        }
    }
    ctx->pc = 0x12C0C4u;
    // 0x12c0c4: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x12c0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x12c0c8: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x12C0C8u;
    {
        const bool branch_taken_0x12c0c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0C8u;
        // 0x12c0cc: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c0c8) {
            ctx->pc = 0x12C108u;
            goto label_12c108;
        }
    }
    ctx->pc = 0x12C0D0u;
    // 0x12c0d0: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x12c0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x12c0d4: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x12C0D4u;
    {
        const bool branch_taken_0x12c0d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x12C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0D4u;
        // 0x12c0d8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c0d4) {
            ctx->pc = 0x12C0FCu;
            goto label_12c0fc;
        }
    }
    ctx->pc = 0x12C0DCu;
    // 0x12c0dc: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x12c0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12c0e0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C0E0u;
    {
        const bool branch_taken_0x12c0e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x12c0e0) {
            ctx->pc = 0x12C0F0u;
            goto label_12c0f0;
        }
    }
    ctx->pc = 0x12C0E8u;
    // 0x12c0e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12C0E8u;
    {
        const bool branch_taken_0x12c0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c0e8) {
            ctx->pc = 0x12C0F8u;
            goto label_12c0f8;
        }
    }
    ctx->pc = 0x12C0F0u;
label_12c0f0:
    // 0x12c0f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12C0F0u;
    {
        const bool branch_taken_0x12c0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0F0u;
        // 0x12c0f4: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c0f0) {
            ctx->pc = 0x12C10Cu;
            goto label_12c10c;
        }
    }
    ctx->pc = 0x12C0F8u;
label_12c0f8:
    // 0x12c0f8: 0x2402fff5  addiu       $v0, $zero, -0xB
    ctx->pc = 0x12c0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
label_12c0fc:
    // 0x12c0fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12C0FCu;
    {
        const bool branch_taken_0x12c0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0FCu;
        // 0x12c100: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c0fc) {
            ctx->pc = 0x12C10Cu;
            goto label_12c10c;
        }
    }
    ctx->pc = 0x12C104u;
label_12c104:
    // 0x12c104: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x12c104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
label_12c108:
    // 0x12c108: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x12c108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_12c10c:
    // 0x12c10c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12C10Cu;
    SET_GPR_U32(ctx, 31, 0x12C114u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12C10Cu, 0x12C114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C114u;
label_12c114:
    // 0x12c114: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12c114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12c118:
    // 0x12c118: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12c118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12c11c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12c11cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c120: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c124: 0x3e00008  jr          $ra
    ctx->pc = 0x12C124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C124u;
        // 0x12c128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C12Cu;
    // 0x12c12c: 0x0  nop
    ctx->pc = 0x12c12cu;
    // NOP
    ctx->pc = 0x12c130u;
}
