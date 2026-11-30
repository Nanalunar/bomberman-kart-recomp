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

// Function: sub_001A3870
// Address: 0x1a3870 - 0x1a39a0
void sub_001A3870_0x1a3870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3870_0x1a3870");
#endif

    switch (ctx->pc) {
        case 0x1a3888u: goto label_1a3888;
        case 0x1a3894u: goto label_1a3894;
        case 0x1a38b4u: goto label_1a38b4;
        case 0x1a38d4u: goto label_1a38d4;
        case 0x1a38e0u: goto label_1a38e0;
        case 0x1a394cu: goto label_1a394c;
        case 0x1a3988u: goto label_1a3988;
        default: break;
    }

    ctx->pc = 0x1a3870u;

    // 0x1a3870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a3870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a3874: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x1a3874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x1a3878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a3878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a387c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a387cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a3880: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A3880u;
    SET_GPR_U32(ctx, 31, 0x1A3888u);
    ctx->pc = 0x1A3884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3880u;
    // 0x1a3884: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A3880u, 0x1A3888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3888u;
label_1a3888:
    // 0x1a3888: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a3888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a388c: 0xc069728  jal         func_1A5CA0
    ctx->pc = 0x1A388Cu;
    SET_GPR_U32(ctx, 31, 0x1A3894u);
    ctx->pc = 0x1A3890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A388Cu;
    // 0x1a3890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5CA0u, 0x1A388Cu, 0x1A3894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3894u;
label_1a3894:
    // 0x1a3894: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a3894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a3898: 0x26041008  addiu       $a0, $s0, 0x1008
    ctx->pc = 0x1a3898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4104));
    // 0x1a389c: 0x24420b80  addiu       $v0, $v0, 0xB80
    ctx->pc = 0x1a389cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2944));
    // 0x1a38a0: 0x24050051  addiu       $a1, $zero, 0x51
    ctx->pc = 0x1a38a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1a38a4: 0xae021004  sw          $v0, 0x1004($s0)
    ctx->pc = 0x1a38a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4100), GPR_U32(ctx, 2));
    // 0x1a38a8: 0x8e021004  lw          $v0, 0x1004($s0)
    ctx->pc = 0x1a38a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4100)));
    // 0x1a38ac: 0xc068fb4  jal         func_1A3ED0
    ctx->pc = 0x1A38ACu;
    SET_GPR_U32(ctx, 31, 0x1A38B4u);
    ctx->pc = 0x1A38B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A38ACu;
    // 0x1a38b0: 0xae0213d4  sw          $v0, 0x13D4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 5076), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3ED0u, 0x1A38ACu, 0x1A38B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A38B4u;
label_1a38b4:
    // 0x1a38b4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a38b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a38b8: 0x26041438  addiu       $a0, $s0, 0x1438
    ctx->pc = 0x1a38b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5176));
    // 0x1a38bc: 0x244210a0  addiu       $v0, $v0, 0x10A0
    ctx->pc = 0x1a38bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4256));
    // 0x1a38c0: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1a38c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a38c4: 0xae021434  sw          $v0, 0x1434($s0)
    ctx->pc = 0x1a38c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5172), GPR_U32(ctx, 2));
    // 0x1a38c8: 0x8e021434  lw          $v0, 0x1434($s0)
    ctx->pc = 0x1a38c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5172)));
    // 0x1a38cc: 0xc069144  jal         func_1A4510
    ctx->pc = 0x1A38CCu;
    SET_GPR_U32(ctx, 31, 0x1A38D4u);
    ctx->pc = 0x1A38D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A38CCu;
    // 0x1a38d0: 0xae0215a0  sw          $v0, 0x15A0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 5536), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4510u, 0x1A38CCu, 0x1A38D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A38D4u;
label_1a38d4:
    // 0x1a38d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a38d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38d8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1a38d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a38dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a38e0:
    // 0x1a38e0: 0x2033021  addu        $a2, $s0, $v1
    ctx->pc = 0x1a38e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1a38e4: 0x2053821  addu        $a3, $s0, $a1
    ctx->pc = 0x1a38e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1a38e8: 0xacc013d8  sw          $zero, 0x13D8($a2)
    ctx->pc = 0x1a38e8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 5080), GPR_U32(ctx, 0));
    // 0x1a38ec: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1a38ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1a38f0: 0xa4e01414  sh          $zero, 0x1414($a3)
    ctx->pc = 0x1a38f0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 5140), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a38f4: 0x28820007  slti        $v0, $a0, 0x7
    ctx->pc = 0x1a38f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1a38f8: 0xacc013dc  sw          $zero, 0x13DC($a2)
    ctx->pc = 0x1a38f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 5084), GPR_U32(ctx, 0));
    // 0x1a38fc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1a38fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1a3900: 0xa4e01416  sh          $zero, 0x1416($a3)
    ctx->pc = 0x1a3900u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 5142), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a3904: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1a3904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1a3908: 0xacc013e0  sw          $zero, 0x13E0($a2)
    ctx->pc = 0x1a3908u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 5088), GPR_U32(ctx, 0));
    // 0x1a390c: 0xa4e01418  sh          $zero, 0x1418($a3)
    ctx->pc = 0x1a390cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 5144), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a3910: 0xacc013e4  sw          $zero, 0x13E4($a2)
    ctx->pc = 0x1a3910u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 5092), GPR_U32(ctx, 0));
    // 0x1a3914: 0xa4e0141a  sh          $zero, 0x141A($a3)
    ctx->pc = 0x1a3914u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 5146), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a3918: 0xacc013e8  sw          $zero, 0x13E8($a2)
    ctx->pc = 0x1a3918u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 5096), GPR_U32(ctx, 0));
    // 0x1a391c: 0xa4e0141c  sh          $zero, 0x141C($a3)
    ctx->pc = 0x1a391cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 5148), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a3920: 0xacc013ec  sw          $zero, 0x13EC($a2)
    ctx->pc = 0x1a3920u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 5100), GPR_U32(ctx, 0));
    // 0x1a3924: 0xa4e0141e  sh          $zero, 0x141E($a3)
    ctx->pc = 0x1a3924u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 5150), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a3928: 0xacc013f0  sw          $zero, 0x13F0($a2)
    ctx->pc = 0x1a3928u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 5104), GPR_U32(ctx, 0));
    // 0x1a392c: 0xa4e01420  sh          $zero, 0x1420($a3)
    ctx->pc = 0x1a392cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 5152), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a3930: 0xacc013f4  sw          $zero, 0x13F4($a2)
    ctx->pc = 0x1a3930u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 5108), GPR_U32(ctx, 0));
    // 0x1a3934: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1A3934u;
    {
        const bool branch_taken_0x1a3934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3934u;
        // 0x1a3938: 0xa4e01422  sh          $zero, 0x1422($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 5154), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3934) {
            ctx->pc = 0x1A38E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a38e0;
        }
    }
    ctx->pc = 0x1A393Cu;
    // 0x1a393c: 0x2881000f  slti        $at, $a0, 0xF
    ctx->pc = 0x1a393cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1a3940: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A3940u;
    {
        const bool branch_taken_0x1a3940 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3940u;
        // 0x1a3944: 0x42880  sll         $a1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3940) {
            ctx->pc = 0x1A3970u;
            goto label_1a3970;
        }
    }
    ctx->pc = 0x1A3948u;
    // 0x1a3948: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x1a3948u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_1a394c:
    // 0x1a394c: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x1a394cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1a3950: 0x2061021  addu        $v0, $s0, $a2
    ctx->pc = 0x1a3950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x1a3954: 0xac6013d8  sw          $zero, 0x13D8($v1)
    ctx->pc = 0x1a3954u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 5080), GPR_U32(ctx, 0));
    // 0x1a3958: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1a3958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a395c: 0xa4401414  sh          $zero, 0x1414($v0)
    ctx->pc = 0x1a395cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 5140), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a3960: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1a3960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1a3964: 0x2882000f  slti        $v0, $a0, 0xF
    ctx->pc = 0x1a3964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1a3968: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A3968u;
    {
        const bool branch_taken_0x1a3968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3968u;
        // 0x1a396c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3968) {
            ctx->pc = 0x1A394Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a394c;
        }
    }
    ctx->pc = 0x1A3970u;
label_1a3970:
    // 0x1a3970: 0xa60015b0  sh          $zero, 0x15B0($s0)
    ctx->pc = 0x1a3970u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 5552), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a3974: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a3974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a3978: 0xa20015b2  sb          $zero, 0x15B2($s0)
    ctx->pc = 0x1a3978u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5554), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a397c: 0x248439a0  addiu       $a0, $a0, 0x39A0
    ctx->pc = 0x1a397cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14752));
    // 0x1a3980: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A3980u;
    SET_GPR_U32(ctx, 31, 0x1A3988u);
    ctx->pc = 0x1A3984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3980u;
    // 0x1a3984: 0xa20015b8  sb          $zero, 0x15B8($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5560), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A3980u, 0x1A3988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3988u;
label_1a3988:
    // 0x1a3988: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a3988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a398c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a398cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3990: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3994: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3994u;
        // 0x1a3998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A399Cu;
    // 0x1a399c: 0x0  nop
    ctx->pc = 0x1a399cu;
    // NOP
    ctx->pc = 0x1a39a0u;
}
