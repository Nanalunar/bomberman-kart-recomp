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

// Function: sub_001598B0
// Address: 0x1598b0 - 0x1599e0
void sub_001598B0_0x1598b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001598B0_0x1598b0");
#endif

    switch (ctx->pc) {
        case 0x1598d0u: goto label_1598d0;
        case 0x1598f0u: goto label_1598f0;
        case 0x159908u: goto label_159908;
        case 0x159910u: goto label_159910;
        case 0x159918u: goto label_159918;
        case 0x159920u: goto label_159920;
        case 0x159930u: goto label_159930;
        case 0x159944u: goto label_159944;
        case 0x15994cu: goto label_15994c;
        case 0x159958u: goto label_159958;
        case 0x159964u: goto label_159964;
        case 0x15996cu: goto label_15996c;
        case 0x15997cu: goto label_15997c;
        case 0x1599a0u: goto label_1599a0;
        case 0x1599b0u: goto label_1599b0;
        case 0x1599c8u: goto label_1599c8;
        default: break;
    }

    ctx->pc = 0x1598b0u;

    // 0x1598b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1598b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1598b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1598b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1598b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1598b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1598bc: 0x8ca21984  lw          $v0, 0x1984($a1)
    ctx->pc = 0x1598bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6532)));
    // 0x1598c0: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1598C0u;
    {
        const bool branch_taken_0x1598c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1598C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598C0u;
        // 0x1598c4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1598c0) {
            ctx->pc = 0x15996Cu;
            goto label_15996c;
        }
    }
    ctx->pc = 0x1598C8u;
    // 0x1598c8: 0xc04fe20  jal         func_13F880
    ctx->pc = 0x1598C8u;
    SET_GPR_U32(ctx, 31, 0x1598D0u);
    ctx->pc = 0x1598CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1598C8u;
    // 0x1598cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F880u, 0x1598C8u, 0x1598D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1598D0u;
label_1598d0:
    // 0x1598d0: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1598D0u;
    {
        const bool branch_taken_0x1598d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1598d0) {
            ctx->pc = 0x15996Cu;
            goto label_15996c;
        }
    }
    ctx->pc = 0x1598D8u;
    // 0x1598d8: 0x8e03196c  lw          $v1, 0x196C($s0)
    ctx->pc = 0x1598d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x1598dc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1598dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1598e0: 0x2442d400  addiu       $v0, $v0, -0x2C00
    ctx->pc = 0x1598e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956032));
    // 0x1598e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1598e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1598e8: 0xc051bf4  jal         func_146FD0
    ctx->pc = 0x1598E8u;
    SET_GPR_U32(ctx, 31, 0x1598F0u);
    ctx->pc = 0x1598ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1598E8u;
    // 0x1598ec: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FD0u, 0x1598E8u, 0x1598F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1598F0u;
label_1598f0:
    // 0x1598f0: 0x8e02196c  lw          $v0, 0x196C($s0)
    ctx->pc = 0x1598f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x1598f4: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x1598f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1598f8: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1598F8u;
    {
        const bool branch_taken_0x1598f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1598FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598F8u;
        // 0x1598fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1598f8) {
            ctx->pc = 0x159910u;
            goto label_159910;
        }
    }
    ctx->pc = 0x159900u;
    // 0x159900: 0xc052088  jal         func_148220
    ctx->pc = 0x159900u;
    SET_GPR_U32(ctx, 31, 0x159908u);
    ctx->pc = 0x159904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159900u;
    // 0x159904: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148220u, 0x159900u, 0x159908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159908u;
label_159908:
    // 0x159908: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x159908u;
    {
        const bool branch_taken_0x159908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x159908) {
            ctx->pc = 0x159918u;
            goto label_159918;
        }
    }
    ctx->pc = 0x159910u;
label_159910:
    // 0x159910: 0xc052088  jal         func_148220
    ctx->pc = 0x159910u;
    SET_GPR_U32(ctx, 31, 0x159918u);
    ctx->pc = 0x148220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148220u, 0x159910u, 0x159918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159918u;
label_159918:
    // 0x159918: 0xc051a98  jal         func_146A60
    ctx->pc = 0x159918u;
    SET_GPR_U32(ctx, 31, 0x159920u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x159918u, 0x159920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159920u;
label_159920:
    // 0x159920: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x159920u;
    {
        const bool branch_taken_0x159920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x159924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159920u;
        // 0x159924: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159920) {
            ctx->pc = 0x159950u;
            goto label_159950;
        }
    }
    ctx->pc = 0x159928u;
    // 0x159928: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x159928u;
    SET_GPR_U32(ctx, 31, 0x159930u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x159928u, 0x159930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159930u;
label_159930:
    // 0x159930: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x159930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159934: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x159934u;
    {
        const bool branch_taken_0x159934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x159938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159934u;
        // 0x159938: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159934) {
            ctx->pc = 0x15994Cu;
            goto label_15994c;
        }
    }
    ctx->pc = 0x15993Cu;
    // 0x15993c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15993Cu;
    SET_GPR_U32(ctx, 31, 0x159944u);
    ctx->pc = 0x159940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15993Cu;
    // 0x159940: 0x24849800  addiu       $a0, $a0, -0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15993Cu, 0x159944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159944u;
label_159944:
    // 0x159944: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x159944u;
    {
        const bool branch_taken_0x159944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x159944) {
            ctx->pc = 0x159964u;
            goto label_159964;
        }
    }
    ctx->pc = 0x15994Cu;
label_15994c:
    // 0x15994c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x15994cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_159950:
    // 0x159950: 0xc051008  jal         func_144020
    ctx->pc = 0x159950u;
    SET_GPR_U32(ctx, 31, 0x159958u);
    ctx->pc = 0x159954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159950u;
    // 0x159954: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x159950u, 0x159958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159958u;
label_159958:
    // 0x159958: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x159958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15995c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15995Cu;
    SET_GPR_U32(ctx, 31, 0x159964u);
    ctx->pc = 0x159960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15995Cu;
    // 0x159960: 0x24849650  addiu       $a0, $a0, -0x69B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15995Cu, 0x159964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159964u;
label_159964:
    // 0x159964: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x159964u;
    {
        const bool branch_taken_0x159964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159964u;
        // 0x159968: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159964) {
            ctx->pc = 0x1599CCu;
            goto label_1599cc;
        }
    }
    ctx->pc = 0x15996Cu;
label_15996c:
    // 0x15996c: 0xae000638  sw          $zero, 0x638($s0)
    ctx->pc = 0x15996cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1592), GPR_U32(ctx, 0));
    // 0x159970: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159974: 0xc056198  jal         func_158660
    ctx->pc = 0x159974u;
    SET_GPR_U32(ctx, 31, 0x15997Cu);
    ctx->pc = 0x159978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159974u;
    // 0x159978: 0xae00063c  sw          $zero, 0x63C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1596), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158660u, 0x159974u, 0x15997Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15997Cu;
label_15997c:
    // 0x15997c: 0x8e021984  lw          $v0, 0x1984($s0)
    ctx->pc = 0x15997cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6532)));
    // 0x159980: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x159980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x159984: 0xae021984  sw          $v0, 0x1984($s0)
    ctx->pc = 0x159984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6532), GPR_U32(ctx, 2));
    // 0x159988: 0x8e021984  lw          $v0, 0x1984($s0)
    ctx->pc = 0x159988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6532)));
    // 0x15998c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x15998Cu;
    {
        const bool branch_taken_0x15998c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x159990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15998Cu;
        // 0x159990: 0x2604127c  addiu       $a0, $s0, 0x127C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4732));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15998c) {
            ctx->pc = 0x159998u;
            goto label_159998;
        }
    }
    ctx->pc = 0x159994u;
    // 0x159994: 0xae001984  sw          $zero, 0x1984($s0)
    ctx->pc = 0x159994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6532), GPR_U32(ctx, 0));
label_159998:
    // 0x159998: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x159998u;
    SET_GPR_U32(ctx, 31, 0x1599A0u);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x159998u, 0x1599A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1599A0u;
label_1599a0:
    // 0x1599a0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1599a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1599a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1599a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1599a8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1599A8u;
    SET_GPR_U32(ctx, 31, 0x1599B0u);
    ctx->pc = 0x1599ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1599A8u;
    // 0x1599ac: 0x24848250  addiu       $a0, $a0, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1599A8u, 0x1599B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1599B0u;
label_1599b0:
    // 0x1599b0: 0x8e030614  lw          $v1, 0x614($s0)
    ctx->pc = 0x1599b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1556)));
    // 0x1599b4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1599B4u;
    {
        const bool branch_taken_0x1599b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1599B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1599B4u;
        // 0x1599b8: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1599b4) {
            ctx->pc = 0x1599C8u;
            goto label_1599c8;
        }
    }
    ctx->pc = 0x1599BCu;
    // 0x1599bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1599bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1599c0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1599C0u;
    SET_GPR_U32(ctx, 31, 0x1599C8u);
    ctx->pc = 0x1599C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1599C0u;
    // 0x1599c4: 0x248481a0  addiu       $a0, $a0, -0x7E60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1599C0u, 0x1599C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1599C8u;
label_1599c8:
    // 0x1599c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1599c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1599cc:
    // 0x1599cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1599ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1599d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1599D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1599D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1599D0u;
        // 0x1599d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1599D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1599D8u;
    // 0x1599d8: 0x0  nop
    ctx->pc = 0x1599d8u;
    // NOP
    // 0x1599dc: 0x0  nop
    ctx->pc = 0x1599dcu;
    // NOP
    ctx->pc = 0x1599e0u;
}
