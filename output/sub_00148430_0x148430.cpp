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

// Function: sub_00148430
// Address: 0x148430 - 0x148db0
void sub_00148430_0x148430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148430_0x148430");
#endif

    switch (ctx->pc) {
        case 0x148464u: goto label_148464;
        case 0x148480u: goto label_148480;
        case 0x148494u: goto label_148494;
        case 0x1484a4u: goto label_1484a4;
        case 0x1484acu: goto label_1484ac;
        case 0x1484b4u: goto label_1484b4;
        case 0x1484d4u: goto label_1484d4;
        case 0x1484dcu: goto label_1484dc;
        case 0x1484e4u: goto label_1484e4;
        case 0x148500u: goto label_148500;
        case 0x148590u: goto label_148590;
        case 0x148598u: goto label_148598;
        case 0x1485a4u: goto label_1485a4;
        case 0x1485acu: goto label_1485ac;
        case 0x1485c8u: goto label_1485c8;
        case 0x148650u: goto label_148650;
        case 0x148658u: goto label_148658;
        case 0x148660u: goto label_148660;
        case 0x14866cu: goto label_14866c;
        case 0x148674u: goto label_148674;
        case 0x148690u: goto label_148690;
        case 0x148720u: goto label_148720;
        case 0x148728u: goto label_148728;
        case 0x148734u: goto label_148734;
        case 0x14873cu: goto label_14873c;
        case 0x148758u: goto label_148758;
        case 0x1487f4u: goto label_1487f4;
        case 0x148800u: goto label_148800;
        case 0x148808u: goto label_148808;
        case 0x148840u: goto label_148840;
        case 0x148848u: goto label_148848;
        case 0x148868u: goto label_148868;
        case 0x148914u: goto label_148914;
        case 0x14891cu: goto label_14891c;
        case 0x148940u: goto label_148940;
        case 0x148948u: goto label_148948;
        case 0x1489c8u: goto label_1489c8;
        case 0x1489d0u: goto label_1489d0;
        case 0x1489d8u: goto label_1489d8;
        case 0x1489e0u: goto label_1489e0;
        case 0x148a6cu: goto label_148a6c;
        case 0x148a74u: goto label_148a74;
        case 0x148a7cu: goto label_148a7c;
        case 0x148ad4u: goto label_148ad4;
        case 0x148adcu: goto label_148adc;
        case 0x148af0u: goto label_148af0;
        case 0x148b7cu: goto label_148b7c;
        case 0x148b84u: goto label_148b84;
        case 0x148b8cu: goto label_148b8c;
        case 0x148be4u: goto label_148be4;
        case 0x148becu: goto label_148bec;
        case 0x148c04u: goto label_148c04;
        case 0x148c18u: goto label_148c18;
        case 0x148c70u: goto label_148c70;
        case 0x148c78u: goto label_148c78;
        case 0x148c80u: goto label_148c80;
        case 0x148cd8u: goto label_148cd8;
        case 0x148d0cu: goto label_148d0c;
        case 0x148d14u: goto label_148d14;
        case 0x148d1cu: goto label_148d1c;
        case 0x148d28u: goto label_148d28;
        case 0x148d30u: goto label_148d30;
        case 0x148d38u: goto label_148d38;
        case 0x148d68u: goto label_148d68;
        case 0x148d78u: goto label_148d78;
        default: break;
    }

    ctx->pc = 0x148430u;

    // 0x148430: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x148430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x148434: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x148434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x148438: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x148438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x14843c: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x14843cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x148440: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x148440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x148444: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x148444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x148448: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x148448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x14844c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x14844cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x148450: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x148450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x148454: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x148454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x148458: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x148458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x14845c: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x14845Cu;
    SET_GPR_U32(ctx, 31, 0x148464u);
    ctx->pc = 0x148460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14845Cu;
    // 0x148460: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x14845Cu, 0x148464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148464u;
label_148464:
    // 0x148464: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x148464u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148468: 0x27a300f8  addiu       $v1, $sp, 0xF8
    ctx->pc = 0x148468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x14846c: 0xdf8280c8  ld          $v0, -0x7F38($gp)
    ctx->pc = 0x14846cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294934728)));
    // 0x148470: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x148470u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x148474: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x148474u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x148478: 0xc050f84  jal         func_143E10
    ctx->pc = 0x148478u;
    SET_GPR_U32(ctx, 31, 0x148480u);
    ctx->pc = 0x14847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148478u;
    // 0x14847c: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x148478u, 0x148480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148480u;
label_148480:
    // 0x148480: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x148480u;
    {
        const bool branch_taken_0x148480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x148484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148480u;
        // 0x148484: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148480) {
            ctx->pc = 0x1484ACu;
            goto label_1484ac;
        }
    }
    ctx->pc = 0x148488u;
    // 0x148488: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x148488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x14848c: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x14848Cu;
    SET_GPR_U32(ctx, 31, 0x148494u);
    ctx->pc = 0x148490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14848Cu;
    // 0x148490: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x14848Cu, 0x148494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148494u;
label_148494:
    // 0x148494: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x148494u;
    {
        const bool branch_taken_0x148494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x148494) {
            ctx->pc = 0x1484ACu;
            goto label_1484ac;
        }
    }
    ctx->pc = 0x14849Cu;
    // 0x14849c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x14849Cu;
    SET_GPR_U32(ctx, 31, 0x1484A4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x14849Cu, 0x1484A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1484A4u;
label_1484a4:
    // 0x1484a4: 0x10000235  b           . + 4 + (0x235 << 2)
    ctx->pc = 0x1484A4u;
    {
        const bool branch_taken_0x1484a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1484A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1484A4u;
        // 0x1484a8: 0xdfbf00d0  ld          $ra, 0xD0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1484a4) {
            ctx->pc = 0x148D7Cu;
            goto label_148d7c;
        }
    }
    ctx->pc = 0x1484ACu;
label_1484ac:
    // 0x1484ac: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1484ACu;
    SET_GPR_U32(ctx, 31, 0x1484B4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1484ACu, 0x1484B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1484B4u;
label_1484b4:
    // 0x1484b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1484b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1484b8: 0x10430065  beq         $v0, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x1484B8u;
    {
        const bool branch_taken_0x1484b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1484BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1484B8u;
        // 0x1484bc: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1484b8) {
            ctx->pc = 0x148650u;
            goto label_148650;
        }
    }
    ctx->pc = 0x1484C0u;
    // 0x1484c0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1484c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1484c4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1484C4u;
    {
        const bool branch_taken_0x1484c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1484C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1484C4u;
        // 0x1484c8: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1484c4) {
            ctx->pc = 0x1484D4u;
            goto label_1484d4;
        }
    }
    ctx->pc = 0x1484CCu;
    // 0x1484cc: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x1484CCu;
    {
        const bool branch_taken_0x1484cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1484D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1484CCu;
        // 0x1484d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1484cc) {
            ctx->pc = 0x1487E0u;
            goto label_1487e0;
        }
    }
    ctx->pc = 0x1484D4u;
label_1484d4:
    // 0x1484d4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1484D4u;
    SET_GPR_U32(ctx, 31, 0x1484DCu);
    ctx->pc = 0x1484D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1484D4u;
    // 0x1484d8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1484D4u, 0x1484DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1484DCu;
label_1484dc:
    // 0x1484dc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1484DCu;
    SET_GPR_U32(ctx, 31, 0x1484E4u);
    ctx->pc = 0x1484E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1484DCu;
    // 0x1484e0: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1484DCu, 0x1484E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1484E4u;
label_1484e4:
    // 0x1484e4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1484e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1484e8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1484e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1484ec: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1484ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1484f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1484f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1484f4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1484f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1484f8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1484f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1484fc: 0x24660024  addiu       $a2, $v1, 0x24
    ctx->pc = 0x1484fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_148500:
    // 0x148500: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x148500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148504: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x148504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x148508: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x148508u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14850c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x14850cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x148510: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x148510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x148514: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x148514u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x148518: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x148518u;
    {
        const bool branch_taken_0x148518 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x14851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148518u;
        // 0x14851c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148518) {
            ctx->pc = 0x148500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148500;
        }
    }
    ctx->pc = 0x148520u;
    // 0x148520: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148524: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x148524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x148528: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x148528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14852c: 0x26040854  addiu       $a0, $s0, 0x854
    ctx->pc = 0x14852cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    // 0x148530: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x148530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x148534: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x148534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148538: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x148538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14853c: 0xa046063c  sb          $a2, 0x63C($v0)
    ctx->pc = 0x14853cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1596), (uint8_t)GPR_U32(ctx, 6));
    // 0x148540: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148544: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x148544u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148548: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x148548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14854c: 0xa046063d  sb          $a2, 0x63D($v0)
    ctx->pc = 0x14854cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1597), (uint8_t)GPR_U32(ctx, 6));
    // 0x148550: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148554: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x148554u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148558: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x148558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14855c: 0xa046063e  sb          $a2, 0x63E($v0)
    ctx->pc = 0x14855cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1598), (uint8_t)GPR_U32(ctx, 6));
    // 0x148560: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148564: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x148564u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148568: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x148568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14856c: 0xa046063f  sb          $a2, 0x63F($v0)
    ctx->pc = 0x14856cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1599), (uint8_t)GPR_U32(ctx, 6));
    // 0x148570: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148574: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x148574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148578: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x148578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14857c: 0xac430640  sw          $v1, 0x640($v0)
    ctx->pc = 0x14857cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1600), GPR_U32(ctx, 3));
    // 0x148580: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148584: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x148584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x148588: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x148588u;
    SET_GPR_U32(ctx, 31, 0x148590u);
    ctx->pc = 0x14858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148588u;
    // 0x14858c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x148588u, 0x148590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148590u;
label_148590:
    // 0x148590: 0xc051c4c  jal         func_147130
    ctx->pc = 0x148590u;
    SET_GPR_U32(ctx, 31, 0x148598u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x148590u, 0x148598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148598u;
label_148598:
    // 0x148598: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x148598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14859c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x14859Cu;
    SET_GPR_U32(ctx, 31, 0x1485A4u);
    ctx->pc = 0x1485A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14859Cu;
    // 0x1485a0: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x14859Cu, 0x1485A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1485A4u;
label_1485a4:
    // 0x1485a4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1485A4u;
    SET_GPR_U32(ctx, 31, 0x1485ACu);
    ctx->pc = 0x1485A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1485A4u;
    // 0x1485a8: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1485A4u, 0x1485ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1485ACu;
label_1485ac:
    // 0x1485ac: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1485acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1485b0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1485b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1485b4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1485b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1485b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1485b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1485bc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1485bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1485c0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1485c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1485c4: 0x24660024  addiu       $a2, $v1, 0x24
    ctx->pc = 0x1485c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_1485c8:
    // 0x1485c8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1485c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1485cc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1485ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1485d0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1485d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1485d4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1485d4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1485d8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1485d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1485dc: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1485dcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1485e0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1485E0u;
    {
        const bool branch_taken_0x1485e0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1485E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1485E0u;
        // 0x1485e4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1485e0) {
            ctx->pc = 0x1485C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1485c8;
        }
    }
    ctx->pc = 0x1485E8u;
    // 0x1485e8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1485e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1485ec: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1485ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1485f0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1485f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1485f4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1485f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1485f8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1485f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1485fc: 0xa044063c  sb          $a0, 0x63C($v0)
    ctx->pc = 0x1485fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1596), (uint8_t)GPR_U32(ctx, 4));
    // 0x148600: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148604: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x148604u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148608: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x148608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14860c: 0xa044063d  sb          $a0, 0x63D($v0)
    ctx->pc = 0x14860cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1597), (uint8_t)GPR_U32(ctx, 4));
    // 0x148610: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148614: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x148614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148618: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x148618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14861c: 0xa044063e  sb          $a0, 0x63E($v0)
    ctx->pc = 0x14861cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1598), (uint8_t)GPR_U32(ctx, 4));
    // 0x148620: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148624: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x148624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148628: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x148628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14862c: 0xa044063f  sb          $a0, 0x63F($v0)
    ctx->pc = 0x14862cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1599), (uint8_t)GPR_U32(ctx, 4));
    // 0x148630: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148634: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x148634u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148638: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x148638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14863c: 0xac430640  sw          $v1, 0x640($v0)
    ctx->pc = 0x14863cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1600), GPR_U32(ctx, 3));
    // 0x148640: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148644: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x148644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x148648: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x148648u;
    {
        const bool branch_taken_0x148648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148648u;
        // 0x14864c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148648) {
            ctx->pc = 0x1487DCu;
            goto label_1487dc;
        }
    }
    ctx->pc = 0x148650u;
label_148650:
    // 0x148650: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x148650u;
    SET_GPR_U32(ctx, 31, 0x148658u);
    ctx->pc = 0x148654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148650u;
    // 0x148654: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x148650u, 0x148658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148658u;
label_148658:
    // 0x148658: 0xc051c00  jal         func_147000
    ctx->pc = 0x148658u;
    SET_GPR_U32(ctx, 31, 0x148660u);
    ctx->pc = 0x147000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147000u, 0x148658u, 0x148660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148660u;
label_148660:
    // 0x148660: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x148660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148664: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x148664u;
    SET_GPR_U32(ctx, 31, 0x14866Cu);
    ctx->pc = 0x148668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148664u;
    // 0x148668: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x148664u, 0x14866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14866Cu;
label_14866c:
    // 0x14866c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14866Cu;
    SET_GPR_U32(ctx, 31, 0x148674u);
    ctx->pc = 0x148670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14866Cu;
    // 0x148670: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14866Cu, 0x148674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148674u;
label_148674:
    // 0x148674: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x148674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148678: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x148678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14867c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14867cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x148680: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x148680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x148684: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x148684u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x148688: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x148688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14868c: 0x24660024  addiu       $a2, $v1, 0x24
    ctx->pc = 0x14868cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_148690:
    // 0x148690: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x148690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148694: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x148694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x148698: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x148698u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14869c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x14869cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1486a0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1486a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1486a4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1486a4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1486a8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1486A8u;
    {
        const bool branch_taken_0x1486a8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1486ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1486A8u;
        // 0x1486ac: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1486a8) {
            ctx->pc = 0x148690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148690;
        }
    }
    ctx->pc = 0x1486B0u;
    // 0x1486b0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1486b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1486b4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1486b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1486b8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1486b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1486bc: 0x26040854  addiu       $a0, $s0, 0x854
    ctx->pc = 0x1486bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    // 0x1486c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1486c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1486c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1486c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1486c8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1486c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1486cc: 0xa046063c  sb          $a2, 0x63C($v0)
    ctx->pc = 0x1486ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1596), (uint8_t)GPR_U32(ctx, 6));
    // 0x1486d0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1486d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1486d4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1486d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1486d8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1486d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1486dc: 0xa046063d  sb          $a2, 0x63D($v0)
    ctx->pc = 0x1486dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1597), (uint8_t)GPR_U32(ctx, 6));
    // 0x1486e0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1486e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1486e4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1486e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1486e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1486e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1486ec: 0xa046063e  sb          $a2, 0x63E($v0)
    ctx->pc = 0x1486ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1598), (uint8_t)GPR_U32(ctx, 6));
    // 0x1486f0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1486f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1486f4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1486f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1486f8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1486f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1486fc: 0xa046063f  sb          $a2, 0x63F($v0)
    ctx->pc = 0x1486fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1599), (uint8_t)GPR_U32(ctx, 6));
    // 0x148700: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148704: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x148704u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148708: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x148708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14870c: 0xac430640  sw          $v1, 0x640($v0)
    ctx->pc = 0x14870cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1600), GPR_U32(ctx, 3));
    // 0x148710: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148714: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x148714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x148718: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x148718u;
    SET_GPR_U32(ctx, 31, 0x148720u);
    ctx->pc = 0x14871Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148718u;
    // 0x14871c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x148718u, 0x148720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148720u;
label_148720:
    // 0x148720: 0xc051c20  jal         func_147080
    ctx->pc = 0x148720u;
    SET_GPR_U32(ctx, 31, 0x148728u);
    ctx->pc = 0x147080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147080u, 0x148720u, 0x148728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148728u;
label_148728:
    // 0x148728: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x148728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14872c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x14872Cu;
    SET_GPR_U32(ctx, 31, 0x148734u);
    ctx->pc = 0x148730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14872Cu;
    // 0x148730: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x14872Cu, 0x148734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148734u;
label_148734:
    // 0x148734: 0xc050acc  jal         func_142B30
    ctx->pc = 0x148734u;
    SET_GPR_U32(ctx, 31, 0x14873Cu);
    ctx->pc = 0x148738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148734u;
    // 0x148738: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x148734u, 0x14873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14873Cu;
label_14873c:
    // 0x14873c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x14873cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148740: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x148740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x148744: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x148744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x148748: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x148748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14874c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14874cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x148750: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x148750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x148754: 0x24660024  addiu       $a2, $v1, 0x24
    ctx->pc = 0x148754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_148758:
    // 0x148758: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x148758u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14875c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x14875cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x148760: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x148760u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x148764: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x148764u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x148768: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x148768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x14876c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x14876cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x148770: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x148770u;
    {
        const bool branch_taken_0x148770 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x148774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148770u;
        // 0x148774: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148770) {
            ctx->pc = 0x148758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148758;
        }
    }
    ctx->pc = 0x148778u;
    // 0x148778: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x14877c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14877cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x148780: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x148780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x148784: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x148784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148788: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x148788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14878c: 0xa044063c  sb          $a0, 0x63C($v0)
    ctx->pc = 0x14878cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1596), (uint8_t)GPR_U32(ctx, 4));
    // 0x148790: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148794: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x148794u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148798: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x148798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14879c: 0xa044063d  sb          $a0, 0x63D($v0)
    ctx->pc = 0x14879cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1597), (uint8_t)GPR_U32(ctx, 4));
    // 0x1487a0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1487a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1487a4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1487a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1487a8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1487a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1487ac: 0xa044063e  sb          $a0, 0x63E($v0)
    ctx->pc = 0x1487acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1598), (uint8_t)GPR_U32(ctx, 4));
    // 0x1487b0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1487b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1487b4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1487b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1487b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1487b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1487bc: 0xa044063f  sb          $a0, 0x63F($v0)
    ctx->pc = 0x1487bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1599), (uint8_t)GPR_U32(ctx, 4));
    // 0x1487c0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1487c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1487c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1487c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1487c8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1487c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1487cc: 0xac430640  sw          $v1, 0x640($v0)
    ctx->pc = 0x1487ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1600), GPR_U32(ctx, 3));
    // 0x1487d0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1487d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1487d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1487d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1487d8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1487d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_1487dc:
    // 0x1487dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1487dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1487e0:
    // 0x1487e0: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1487e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1487e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1487e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1487e8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1487e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1487ec: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1487ecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1487f0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1487f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1487f4:
    // 0x1487f4: 0x26040854  addiu       $a0, $s0, 0x854
    ctx->pc = 0x1487f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    // 0x1487f8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1487F8u;
    SET_GPR_U32(ctx, 31, 0x148800u);
    ctx->pc = 0x1487FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1487F8u;
    // 0x1487fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1487F8u, 0x148800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148800u;
label_148800:
    // 0x148800: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x148800u;
    SET_GPR_U32(ctx, 31, 0x148808u);
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x148800u, 0x148808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148808u;
label_148808:
    // 0x148808: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x148808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x14880c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x14880cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x148810: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x148810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x148814: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x148814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x148818: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x148818u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x14881c: 0x2422821  addu        $a1, $s2, $v0
    ctx->pc = 0x14881cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x148820: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x148820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x148824: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x148824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x148828: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x148828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x14882c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x14882cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x148830: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x148830u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x148834: 0x9025ea98  lbu         $a1, -0x1568($at)
    ctx->pc = 0x148834u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294961816)));
    // 0x148838: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x148838u;
    SET_GPR_U32(ctx, 31, 0x148840u);
    ctx->pc = 0x14883Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148838u;
    // 0x14883c: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x148838u, 0x148840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148840u;
label_148840:
    // 0x148840: 0xc050acc  jal         func_142B30
    ctx->pc = 0x148840u;
    SET_GPR_U32(ctx, 31, 0x148848u);
    ctx->pc = 0x148844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148840u;
    // 0x148844: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x148840u, 0x148848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148848u;
label_148848:
    // 0x148848: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x148848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x14884c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x14884cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x148850: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x148850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x148854: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x148854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x148858: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x148858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14885c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14885cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x148860: 0x24660024  addiu       $a2, $v1, 0x24
    ctx->pc = 0x148860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x148864: 0x0  nop
    ctx->pc = 0x148864u;
    // NOP
label_148868:
    // 0x148868: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x148868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14886c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x14886cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x148870: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x148870u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x148874: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x148874u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x148878: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x148878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x14887c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x14887cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x148880: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x148880u;
    {
        const bool branch_taken_0x148880 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x148884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148880u;
        // 0x148884: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148880) {
            ctx->pc = 0x148868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148868;
        }
    }
    ctx->pc = 0x148888u;
    // 0x148888: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x148888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x14888c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14888cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x148890: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x148890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x148894: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x148894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x148898: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x148898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x14889c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14889cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1488a0: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x1488a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1488a4: 0x84c50028  lh          $a1, 0x28($a2)
    ctx->pc = 0x1488a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x1488a8: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1488a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1488ac: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1488acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1488b0: 0xa4c20028  sh          $v0, 0x28($a2)
    ctx->pc = 0x1488b0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 40), (uint16_t)GPR_U32(ctx, 2));
    // 0x1488b4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1488b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1488b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1488b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1488bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1488bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1488c0: 0xa044063c  sb          $a0, 0x63C($v0)
    ctx->pc = 0x1488c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1596), (uint8_t)GPR_U32(ctx, 4));
    // 0x1488c4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1488c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1488c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1488c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1488cc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1488ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1488d0: 0xa044063d  sb          $a0, 0x63D($v0)
    ctx->pc = 0x1488d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1597), (uint8_t)GPR_U32(ctx, 4));
    // 0x1488d4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1488d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1488d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1488d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1488dc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1488dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1488e0: 0xa044063e  sb          $a0, 0x63E($v0)
    ctx->pc = 0x1488e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1598), (uint8_t)GPR_U32(ctx, 4));
    // 0x1488e4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1488e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1488e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1488e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1488ec: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1488ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1488f0: 0xa044063f  sb          $a0, 0x63F($v0)
    ctx->pc = 0x1488f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1599), (uint8_t)GPR_U32(ctx, 4));
    // 0x1488f4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1488f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1488f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1488f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1488fc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1488fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x148900: 0xac430640  sw          $v1, 0x640($v0)
    ctx->pc = 0x148900u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1600), GPR_U32(ctx, 3));
    // 0x148904: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x148904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x148908: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x148908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14890c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x14890Cu;
    SET_GPR_U32(ctx, 31, 0x148914u);
    ctx->pc = 0x148910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14890Cu;
    // 0x148910: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x14890Cu, 0x148914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148914u;
label_148914:
    // 0x148914: 0xc051af4  jal         func_146BD0
    ctx->pc = 0x148914u;
    SET_GPR_U32(ctx, 31, 0x14891Cu);
    ctx->pc = 0x148918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148914u;
    // 0x148918: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146BD0u, 0x148914u, 0x14891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14891Cu;
label_14891c:
    // 0x14891c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14891cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x148920: 0x10430070  beq         $v0, $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x148920u;
    {
        const bool branch_taken_0x148920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x148924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148920u;
        // 0x148924: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148920) {
            ctx->pc = 0x148AE4u;
            goto label_148ae4;
        }
    }
    ctx->pc = 0x148928u;
    // 0x148928: 0x1043002b  beq         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x148928u;
    {
        const bool branch_taken_0x148928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x148928) {
            ctx->pc = 0x1489D8u;
            goto label_1489d8;
        }
    }
    ctx->pc = 0x148930u;
    // 0x148930: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x148930u;
    {
        const bool branch_taken_0x148930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x148930) {
            ctx->pc = 0x148940u;
            goto label_148940;
        }
    }
    ctx->pc = 0x148938u;
    // 0x148938: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x148938u;
    {
        const bool branch_taken_0x148938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148938) {
            ctx->pc = 0x148BECu;
            goto label_148bec;
        }
    }
    ctx->pc = 0x148940u;
label_148940:
    // 0x148940: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x148940u;
    SET_GPR_U32(ctx, 31, 0x148948u);
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x148940u, 0x148948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148948u;
label_148948:
    // 0x148948: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x148948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14894c: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x14894cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x148950: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x148950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x148954: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x148954u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x148958: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x148958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x14895c: 0x2141821  addu        $v1, $s0, $s4
    ctx->pc = 0x14895cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x148960: 0x2424821  addu        $t1, $s2, $v0
    ctx->pc = 0x148960u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x148964: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x148964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x148968: 0x26220007  addiu       $v0, $s1, 0x7
    ctx->pc = 0x148968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 7));
    // 0x14896c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14896cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x148970: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x148970u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x148974: 0x2475089c  addiu       $s5, $v1, 0x89C
    ctx->pc = 0x148974u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 2204));
    // 0x148978: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x148978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x14897c: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x14897cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x148980: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x148980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x148984: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x148984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x148988: 0xffa50010  sd          $a1, 0x10($sp)
    ctx->pc = 0x148988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 5));
    // 0x14898c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14898cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x148990: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x148990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x148994: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x148994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x148998: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x148998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x14899c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x14899cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1489a0: 0xc44c0084  lwc1        $f12, 0x84($v0)
    ctx->pc = 0x1489a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1489a4: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1489a4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1489a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1489a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1489ac: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1489acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1489b0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1489b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1489b4: 0x26070854  addiu       $a3, $s0, 0x854
    ctx->pc = 0x1489b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    // 0x1489b8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1489b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1489bc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1489bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1489c0: 0xc05bf48  jal         func_16FD20
    ctx->pc = 0x1489C0u;
    SET_GPR_U32(ctx, 31, 0x1489C8u);
    ctx->pc = 0x1489C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1489C0u;
    // 0x1489c4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD20u, 0x1489C0u, 0x1489C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1489C8u;
label_1489c8:
    // 0x1489c8: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x1489C8u;
    SET_GPR_U32(ctx, 31, 0x1489D0u);
    ctx->pc = 0x1489CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1489C8u;
    // 0x1489cc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x1489C8u, 0x1489D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1489D0u;
label_1489d0:
    // 0x1489d0: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x1489D0u;
    {
        const bool branch_taken_0x1489d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1489d0) {
            ctx->pc = 0x148BECu;
            goto label_148bec;
        }
    }
    ctx->pc = 0x1489D8u;
label_1489d8:
    // 0x1489d8: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x1489D8u;
    SET_GPR_U32(ctx, 31, 0x1489E0u);
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x1489D8u, 0x1489E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1489E0u;
label_1489e0:
    // 0x1489e0: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x1489e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1489e4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1489e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1489e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1489e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1489ec: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x1489ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1489f0: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x1489f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x1489f4: 0x214f021  addu        $fp, $s0, $s4
    ctx->pc = 0x1489f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1489f8: 0x2423821  addu        $a3, $s2, $v0
    ctx->pc = 0x1489f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1489fc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1489fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x148a00: 0x26220007  addiu       $v0, $s1, 0x7
    ctx->pc = 0x148a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 7));
    // 0x148a04: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x148a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x148a08: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x148a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x148a0c: 0x27d5089c  addiu       $s5, $fp, 0x89C
    ctx->pc = 0x148a0cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 2204));
    // 0x148a10: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x148a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x148a14: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x148a14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148a18: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x148a18u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x148a1c: 0xffa50008  sd          $a1, 0x8($sp)
    ctx->pc = 0x148a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 5));
    // 0x148a20: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x148a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x148a24: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x148a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x148a28: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x148a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x148a2c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x148a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x148a30: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x148a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x148a34: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x148a34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x148a38: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x148a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x148a3c: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x148a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x148a40: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x148a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x148a44: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x148a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x148a48: 0xc44c0084  lwc1        $f12, 0x84($v0)
    ctx->pc = 0x148a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x148a4c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x148a4cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x148a50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x148a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148a54: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x148a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x148a58: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x148a58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x148a5c: 0x26070854  addiu       $a3, $s0, 0x854
    ctx->pc = 0x148a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    // 0x148a60: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x148a60u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148a64: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x148A64u;
    SET_GPR_U32(ctx, 31, 0x148A6Cu);
    ctx->pc = 0x148A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148A64u;
    // 0x148a68: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x148A64u, 0x148A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148A6Cu;
label_148a6c:
    // 0x148a6c: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x148A6Cu;
    SET_GPR_U32(ctx, 31, 0x148A74u);
    ctx->pc = 0x148A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148A6Cu;
    // 0x148a70: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x148A6Cu, 0x148A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148A74u;
label_148a74:
    // 0x148a74: 0xc05bf7c  jal         func_16FDF0
    ctx->pc = 0x148A74u;
    SET_GPR_U32(ctx, 31, 0x148A7Cu);
    ctx->pc = 0x148A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148A74u;
    // 0x148a78: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FDF0u, 0x148A74u, 0x148A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148A7Cu;
label_148a7c:
    // 0x148a7c: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x148a7cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x148a80: 0x27d50920  addiu       $s5, $fp, 0x920
    ctx->pc = 0x148a80u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 2336));
    // 0x148a84: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x148a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x148a88: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x148a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x148a8c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x148a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x148a90: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x148a90u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x148a94: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x148a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x148a98: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x148a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x148a9c: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x148a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x148aa0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x148aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x148aa4: 0x26220007  addiu       $v0, $s1, 0x7
    ctx->pc = 0x148aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 7));
    // 0x148aa8: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x148aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x148aac: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x148aacu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x148ab0: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x148ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x148ab4: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x148ab4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x148ab8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x148ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148abc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x148abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x148ac0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x148ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x148ac4: 0x26070854  addiu       $a3, $s0, 0x854
    ctx->pc = 0x148ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    // 0x148ac8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x148ac8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148acc: 0xc05bf60  jal         func_16FD80
    ctx->pc = 0x148ACCu;
    SET_GPR_U32(ctx, 31, 0x148AD4u);
    ctx->pc = 0x148AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148ACCu;
    // 0x148ad0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD80u, 0x148ACCu, 0x148AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148AD4u;
label_148ad4:
    // 0x148ad4: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x148AD4u;
    SET_GPR_U32(ctx, 31, 0x148ADCu);
    ctx->pc = 0x148AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148AD4u;
    // 0x148ad8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x148AD4u, 0x148ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148ADCu;
label_148adc:
    // 0x148adc: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x148ADCu;
    {
        const bool branch_taken_0x148adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148adc) {
            ctx->pc = 0x148BECu;
            goto label_148bec;
        }
    }
    ctx->pc = 0x148AE4u;
label_148ae4:
    // 0x148ae4: 0x0  nop
    ctx->pc = 0x148ae4u;
    // NOP
    // 0x148ae8: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x148AE8u;
    SET_GPR_U32(ctx, 31, 0x148AF0u);
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x148AE8u, 0x148AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148AF0u;
label_148af0:
    // 0x148af0: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x148af0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x148af4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x148af4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x148af8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x148af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x148afc: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x148afcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x148b00: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x148b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x148b04: 0x214f021  addu        $fp, $s0, $s4
    ctx->pc = 0x148b04u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x148b08: 0x2424821  addu        $t1, $s2, $v0
    ctx->pc = 0x148b08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x148b0c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x148b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x148b10: 0x26220007  addiu       $v0, $s1, 0x7
    ctx->pc = 0x148b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 7));
    // 0x148b14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x148b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148b18: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x148b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x148b1c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x148b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x148b20: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x148b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x148b24: 0x27d5089c  addiu       $s5, $fp, 0x89C
    ctx->pc = 0x148b24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 2204));
    // 0x148b28: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x148b28u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x148b2c: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x148b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x148b30: 0xffa50010  sd          $a1, 0x10($sp)
    ctx->pc = 0x148b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 5));
    // 0x148b34: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x148b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x148b38: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x148b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x148b3c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x148b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x148b40: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x148b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x148b44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x148b44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x148b48: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x148b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x148b4c: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x148b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x148b50: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x148b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x148b54: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x148b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x148b58: 0xc44c0084  lwc1        $f12, 0x84($v0)
    ctx->pc = 0x148b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x148b5c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x148b5cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x148b60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x148b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148b64: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x148b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x148b68: 0x26070854  addiu       $a3, $s0, 0x854
    ctx->pc = 0x148b68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    // 0x148b6c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x148b6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148b70: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x148b70u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148b74: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x148B74u;
    SET_GPR_U32(ctx, 31, 0x148B7Cu);
    ctx->pc = 0x148B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148B74u;
    // 0x148b78: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x148B74u, 0x148B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B7Cu;
label_148b7c:
    // 0x148b7c: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x148B7Cu;
    SET_GPR_U32(ctx, 31, 0x148B84u);
    ctx->pc = 0x148B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148B7Cu;
    // 0x148b80: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x148B7Cu, 0x148B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B84u;
label_148b84:
    // 0x148b84: 0xc05bf7c  jal         func_16FDF0
    ctx->pc = 0x148B84u;
    SET_GPR_U32(ctx, 31, 0x148B8Cu);
    ctx->pc = 0x148B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148B84u;
    // 0x148b88: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FDF0u, 0x148B84u, 0x148B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B8Cu;
label_148b8c:
    // 0x148b8c: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x148b8cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x148b90: 0x27d50920  addiu       $s5, $fp, 0x920
    ctx->pc = 0x148b90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 2336));
    // 0x148b94: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x148b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x148b98: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x148b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x148b9c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x148b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x148ba0: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x148ba0u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x148ba4: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x148ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x148ba8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x148ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x148bac: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x148bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x148bb0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x148bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x148bb4: 0x26220007  addiu       $v0, $s1, 0x7
    ctx->pc = 0x148bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 7));
    // 0x148bb8: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x148bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x148bbc: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x148bbcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x148bc0: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x148bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x148bc4: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x148bc4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x148bc8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x148bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148bcc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x148bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x148bd0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x148bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x148bd4: 0x26070854  addiu       $a3, $s0, 0x854
    ctx->pc = 0x148bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    // 0x148bd8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x148bd8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148bdc: 0xc05bf60  jal         func_16FD80
    ctx->pc = 0x148BDCu;
    SET_GPR_U32(ctx, 31, 0x148BE4u);
    ctx->pc = 0x148BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148BDCu;
    // 0x148be0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD80u, 0x148BDCu, 0x148BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148BE4u;
label_148be4:
    // 0x148be4: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x148BE4u;
    SET_GPR_U32(ctx, 31, 0x148BECu);
    ctx->pc = 0x148BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148BE4u;
    // 0x148be8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x148BE4u, 0x148BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148BECu;
label_148bec:
    // 0x148bec: 0x0  nop
    ctx->pc = 0x148becu;
    // NOP
    // 0x148bf0: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x148bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x148bf4: 0x14510020  bne         $v0, $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x148BF4u;
    {
        const bool branch_taken_0x148bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x148bf4) {
            ctx->pc = 0x148C78u;
            goto label_148c78;
        }
    }
    ctx->pc = 0x148BFCu;
    // 0x148bfc: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x148BFCu;
    SET_GPR_U32(ctx, 31, 0x148C04u);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x148BFCu, 0x148C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148C04u;
label_148c04:
    // 0x148c04: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x148c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x148c08: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x148C08u;
    {
        const bool branch_taken_0x148c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x148c08) {
            ctx->pc = 0x148C78u;
            goto label_148c78;
        }
    }
    ctx->pc = 0x148C10u;
    // 0x148c10: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x148C10u;
    SET_GPR_U32(ctx, 31, 0x148C18u);
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x148C10u, 0x148C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148C18u;
label_148c18:
    // 0x148c18: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x148c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x148c1c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x148c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148c20: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x148c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x148c24: 0x26c5ff90  addiu       $a1, $s6, -0x70
    ctx->pc = 0x148c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967184));
    // 0x148c28: 0x27a200f8  addiu       $v0, $sp, 0xF8
    ctx->pc = 0x148c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x148c2c: 0x42240  sll         $a0, $a0, 9
    ctx->pc = 0x148c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 9));
    // 0x148c30: 0x2443821  addu        $a3, $s2, $a0
    ctx->pc = 0x148c30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x148c34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x148c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148c38: 0x2404ffec  addiu       $a0, $zero, -0x14
    ctx->pc = 0x148c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967276));
    // 0x148c3c: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x148c3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x148c40: 0x2409001a  addiu       $t1, $zero, 0x1A
    ctx->pc = 0x148c40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x148c44: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x148c44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x148c48: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x148c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x148c4c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x148c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x148c50: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x148c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x148c54: 0x3c022020  lui         $v0, 0x2020
    ctx->pc = 0x148c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8224 << 16));
    // 0x148c58: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x148c58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x148c5c: 0x344bf0f0  ori         $t3, $v0, 0xF0F0
    ctx->pc = 0x148c5cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61680);
    // 0x148c60: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x148c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x148c64: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x148c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x148c68: 0xc069678  jal         func_1A59E0
    ctx->pc = 0x148C68u;
    SET_GPR_U32(ctx, 31, 0x148C70u);
    ctx->pc = 0x148C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148C68u;
    // 0x148c6c: 0x24471284  addiu       $a3, $v0, 0x1284 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4740));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A59E0u, 0x148C68u, 0x148C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148C70u;
label_148c70:
    // 0x148c70: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x148C70u;
    {
        const bool branch_taken_0x148c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148c70) {
            ctx->pc = 0x148CD8u;
            goto label_148cd8;
        }
    }
    ctx->pc = 0x148C78u;
label_148c78:
    // 0x148c78: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x148C78u;
    SET_GPR_U32(ctx, 31, 0x148C80u);
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x148C78u, 0x148C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148C80u;
label_148c80:
    // 0x148c80: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x148c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x148c84: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x148c84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x148c88: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x148c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x148c8c: 0x26c5ff90  addiu       $a1, $s6, -0x70
    ctx->pc = 0x148c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967184));
    // 0x148c90: 0x27a200f8  addiu       $v0, $sp, 0xF8
    ctx->pc = 0x148c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x148c94: 0x42240  sll         $a0, $a0, 9
    ctx->pc = 0x148c94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 9));
    // 0x148c98: 0x2443821  addu        $a3, $s2, $a0
    ctx->pc = 0x148c98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x148c9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x148c9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148ca0: 0x2404ffec  addiu       $a0, $zero, -0x14
    ctx->pc = 0x148ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967276));
    // 0x148ca4: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x148ca4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x148ca8: 0x2409001a  addiu       $t1, $zero, 0x1A
    ctx->pc = 0x148ca8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x148cac: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x148cacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x148cb0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x148cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x148cb4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x148cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x148cb8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x148cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x148cbc: 0x3c0220ff  lui         $v0, 0x20FF
    ctx->pc = 0x148cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8447 << 16));
    // 0x148cc0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x148cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x148cc4: 0x344bffff  ori         $t3, $v0, 0xFFFF
    ctx->pc = 0x148cc4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x148cc8: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x148cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x148ccc: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x148cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x148cd0: 0xc069678  jal         func_1A59E0
    ctx->pc = 0x148CD0u;
    SET_GPR_U32(ctx, 31, 0x148CD8u);
    ctx->pc = 0x148CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148CD0u;
    // 0x148cd4: 0x24471284  addiu       $a3, $v0, 0x1284 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4740));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A59E0u, 0x148CD0u, 0x148CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148CD8u;
label_148cd8:
    // 0x148cd8: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x148cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x148cdc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x148cdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x148ce0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x148ce0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x148ce4: 0x2694002c  addiu       $s4, $s4, 0x2C
    ctx->pc = 0x148ce4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
    // 0x148ce8: 0x26f70030  addiu       $s7, $s7, 0x30
    ctx->pc = 0x148ce8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 48));
    // 0x148cec: 0x24420700  addiu       $v0, $v0, 0x700
    ctx->pc = 0x148cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1792));
    // 0x148cf0: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x148cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x148cf4: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x148cf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x148cf8: 0x1440febe  bnez        $v0, . + 4 + (-0x142 << 2)
    ctx->pc = 0x148CF8u;
    {
        const bool branch_taken_0x148cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x148CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148CF8u;
        // 0x148cfc: 0x26d60070  addiu       $s6, $s6, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148cf8) {
            ctx->pc = 0x1487F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1487f4;
        }
    }
    ctx->pc = 0x148D00u;
    // 0x148d00: 0x26040878  addiu       $a0, $s0, 0x878
    ctx->pc = 0x148d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2168));
    // 0x148d04: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x148D04u;
    SET_GPR_U32(ctx, 31, 0x148D0Cu);
    ctx->pc = 0x148D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148D04u;
    // 0x148d08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x148D04u, 0x148D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148D0Cu;
label_148d0c:
    // 0x148d0c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x148D0Cu;
    SET_GPR_U32(ctx, 31, 0x148D14u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x148D0Cu, 0x148D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148D14u;
label_148d14:
    // 0x148d14: 0xc051ac4  jal         func_146B10
    ctx->pc = 0x148D14u;
    SET_GPR_U32(ctx, 31, 0x148D1Cu);
    ctx->pc = 0x148D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148D14u;
    // 0x148d18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146B10u, 0x148D14u, 0x148D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148D1Cu;
label_148d1c:
    // 0x148d1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x148d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148d20: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x148D20u;
    SET_GPR_U32(ctx, 31, 0x148D28u);
    ctx->pc = 0x148D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148D20u;
    // 0x148d24: 0x26040878  addiu       $a0, $s0, 0x878 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x148D20u, 0x148D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148D28u;
label_148d28:
    // 0x148d28: 0xc050acc  jal         func_142B30
    ctx->pc = 0x148D28u;
    SET_GPR_U32(ctx, 31, 0x148D30u);
    ctx->pc = 0x148D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148D28u;
    // 0x148d2c: 0x26040878  addiu       $a0, $s0, 0x878 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x148D28u, 0x148D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148D30u;
label_148d30:
    // 0x148d30: 0x26060624  addiu       $a2, $s0, 0x624
    ctx->pc = 0x148d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1572));
    // 0x148d34: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x148d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_148d38:
    // 0x148d38: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x148d38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148d3c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x148d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x148d40: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x148d40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x148d44: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x148d44u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x148d48: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x148d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x148d4c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x148d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x148d50: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x148D50u;
    {
        const bool branch_taken_0x148d50 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x148D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148D50u;
        // 0x148d54: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148d50) {
            ctx->pc = 0x148D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148d38;
        }
    }
    ctx->pc = 0x148D58u;
    // 0x148d58: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x148d58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x148d5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x148d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148d60: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x148D60u;
    SET_GPR_U32(ctx, 31, 0x148D68u);
    ctx->pc = 0x148D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148D60u;
    // 0x148d64: 0x24848370  addiu       $a0, $a0, -0x7C90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x148D60u, 0x148D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148D68u;
label_148d68:
    // 0x148d68: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x148d68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x148d6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x148d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148d70: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x148D70u;
    SET_GPR_U32(ctx, 31, 0x148D78u);
    ctx->pc = 0x148D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148D70u;
    // 0x148d74: 0x248482c0  addiu       $a0, $a0, -0x7D40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x148D70u, 0x148D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148D78u;
label_148d78:
    // 0x148d78: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x148d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_148d7c:
    // 0x148d7c: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x148d7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x148d80: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x148d80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x148d84: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x148d84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x148d88: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x148d88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x148d8c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x148d8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x148d90: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x148d90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x148d94: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x148d94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x148d98: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x148d98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x148d9c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x148d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x148da0: 0x3e00008  jr          $ra
    ctx->pc = 0x148DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x148DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148DA0u;
        // 0x148da4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148DA8u;
    // 0x148da8: 0x0  nop
    ctx->pc = 0x148da8u;
    // NOP
    // 0x148dac: 0x0  nop
    ctx->pc = 0x148dacu;
    // NOP
    ctx->pc = 0x148db0u;
}
