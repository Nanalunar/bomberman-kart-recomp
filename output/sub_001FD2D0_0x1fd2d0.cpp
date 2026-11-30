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

// Function: sub_001FD2D0
// Address: 0x1fd2d0 - 0x1fd468
void sub_001FD2D0_0x1fd2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD2D0_0x1fd2d0");
#endif

    switch (ctx->pc) {
        case 0x1fd310u: goto label_1fd310;
        case 0x1fd390u: goto label_1fd390;
        case 0x1fd410u: goto label_1fd410;
        default: break;
    }

    ctx->pc = 0x1fd2d0u;

    // 0x1fd2d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fd2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fd2d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fd2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fd2d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1fd2d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd2dc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fd2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fd2e0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1fd2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1fd2e4: 0x24940014  addiu       $s4, $a0, 0x14
    ctx->pc = 0x1fd2e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1fd2e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fd2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fd2ec: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fd2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1fd2f0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1fd2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1fd2f4: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1fd2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1fd2f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fd2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fd2fc: 0x2829021  addu        $s2, $s4, $v0
    ctx->pc = 0x1fd2fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1fd300: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x1fd300u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x1fd304: 0x8e530000  lw          $s3, 0x0($s2)
    ctx->pc = 0x1fd304u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fd308: 0xc07f28a  jal         func_1FCA28
    ctx->pc = 0x1FD308u;
    SET_GPR_U32(ctx, 31, 0x1FD310u);
    ctx->pc = 0x1FD30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD308u;
    // 0x1fd30c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCA28u, 0x1FD308u, 0x1FD310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD310u;
label_1fd310:
    // 0x1fd310: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1fd310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd314: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1fd314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fd318: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x1fd318u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1fd31c: 0x28c3000b  slti        $v1, $a2, 0xB
    ctx->pc = 0x1fd31cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1fd320: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1FD320u;
    {
        const bool branch_taken_0x1fd320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD320u;
        // 0x1fd324: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd320) {
            ctx->pc = 0x1FD390u;
            goto label_1fd390;
        }
    }
    ctx->pc = 0x1FD328u;
    // 0x1fd328: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1fd328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1fd32c: 0x3c043ff0  lui         $a0, 0x3FF0
    ctx->pc = 0x1fd32cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16368 << 16));
    // 0x1fd330: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x1fd330u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1fd334: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1fd334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1fd338: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1fd338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1fd33c: 0x531006  srlv        $v0, $s3, $v0
    ctx->pc = 0x1fd33cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), GPR_U32(ctx, 2) & 0x1F));
    // 0x1fd340: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x1fd340u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x1fd344: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1fd344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1fd348: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fd348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd34c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1fd34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1fd350: 0x292182b  sltu        $v1, $s4, $s2
    ctx->pc = 0x1fd350u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1fd354: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FD354u;
    {
        const bool branch_taken_0x1fd354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD354u;
        // 0x1fd358: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd354) {
            ctx->pc = 0x1FD360u;
            goto label_1fd360;
        }
    }
    ctx->pc = 0x1FD35Cu;
    // 0x1fd35c: 0x8e44fffc  lw          $a0, -0x4($s2)
    ctx->pc = 0x1fd35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967292)));
label_1fd360:
    // 0x1fd360: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1fd360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1fd364: 0x24c30015  addiu       $v1, $a2, 0x15
    ctx->pc = 0x1fd364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 21));
    // 0x1fd368: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x1fd368u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1fd36c: 0x731804  sllv        $v1, $s3, $v1
    ctx->pc = 0x1fd36cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 3) & 0x1F));
    // 0x1fd370: 0x441006  srlv        $v0, $a0, $v0
    ctx->pc = 0x1fd370u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x1fd374: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1fd374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fd378: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1fd378u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1fd37c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1fd37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1fd380: 0x2248824  and         $s1, $s1, $a0
    ctx->pc = 0x1fd380u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x1fd384: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1fd384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1fd388: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1FD388u;
    {
        const bool branch_taken_0x1fd388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD388u;
        // 0x1fd38c: 0x3183e  dsrl32      $v1, $v1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd388) {
            ctx->pc = 0x1FD440u;
            goto label_1fd440;
        }
    }
    ctx->pc = 0x1FD390u;
label_1fd390:
    // 0x1fd390: 0x292102b  sltu        $v0, $s4, $s2
    ctx->pc = 0x1fd390u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1fd394: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD394u;
    {
        const bool branch_taken_0x1fd394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd394) {
            ctx->pc = 0x1FD398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD394u;
            // 0x1fd398: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD3A4u;
            goto label_1fd3a4;
        }
    }
    ctx->pc = 0x1FD39Cu;
    // 0x1fd39c: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x1fd39cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x1fd3a0: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x1fd3a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1fd3a4:
    // 0x1fd3a4: 0x24c6fff5  addiu       $a2, $a2, -0xB
    ctx->pc = 0x1fd3a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967285));
    // 0x1fd3a8: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x1FD3A8u;
    {
        const bool branch_taken_0x1fd3a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD3A8u;
        // 0x1fd3ac: 0x61823  negu        $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd3a8) {
            ctx->pc = 0x1FD410u;
            goto label_1fd410;
        }
    }
    ctx->pc = 0x1FD3B0u;
    // 0x1fd3b0: 0xd31004  sllv        $v0, $s3, $a2
    ctx->pc = 0x1fd3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 6) & 0x1F));
    // 0x1fd3b4: 0x671806  srlv        $v1, $a3, $v1
    ctx->pc = 0x1fd3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 3) & 0x1F));
    // 0x1fd3b8: 0x3c053ff0  lui         $a1, 0x3FF0
    ctx->pc = 0x1fd3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16368 << 16));
    // 0x1fd3bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fd3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fd3c0: 0x292182b  sltu        $v1, $s4, $s2
    ctx->pc = 0x1fd3c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1fd3c4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1fd3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1fd3c8: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1fd3c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1fd3cc: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1fd3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1fd3d0: 0x2248824  and         $s1, $s1, $a0
    ctx->pc = 0x1fd3d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x1fd3d4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1fd3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1fd3d8: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x1fd3d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x1fd3dc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FD3DCu;
    {
        const bool branch_taken_0x1fd3dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD3DCu;
        // 0x1fd3e0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd3dc) {
            ctx->pc = 0x1FD3E8u;
            goto label_1fd3e8;
        }
    }
    ctx->pc = 0x1FD3E4u;
    // 0x1fd3e4: 0x8e53fffc  lw          $s3, -0x4($s2)
    ctx->pc = 0x1fd3e4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967292)));
label_1fd3e8:
    // 0x1fd3e8: 0x61023  negu        $v0, $a2
    ctx->pc = 0x1fd3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x1fd3ec: 0xc71804  sllv        $v1, $a3, $a2
    ctx->pc = 0x1fd3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 6) & 0x1F));
    // 0x1fd3f0: 0x531006  srlv        $v0, $s3, $v0
    ctx->pc = 0x1fd3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), GPR_U32(ctx, 2) & 0x1F));
    // 0x1fd3f4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1fd3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fd3f8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1fd3f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1fd3fc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1fd3fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1fd400: 0x2248824  and         $s1, $s1, $a0
    ctx->pc = 0x1fd400u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x1fd404: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1fd404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1fd408: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1FD408u;
    {
        const bool branch_taken_0x1fd408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD408u;
        // 0x1fd40c: 0x3183e  dsrl32      $v1, $v1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd408) {
            ctx->pc = 0x1FD440u;
            goto label_1fd440;
        }
    }
    ctx->pc = 0x1FD410u;
label_1fd410:
    // 0x1fd410: 0x3c023ff0  lui         $v0, 0x3FF0
    ctx->pc = 0x1fd410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16368 << 16));
    // 0x1fd414: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1fd414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1fd418: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1fd418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1fd41c: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x1fd41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x1fd420: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x1fd420u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x1fd424: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1fd424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1fd428: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1fd428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fd42c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1fd42cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1fd430: 0x7183c  dsll32      $v1, $a3, 0
    ctx->pc = 0x1fd430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1fd434: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x1fd434u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x1fd438: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1fd438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1fd43c: 0x2248824  and         $s1, $s1, $a0
    ctx->pc = 0x1fd43cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
label_1fd440:
    // 0x1fd440: 0x2238825  or          $s1, $s1, $v1
    ctx->pc = 0x1fd440u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x1fd444: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1fd444u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd448: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fd448u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd44c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fd44cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fd450: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fd450u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd454: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fd454u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fd458: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1fd458u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fd45c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1fd45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fd460: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD460u;
        // 0x1fd464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD468u;
}
