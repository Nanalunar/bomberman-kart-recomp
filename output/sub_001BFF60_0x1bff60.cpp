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

// Function: sub_001BFF60
// Address: 0x1bff60 - 0x1c0090
void sub_001BFF60_0x1bff60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFF60_0x1bff60");
#endif

    switch (ctx->pc) {
        case 0x1bff7cu: goto label_1bff7c;
        case 0x1bff8cu: goto label_1bff8c;
        case 0x1bffa4u: goto label_1bffa4;
        case 0x1bffbcu: goto label_1bffbc;
        case 0x1bffd0u: goto label_1bffd0;
        case 0x1bffe4u: goto label_1bffe4;
        case 0x1bffecu: goto label_1bffec;
        case 0x1bfffcu: goto label_1bfffc;
        case 0x1c0008u: goto label_1c0008;
        case 0x1c0010u: goto label_1c0010;
        case 0x1c0034u: goto label_1c0034;
        case 0x1c003cu: goto label_1c003c;
        case 0x1c0044u: goto label_1c0044;
        case 0x1c005cu: goto label_1c005c;
        case 0x1c0070u: goto label_1c0070;
        default: break;
    }

    ctx->pc = 0x1bff60u;

    // 0x1bff60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bff60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bff64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bff64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bff68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bff68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bff6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bff6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bff70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bff70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bff74: 0xc049248  jal         func_124920
    ctx->pc = 0x1BFF74u;
    SET_GPR_U32(ctx, 31, 0x1BFF7Cu);
    ctx->pc = 0x1BFF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF74u;
    // 0x1bff78: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1BFF74u, 0x1BFF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF7Cu;
label_1bff7c:
    // 0x1bff7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BFF7Cu;
    {
        const bool branch_taken_0x1bff7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bff7c) {
            ctx->pc = 0x1BFF8Cu;
            goto label_1bff8c;
        }
    }
    ctx->pc = 0x1BFF84u;
    // 0x1bff84: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1BFF84u;
    {
        const bool branch_taken_0x1bff84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF84u;
        // 0x1bff88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bff84) {
            ctx->pc = 0x1C0074u;
            goto label_1c0074;
        }
    }
    ctx->pc = 0x1BFF8Cu;
label_1bff8c:
    // 0x1bff8c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1bff8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bff90: 0x3c02c220  lui         $v0, 0xC220
    ctx->pc = 0x1bff90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49696 << 16));
    // 0x1bff94: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1bff94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1bff98: 0x26040260  addiu       $a0, $s0, 0x260
    ctx->pc = 0x1bff98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 608));
    // 0x1bff9c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BFF9Cu;
    SET_GPR_U32(ctx, 31, 0x1BFFA4u);
    ctx->pc = 0x1BFFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF9Cu;
    // 0x1bffa0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BFF9Cu, 0x1BFFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFFA4u;
label_1bffa4:
    // 0x1bffa4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1bffa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bffa8: 0x3c02c220  lui         $v0, 0xC220
    ctx->pc = 0x1bffa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49696 << 16));
    // 0x1bffac: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1bffacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1bffb0: 0x26040250  addiu       $a0, $s0, 0x250
    ctx->pc = 0x1bffb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 592));
    // 0x1bffb4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BFFB4u;
    SET_GPR_U32(ctx, 31, 0x1BFFBCu);
    ctx->pc = 0x1BFFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFFB4u;
    // 0x1bffb8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BFFB4u, 0x1BFFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFFBCu;
label_1bffbc:
    // 0x1bffbc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1bffbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bffc0: 0x26040240  addiu       $a0, $s0, 0x240
    ctx->pc = 0x1bffc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
    // 0x1bffc4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1bffc4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1bffc8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BFFC8u;
    SET_GPR_U32(ctx, 31, 0x1BFFD0u);
    ctx->pc = 0x1BFFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFFC8u;
    // 0x1bffcc: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BFFC8u, 0x1BFFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFFD0u;
label_1bffd0:
    // 0x1bffd0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1bffd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bffd4: 0x26040230  addiu       $a0, $s0, 0x230
    ctx->pc = 0x1bffd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x1bffd8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1bffd8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1bffdc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BFFDCu;
    SET_GPR_U32(ctx, 31, 0x1BFFE4u);
    ctx->pc = 0x1BFFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFFDCu;
    // 0x1bffe0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BFFDCu, 0x1BFFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFFE4u;
label_1bffe4:
    // 0x1bffe4: 0xc049240  jal         func_124900
    ctx->pc = 0x1BFFE4u;
    SET_GPR_U32(ctx, 31, 0x1BFFECu);
    ctx->pc = 0x1BFFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFFE4u;
    // 0x1bffe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1BFFE4u, 0x1BFFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFFECu;
label_1bffec:
    // 0x1bffec: 0xae0202e0  sw          $v0, 0x2E0($s0)
    ctx->pc = 0x1bffecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 736), GPR_U32(ctx, 2));
    // 0x1bfff0: 0x8e0202e0  lw          $v0, 0x2E0($s0)
    ctx->pc = 0x1bfff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x1bfff4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1BFFF4u;
    SET_GPR_U32(ctx, 31, 0x1BFFFCu);
    ctx->pc = 0x1BFFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFFF4u;
    // 0x1bfff8: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1BFFF4u, 0x1BFFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFFFCu;
label_1bfffc:
    // 0x1bfffc: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1bfffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1c0000: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0000u;
    {
        const bool branch_taken_0x1c0000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0000u;
        // 0x1c0004: 0xae02028c  sw          $v0, 0x28C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0000) {
            ctx->pc = 0x1C0018u;
            goto label_1c0018;
        }
    }
    ctx->pc = 0x1C0008u;
label_1c0008:
    // 0x1c0008: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C0008u;
    SET_GPR_U32(ctx, 31, 0x1C0010u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C0008u, 0x1C0010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0010u;
label_1c0010:
    // 0x1c0010: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1c0010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1c0014: 0xae02028c  sw          $v0, 0x28C($s0)
    ctx->pc = 0x1c0014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
label_1c0018:
    // 0x1c0018: 0x8e06028c  lw          $a2, 0x28C($s0)
    ctx->pc = 0x1c0018u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 652)));
    // 0x1c001c: 0xd1082a  slt         $at, $a2, $s1
    ctx->pc = 0x1c001cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1c0020: 0x1020fff9  beqz        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C0020u;
    {
        const bool branch_taken_0x1c0020 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0020) {
            ctx->pc = 0x1C0008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0008;
        }
    }
    ctx->pc = 0x1C0028u;
    // 0x1c0028: 0x8e0502e0  lw          $a1, 0x2E0($s0)
    ctx->pc = 0x1c0028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x1c002c: 0xc04a608  jal         func_129820
    ctx->pc = 0x1C002Cu;
    SET_GPR_U32(ctx, 31, 0x1C0034u);
    ctx->pc = 0x1C0030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C002Cu;
    // 0x1c0030: 0x26040290  addiu       $a0, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1C002Cu, 0x1C0034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0034u;
label_1c0034:
    // 0x1c0034: 0xc046112  jal         func_118448
    ctx->pc = 0x1C0034u;
    SET_GPR_U32(ctx, 31, 0x1C003Cu);
    ctx->pc = 0x1C0038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0034u;
    // 0x1c0038: 0x260402b0  addiu       $a0, $s0, 0x2B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1C0034u, 0x1C003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C003Cu;
label_1c003c:
    // 0x1c003c: 0xc046112  jal         func_118448
    ctx->pc = 0x1C003Cu;
    SET_GPR_U32(ctx, 31, 0x1C0044u);
    ctx->pc = 0x1C0040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C003Cu;
    // 0x1c0040: 0x260402c0  addiu       $a0, $s0, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1C003Cu, 0x1C0044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0044u;
label_1c0044:
    // 0x1c0044: 0x8e0202ec  lw          $v0, 0x2EC($s0)
    ctx->pc = 0x1c0044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1c0048: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x1c0048u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x1c004c: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x1c004cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x1c0050: 0xae0002e8  sw          $zero, 0x2E8($s0)
    ctx->pc = 0x1c0050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 0));
    // 0x1c0054: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C0054u;
    SET_GPR_U32(ctx, 31, 0x1C005Cu);
    ctx->pc = 0x1C0058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0054u;
    // 0x1c0058: 0xa60002e6  sh          $zero, 0x2E6($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C0054u, 0x1C005Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C005Cu;
label_1c005c:
    // 0x1c005c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c005cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c0060: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c0060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c0064: 0x24840090  addiu       $a0, $a0, 0x90
    ctx->pc = 0x1c0064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
    // 0x1c0068: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C0068u;
    SET_GPR_U32(ctx, 31, 0x1C0070u);
    ctx->pc = 0x1C006Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0068u;
    // 0x1c006c: 0xae020280  sw          $v0, 0x280($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 640), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C0068u, 0x1C0070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0070u;
label_1c0070:
    // 0x1c0070: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c0070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c0074:
    // 0x1c0074: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c0074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c0078: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c0078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c007c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c007cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0080: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0080u;
        // 0x1c0084: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0088u;
    // 0x1c0088: 0x0  nop
    ctx->pc = 0x1c0088u;
    // NOP
    // 0x1c008c: 0x0  nop
    ctx->pc = 0x1c008cu;
    // NOP
    ctx->pc = 0x1c0090u;
}
