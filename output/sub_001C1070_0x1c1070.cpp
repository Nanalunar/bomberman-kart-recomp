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

// Function: sub_001C1070
// Address: 0x1c1070 - 0x1c1270
void sub_001C1070_0x1c1070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1070_0x1c1070");
#endif

    switch (ctx->pc) {
        case 0x1c1090u: goto label_1c1090;
        case 0x1c109cu: goto label_1c109c;
        case 0x1c10a8u: goto label_1c10a8;
        case 0x1c10b4u: goto label_1c10b4;
        case 0x1c10c0u: goto label_1c10c0;
        case 0x1c10f4u: goto label_1c10f4;
        case 0x1c1130u: goto label_1c1130;
        case 0x1c116cu: goto label_1c116c;
        case 0x1c1174u: goto label_1c1174;
        case 0x1c119cu: goto label_1c119c;
        case 0x1c1248u: goto label_1c1248;
        case 0x1c1254u: goto label_1c1254;
        default: break;
    }

    ctx->pc = 0x1c1070u;

    // 0x1c1070: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x1c1070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x1c1074: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1c1074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1c1078: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1c1078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1c107c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c107cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c1080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c1080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c1084: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c1084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1088: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C1088u;
    SET_GPR_U32(ctx, 31, 0x1C1090u);
    ctx->pc = 0x1C108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1088u;
    // 0x1c108c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C1088u, 0x1C1090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1090u;
label_1c1090:
    // 0x1c1090: 0xae2202ec  sw          $v0, 0x2EC($s1)
    ctx->pc = 0x1c1090u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 748), GPR_U32(ctx, 2));
    // 0x1c1094: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C1094u;
    SET_GPR_U32(ctx, 31, 0x1C109Cu);
    ctx->pc = 0x1C1098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1094u;
    // 0x1c1098: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C1094u, 0x1C109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C109Cu;
label_1c109c:
    // 0x1c109c: 0xae2202f0  sw          $v0, 0x2F0($s1)
    ctx->pc = 0x1c109cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 752), GPR_U32(ctx, 2));
    // 0x1c10a0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C10A0u;
    SET_GPR_U32(ctx, 31, 0x1C10A8u);
    ctx->pc = 0x1C10A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C10A0u;
    // 0x1c10a4: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C10A0u, 0x1C10A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C10A8u;
label_1c10a8:
    // 0x1c10a8: 0xae2202f4  sw          $v0, 0x2F4($s1)
    ctx->pc = 0x1c10a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 756), GPR_U32(ctx, 2));
    // 0x1c10ac: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C10ACu;
    SET_GPR_U32(ctx, 31, 0x1C10B4u);
    ctx->pc = 0x1C10B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C10ACu;
    // 0x1c10b0: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C10ACu, 0x1C10B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C10B4u;
label_1c10b4:
    // 0x1c10b4: 0xae2202f8  sw          $v0, 0x2F8($s1)
    ctx->pc = 0x1c10b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 760), GPR_U32(ctx, 2));
    // 0x1c10b8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C10B8u;
    SET_GPR_U32(ctx, 31, 0x1C10C0u);
    ctx->pc = 0x1C10BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C10B8u;
    // 0x1c10bc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C10B8u, 0x1C10C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C10C0u;
label_1c10c0:
    // 0x1c10c0: 0xae220300  sw          $v0, 0x300($s1)
    ctx->pc = 0x1c10c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 768), GPR_U32(ctx, 2));
    // 0x1c10c4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c10c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c10c8: 0x8e2202ec  lw          $v0, 0x2EC($s1)
    ctx->pc = 0x1c10c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 748)));
    // 0x1c10cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c10ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c10d0: 0x8e3002f0  lw          $s0, 0x2F0($s1)
    ctx->pc = 0x1c10d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 752)));
    // 0x1c10d4: 0x8e2402f4  lw          $a0, 0x2F4($s1)
    ctx->pc = 0x1c10d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 756)));
    // 0x1c10d8: 0x8e2502f8  lw          $a1, 0x2F8($s1)
    ctx->pc = 0x1c10d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 760)));
    // 0x1c10dc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c10dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c10e0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1c10e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1c10e4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1c10e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1c10e8: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1c10e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x1c10ec: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x1c10ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x1c10f0: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x1c10f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_1c10f4:
    // 0x1c10f4: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x1c10f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1c10f8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1c10f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1c10fc: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1c10fcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1c1100: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x1c1100u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c1104: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x1c1104u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x1c1108: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1c1108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1c110c: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x1c110cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x1c1110: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x1c1110u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x1c1114: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x1c1114u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x1c1118: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x1c1118u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
    // 0x1c111c: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x1c111cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x1c1120: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1C1120u;
    {
        const bool branch_taken_0x1c1120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1120u;
        // 0x1c1124: 0xace0001c  sw          $zero, 0x1C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1120) {
            ctx->pc = 0x1C10F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c10f4;
        }
    }
    ctx->pc = 0x1C1128u;
    // 0x1c1128: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c1128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c112c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c112cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c1130:
    // 0x1c1130: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1c1130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1c1134: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1c1134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1c1138: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1c1138u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1c113c: 0x28c20010  slti        $v0, $a2, 0x10
    ctx->pc = 0x1c113cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c1140: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1c1140u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1c1144: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1c1144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1c1148: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1c1148u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1c114c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1c114cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1c1150: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1c1150u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1c1154: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1c1154u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1c1158: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x1c1158u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x1c115c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1C115Cu;
    {
        const bool branch_taken_0x1c115c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C115Cu;
        // 0x1c1160: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c115c) {
            ctx->pc = 0x1C1130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1130;
        }
    }
    ctx->pc = 0x1C1164u;
    // 0x1c1164: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c1164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1168: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c1168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c116c:
    // 0x1c116c: 0xc046112  jal         func_118448
    ctx->pc = 0x1C116Cu;
    SET_GPR_U32(ctx, 31, 0x1C1174u);
    ctx->pc = 0x1C1170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C116Cu;
    // 0x1c1170: 0x2112021  addu        $a0, $s0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1C116Cu, 0x1C1174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1174u;
label_1c1174:
    // 0x1c1174: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c1174u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c1178: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1c1178u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1c117c: 0x2a420010  slti        $v0, $s2, 0x10
    ctx->pc = 0x1c117cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c1180: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C1180u;
    {
        const bool branch_taken_0x1c1180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1180) {
            ctx->pc = 0x1C116Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c116c;
        }
    }
    ctx->pc = 0x1C1188u;
    // 0x1c1188: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1c1188u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c118c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c118cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1190: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c1190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1194: 0x24050059  addiu       $a1, $zero, 0x59
    ctx->pc = 0x1c1194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x1c1198: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c1198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c119c:
    // 0x1c119c: 0x2064821  addu        $t1, $s0, $a2
    ctx->pc = 0x1c119cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x1c11a0: 0xfd1021  addu        $v0, $a3, $sp
    ctx->pc = 0x1c11a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x1c11a4: 0x79230000  lq          $v1, 0x0($t1)
    ctx->pc = 0x1c11a4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1c11a8: 0x24480040  addiu       $t0, $v0, 0x40
    ctx->pc = 0x1c11a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1c11ac: 0x254a0008  addiu       $t2, $t2, 0x8
    ctx->pc = 0x1c11acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x1c11b0: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x1c11b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x1c11b4: 0x29420010  slti        $v0, $t2, 0x10
    ctx->pc = 0x1c11b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c11b8: 0x24e70100  addiu       $a3, $a3, 0x100
    ctx->pc = 0x1c11b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 256));
    // 0x1c11bc: 0x7d030000  sq          $v1, 0x0($t0)
    ctx->pc = 0x1c11bcu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 3));
    // 0x1c11c0: 0xad050010  sw          $a1, 0x10($t0)
    ctx->pc = 0x1c11c0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 5));
    // 0x1c11c4: 0xad040014  sw          $a0, 0x14($t0)
    ctx->pc = 0x1c11c4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 4));
    // 0x1c11c8: 0x79230010  lq          $v1, 0x10($t1)
    ctx->pc = 0x1c11c8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x1c11cc: 0x7d030020  sq          $v1, 0x20($t0)
    ctx->pc = 0x1c11ccu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 32), GPR_VEC(ctx, 3));
    // 0x1c11d0: 0xad050030  sw          $a1, 0x30($t0)
    ctx->pc = 0x1c11d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 48), GPR_U32(ctx, 5));
    // 0x1c11d4: 0xad040034  sw          $a0, 0x34($t0)
    ctx->pc = 0x1c11d4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 52), GPR_U32(ctx, 4));
    // 0x1c11d8: 0x79230020  lq          $v1, 0x20($t1)
    ctx->pc = 0x1c11d8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x1c11dc: 0x7d030040  sq          $v1, 0x40($t0)
    ctx->pc = 0x1c11dcu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 64), GPR_VEC(ctx, 3));
    // 0x1c11e0: 0xad050050  sw          $a1, 0x50($t0)
    ctx->pc = 0x1c11e0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 80), GPR_U32(ctx, 5));
    // 0x1c11e4: 0xad040054  sw          $a0, 0x54($t0)
    ctx->pc = 0x1c11e4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 84), GPR_U32(ctx, 4));
    // 0x1c11e8: 0x79230030  lq          $v1, 0x30($t1)
    ctx->pc = 0x1c11e8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x1c11ec: 0x7d030060  sq          $v1, 0x60($t0)
    ctx->pc = 0x1c11ecu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 96), GPR_VEC(ctx, 3));
    // 0x1c11f0: 0xad050070  sw          $a1, 0x70($t0)
    ctx->pc = 0x1c11f0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 112), GPR_U32(ctx, 5));
    // 0x1c11f4: 0xad040074  sw          $a0, 0x74($t0)
    ctx->pc = 0x1c11f4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 116), GPR_U32(ctx, 4));
    // 0x1c11f8: 0x79230040  lq          $v1, 0x40($t1)
    ctx->pc = 0x1c11f8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 9), 64)));
    // 0x1c11fc: 0x7d030080  sq          $v1, 0x80($t0)
    ctx->pc = 0x1c11fcu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 128), GPR_VEC(ctx, 3));
    // 0x1c1200: 0xad050090  sw          $a1, 0x90($t0)
    ctx->pc = 0x1c1200u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 144), GPR_U32(ctx, 5));
    // 0x1c1204: 0xad040094  sw          $a0, 0x94($t0)
    ctx->pc = 0x1c1204u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 148), GPR_U32(ctx, 4));
    // 0x1c1208: 0x79230050  lq          $v1, 0x50($t1)
    ctx->pc = 0x1c1208u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 9), 80)));
    // 0x1c120c: 0x7d0300a0  sq          $v1, 0xA0($t0)
    ctx->pc = 0x1c120cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 160), GPR_VEC(ctx, 3));
    // 0x1c1210: 0xad0500b0  sw          $a1, 0xB0($t0)
    ctx->pc = 0x1c1210u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 176), GPR_U32(ctx, 5));
    // 0x1c1214: 0xad0400b4  sw          $a0, 0xB4($t0)
    ctx->pc = 0x1c1214u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 180), GPR_U32(ctx, 4));
    // 0x1c1218: 0x79230060  lq          $v1, 0x60($t1)
    ctx->pc = 0x1c1218u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 9), 96)));
    // 0x1c121c: 0x7d0300c0  sq          $v1, 0xC0($t0)
    ctx->pc = 0x1c121cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 192), GPR_VEC(ctx, 3));
    // 0x1c1220: 0xad0500d0  sw          $a1, 0xD0($t0)
    ctx->pc = 0x1c1220u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 208), GPR_U32(ctx, 5));
    // 0x1c1224: 0xad0400d4  sw          $a0, 0xD4($t0)
    ctx->pc = 0x1c1224u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 212), GPR_U32(ctx, 4));
    // 0x1c1228: 0x79230070  lq          $v1, 0x70($t1)
    ctx->pc = 0x1c1228u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 9), 112)));
    // 0x1c122c: 0x7d0300e0  sq          $v1, 0xE0($t0)
    ctx->pc = 0x1c122cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 224), GPR_VEC(ctx, 3));
    // 0x1c1230: 0xad0500f0  sw          $a1, 0xF0($t0)
    ctx->pc = 0x1c1230u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 240), GPR_U32(ctx, 5));
    // 0x1c1234: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1C1234u;
    {
        const bool branch_taken_0x1c1234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1234u;
        // 0x1c1238: 0xad0400f4  sw          $a0, 0xF4($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 244), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1234) {
            ctx->pc = 0x1C119Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c119c;
        }
    }
    ctx->pc = 0x1C123Cu;
    // 0x1c123c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1c123cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c1240: 0xc05cec8  jal         func_173B20
    ctx->pc = 0x1C1240u;
    SET_GPR_U32(ctx, 31, 0x1C1248u);
    ctx->pc = 0x1C1244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1240u;
    // 0x1c1244: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173B20u, 0x1C1240u, 0x1C1248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1248u;
label_1c1248:
    // 0x1c1248: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c1248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c124c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C124Cu;
    SET_GPR_U32(ctx, 31, 0x1C1254u);
    ctx->pc = 0x1C1250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C124Cu;
    // 0x1c1250: 0x24841270  addiu       $a0, $a0, 0x1270 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C124Cu, 0x1C1254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1254u;
label_1c1254:
    // 0x1c1254: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1c1254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c1258: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c1258u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c125c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c125cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1260: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c1260u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1264: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c1264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1268: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1268u;
        // 0x1c126c: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1270u;
}
