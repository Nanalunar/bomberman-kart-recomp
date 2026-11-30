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

// Function: sub_0019B660
// Address: 0x19b660 - 0x19b7d0
void sub_0019B660_0x19b660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B660_0x19b660");
#endif

    switch (ctx->pc) {
        case 0x19b690u: goto label_19b690;
        case 0x19b6a0u: goto label_19b6a0;
        case 0x19b6a8u: goto label_19b6a8;
        case 0x19b6b0u: goto label_19b6b0;
        case 0x19b6d0u: goto label_19b6d0;
        case 0x19b6f8u: goto label_19b6f8;
        case 0x19b730u: goto label_19b730;
        case 0x19b73cu: goto label_19b73c;
        case 0x19b744u: goto label_19b744;
        case 0x19b758u: goto label_19b758;
        case 0x19b770u: goto label_19b770;
        case 0x19b784u: goto label_19b784;
        case 0x19b79cu: goto label_19b79c;
        case 0x19b7b0u: goto label_19b7b0;
        default: break;
    }

    ctx->pc = 0x19b660u;

    // 0x19b660: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19b660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19b664: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19b664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19b668: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19b668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19b66c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19b66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19b670: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19b670u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b674: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19b674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19b678: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19b678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b67c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19b67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19b680: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19b680u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b684: 0x84a410b6  lh          $a0, 0x10B6($a1)
    ctx->pc = 0x19b684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4278)));
    // 0x19b688: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19B688u;
    SET_GPR_U32(ctx, 31, 0x19B690u);
    ctx->pc = 0x19B68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B688u;
    // 0x19b68c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19B688u, 0x19B690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B690u;
label_19b690:
    // 0x19b690: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B690u;
    {
        const bool branch_taken_0x19b690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B690u;
        // 0x19b694: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b690) {
            ctx->pc = 0x19B6A8u;
            goto label_19b6a8;
        }
    }
    ctx->pc = 0x19B698u;
    // 0x19b698: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19B698u;
    SET_GPR_U32(ctx, 31, 0x19B6A0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19B698u, 0x19B6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B6A0u;
label_19b6a0:
    // 0x19b6a0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x19B6A0u;
    {
        const bool branch_taken_0x19b6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B6A0u;
        // 0x19b6a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b6a0) {
            ctx->pc = 0x19B7B4u;
            goto label_19b7b4;
        }
    }
    ctx->pc = 0x19B6A8u;
label_19b6a8:
    // 0x19b6a8: 0xc050f84  jal         func_143E10
    ctx->pc = 0x19B6A8u;
    SET_GPR_U32(ctx, 31, 0x19B6B0u);
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x19B6A8u, 0x19B6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B6B0u;
label_19b6b0:
    // 0x19b6b0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B6B0u;
    {
        const bool branch_taken_0x19b6b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b6b0) {
            ctx->pc = 0x19B6C0u;
            goto label_19b6c0;
        }
    }
    ctx->pc = 0x19B6B8u;
    // 0x19b6b8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x19b6b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b6bc: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x19b6bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19b6c0:
    // 0x19b6c0: 0x16600017  bnez        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x19B6C0u;
    {
        const bool branch_taken_0x19b6c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b6c0) {
            ctx->pc = 0x19B720u;
            goto label_19b720;
        }
    }
    ctx->pc = 0x19B6C8u;
    // 0x19b6c8: 0xc04b3fc  jal         func_12CFF0
    ctx->pc = 0x19B6C8u;
    SET_GPR_U32(ctx, 31, 0x19B6D0u);
    ctx->pc = 0x19B6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B6C8u;
    // 0x19b6cc: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFF0u, 0x19B6C8u, 0x19B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B6D0u;
label_19b6d0:
    // 0x19b6d0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x19b6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x19b6d4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x19b6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x19b6d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B6D8u;
    {
        const bool branch_taken_0x19b6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b6d8) {
            ctx->pc = 0x19B6F0u;
            goto label_19b6f0;
        }
    }
    ctx->pc = 0x19B6E0u;
    // 0x19b6e0: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19b6e4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19b6e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b6e8: 0x2442b830  addiu       $v0, $v0, -0x47D0
    ctx->pc = 0x19b6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948912));
    // 0x19b6ec: 0xae4210bc  sw          $v0, 0x10BC($s2)
    ctx->pc = 0x19b6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4284), GPR_U32(ctx, 2));
label_19b6f0:
    // 0x19b6f0: 0xc04b3fc  jal         func_12CFF0
    ctx->pc = 0x19B6F0u;
    SET_GPR_U32(ctx, 31, 0x19B6F8u);
    ctx->pc = 0x19B6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B6F0u;
    // 0x19b6f4: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFF0u, 0x19B6F0u, 0x19B6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B6F8u;
label_19b6f8:
    // 0x19b6f8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x19b6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x19b6fc: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x19b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x19b700: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x19b700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x19b704: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19b704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19b708: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B708u;
    {
        const bool branch_taken_0x19b708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b708) {
            ctx->pc = 0x19B720u;
            goto label_19b720;
        }
    }
    ctx->pc = 0x19B710u;
    // 0x19b710: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19b710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19b714: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19b714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b718: 0x2442be20  addiu       $v0, $v0, -0x41E0
    ctx->pc = 0x19b718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950432));
    // 0x19b71c: 0xae4210bc  sw          $v0, 0x10BC($s2)
    ctx->pc = 0x19b71cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4284), GPR_U32(ctx, 2));
label_19b720:
    // 0x19b720: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19B720u;
    {
        const bool branch_taken_0x19b720 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B720u;
        // 0x19b724: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b720) {
            ctx->pc = 0x19B744u;
            goto label_19b744;
        }
    }
    ctx->pc = 0x19B728u;
    // 0x19b728: 0xc051008  jal         func_144020
    ctx->pc = 0x19B728u;
    SET_GPR_U32(ctx, 31, 0x19B730u);
    ctx->pc = 0x19B72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B728u;
    // 0x19b72c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x19B728u, 0x19B730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B730u;
label_19b730:
    // 0x19b730: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19b730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19b734: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19B734u;
    SET_GPR_U32(ctx, 31, 0x19B73Cu);
    ctx->pc = 0x19B738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B734u;
    // 0x19b738: 0x2484b7d0  addiu       $a0, $a0, -0x4830 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19B734u, 0x19B73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B73Cu;
label_19b73c:
    // 0x19b73c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x19B73Cu;
    {
        const bool branch_taken_0x19b73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B73Cu;
        // 0x19b740: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b73c) {
            ctx->pc = 0x19B7B4u;
            goto label_19b7b4;
        }
    }
    ctx->pc = 0x19B744u;
label_19b744:
    // 0x19b744: 0x16200018  bnez        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x19B744u;
    {
        const bool branch_taken_0x19b744 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B744u;
        // 0x19b748: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b744) {
            ctx->pc = 0x19B7A8u;
            goto label_19b7a8;
        }
    }
    ctx->pc = 0x19B74Cu;
    // 0x19b74c: 0x865010aa  lh          $s0, 0x10AA($s2)
    ctx->pc = 0x19b74cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4266)));
    // 0x19b750: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19B750u;
    SET_GPR_U32(ctx, 31, 0x19B758u);
    ctx->pc = 0x19B754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B750u;
    // 0x19b754: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19B750u, 0x19B758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B758u;
label_19b758:
    // 0x19b758: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x19b758u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x19b75c: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x19b75cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x19b760: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B760u;
    {
        const bool branch_taken_0x19b760 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b760) {
            ctx->pc = 0x19B778u;
            goto label_19b778;
        }
    }
    ctx->pc = 0x19B768u;
    // 0x19b768: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19B768u;
    SET_GPR_U32(ctx, 31, 0x19B770u);
    ctx->pc = 0x19B76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B768u;
    // 0x19b76c: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19B768u, 0x19B770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B770u;
label_19b770:
    // 0x19b770: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x19b770u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x19b774: 0xa64210aa  sh          $v0, 0x10AA($s2)
    ctx->pc = 0x19b774u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4266), (uint16_t)GPR_U32(ctx, 2));
label_19b778:
    // 0x19b778: 0x865010ac  lh          $s0, 0x10AC($s2)
    ctx->pc = 0x19b778u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4268)));
    // 0x19b77c: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19B77Cu;
    SET_GPR_U32(ctx, 31, 0x19B784u);
    ctx->pc = 0x19B780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B77Cu;
    // 0x19b780: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19B77Cu, 0x19B784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B784u;
label_19b784:
    // 0x19b784: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x19b784u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x19b788: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x19b788u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19b78c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B78Cu;
    {
        const bool branch_taken_0x19b78c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b78c) {
            ctx->pc = 0x19B7A4u;
            goto label_19b7a4;
        }
    }
    ctx->pc = 0x19B794u;
    // 0x19b794: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19B794u;
    SET_GPR_U32(ctx, 31, 0x19B79Cu);
    ctx->pc = 0x19B798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B794u;
    // 0x19b798: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19B794u, 0x19B79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B79Cu;
label_19b79c:
    // 0x19b79c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x19b79cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x19b7a0: 0xa64210ac  sh          $v0, 0x10AC($s2)
    ctx->pc = 0x19b7a0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4268), (uint16_t)GPR_U32(ctx, 2));
label_19b7a4:
    // 0x19b7a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19b7a8:
    // 0x19b7a8: 0xc066e84  jal         func_19BA10
    ctx->pc = 0x19B7A8u;
    SET_GPR_U32(ctx, 31, 0x19B7B0u);
    ctx->pc = 0x19BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BA10u, 0x19B7A8u, 0x19B7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B7B0u;
label_19b7b0:
    // 0x19b7b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19b7b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19b7b4:
    // 0x19b7b4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19b7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19b7b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19b7b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19b7bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19b7bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19b7c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19b7c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b7c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19b7c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x19B7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B7C8u;
        // 0x19b7cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B7D0u;
}
