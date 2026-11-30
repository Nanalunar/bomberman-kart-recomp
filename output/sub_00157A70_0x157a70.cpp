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

// Function: sub_00157A70
// Address: 0x157a70 - 0x157ea0
void sub_00157A70_0x157a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157A70_0x157a70");
#endif

    switch (ctx->pc) {
        case 0x157aa0u: goto label_157aa0;
        case 0x157aa8u: goto label_157aa8;
        case 0x157ac0u: goto label_157ac0;
        case 0x157accu: goto label_157acc;
        case 0x157ad8u: goto label_157ad8;
        case 0x157ae4u: goto label_157ae4;
        case 0x157aecu: goto label_157aec;
        case 0x157afcu: goto label_157afc;
        case 0x157b10u: goto label_157b10;
        case 0x157b18u: goto label_157b18;
        case 0x157b24u: goto label_157b24;
        case 0x157b5cu: goto label_157b5c;
        case 0x157b88u: goto label_157b88;
        case 0x157bb4u: goto label_157bb4;
        case 0x157bd0u: goto label_157bd0;
        case 0x157bd8u: goto label_157bd8;
        case 0x157bf8u: goto label_157bf8;
        case 0x157c04u: goto label_157c04;
        case 0x157c20u: goto label_157c20;
        case 0x157c38u: goto label_157c38;
        case 0x157c40u: goto label_157c40;
        case 0x157c4cu: goto label_157c4c;
        case 0x157c54u: goto label_157c54;
        case 0x157c5cu: goto label_157c5c;
        case 0x157c68u: goto label_157c68;
        case 0x157c80u: goto label_157c80;
        case 0x157c88u: goto label_157c88;
        case 0x157cb8u: goto label_157cb8;
        case 0x157cd0u: goto label_157cd0;
        case 0x157cdcu: goto label_157cdc;
        case 0x157d58u: goto label_157d58;
        case 0x157d60u: goto label_157d60;
        case 0x157d6cu: goto label_157d6c;
        case 0x157d84u: goto label_157d84;
        case 0x157d8cu: goto label_157d8c;
        case 0x157dbcu: goto label_157dbc;
        case 0x157dc4u: goto label_157dc4;
        case 0x157dd0u: goto label_157dd0;
        case 0x157e1cu: goto label_157e1c;
        case 0x157e2cu: goto label_157e2c;
        case 0x157e64u: goto label_157e64;
        case 0x157e6cu: goto label_157e6c;
        case 0x157e78u: goto label_157e78;
        default: break;
    }

    ctx->pc = 0x157a70u;

    // 0x157a70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x157a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x157a74: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x157a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x157a78: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x157a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x157a7c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x157a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x157a80: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x157a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x157a84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x157a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x157a88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x157a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x157a8c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x157a8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157a90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x157a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x157a94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x157a94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157a98: 0xc046658  jal         func_119960
    ctx->pc = 0x157A98u;
    SET_GPR_U32(ctx, 31, 0x157AA0u);
    ctx->pc = 0x157A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157A98u;
    // 0x157a9c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x157A98u, 0x157AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157AA0u;
label_157aa0:
    // 0x157aa0: 0xc04665c  jal         func_119970
    ctx->pc = 0x157AA0u;
    SET_GPR_U32(ctx, 31, 0x157AA8u);
    ctx->pc = 0x157AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157AA0u;
    // 0x157aa4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x157AA0u, 0x157AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157AA8u;
label_157aa8:
    // 0x157aa8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x157aa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157aac: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x157aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x157ab0: 0xdf8281b8  ld          $v0, -0x7E48($gp)
    ctx->pc = 0x157ab0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294934968)));
    // 0x157ab4: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x157ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x157ab8: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x157AB8u;
    SET_GPR_U32(ctx, 31, 0x157AC0u);
    ctx->pc = 0x157ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157AB8u;
    // 0x157abc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x157AB8u, 0x157AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157AC0u;
label_157ac0:
    // 0x157ac0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x157ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x157ac4: 0xc0599a4  jal         func_166690
    ctx->pc = 0x157AC4u;
    SET_GPR_U32(ctx, 31, 0x157ACCu);
    ctx->pc = 0x157AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157AC4u;
    // 0x157ac8: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x157AC4u, 0x157ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157ACCu;
label_157acc:
    // 0x157acc: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x157accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x157ad0: 0xc0599a4  jal         func_166690
    ctx->pc = 0x157AD0u;
    SET_GPR_U32(ctx, 31, 0x157AD8u);
    ctx->pc = 0x157AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157AD0u;
    // 0x157ad4: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x157AD0u, 0x157AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157AD8u;
label_157ad8:
    // 0x157ad8: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x157ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x157adc: 0xc0599a4  jal         func_166690
    ctx->pc = 0x157ADCu;
    SET_GPR_U32(ctx, 31, 0x157AE4u);
    ctx->pc = 0x157AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157ADCu;
    // 0x157ae0: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x157ADCu, 0x157AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157AE4u;
label_157ae4:
    // 0x157ae4: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x157AE4u;
    SET_GPR_U32(ctx, 31, 0x157AECu);
    ctx->pc = 0x157AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157AE4u;
    // 0x157ae8: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x157AE4u, 0x157AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157AECu;
label_157aec:
    // 0x157aec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x157aecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x157af0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x157af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x157af4: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x157AF4u;
    SET_GPR_U32(ctx, 31, 0x157AFCu);
    ctx->pc = 0x157AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157AF4u;
    // 0x157af8: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x157AF4u, 0x157AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157AFCu;
label_157afc:
    // 0x157afc: 0x2629824  and         $s3, $s3, $v0
    ctx->pc = 0x157afcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x157b00: 0x126000dd  beqz        $s3, . + 4 + (0xDD << 2)
    ctx->pc = 0x157B00u;
    {
        const bool branch_taken_0x157b00 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x157b00) {
            ctx->pc = 0x157E78u;
            goto label_157e78;
        }
    }
    ctx->pc = 0x157B08u;
    // 0x157b08: 0xc0595e4  jal         func_165790
    ctx->pc = 0x157B08u;
    SET_GPR_U32(ctx, 31, 0x157B10u);
    ctx->pc = 0x165790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165790u, 0x157B08u, 0x157B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157B10u;
label_157b10:
    // 0x157b10: 0xc057154  jal         func_15C550
    ctx->pc = 0x157B10u;
    SET_GPR_U32(ctx, 31, 0x157B18u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x157B10u, 0x157B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157B18u;
label_157b18:
    // 0x157b18: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x157b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x157b1c: 0xc0510c8  jal         func_144320
    ctx->pc = 0x157B1Cu;
    SET_GPR_U32(ctx, 31, 0x157B24u);
    ctx->pc = 0x157B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157B1Cu;
    // 0x157b20: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x157B1Cu, 0x157B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157B24u;
label_157b24:
    // 0x157b24: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x157b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x157b28: 0x3403fef0  ori         $v1, $zero, 0xFEF0
    ctx->pc = 0x157b28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65264);
    // 0x157b2c: 0xa7a20082  sh          $v0, 0x82($sp)
    ctx->pc = 0x157b2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 130), (uint16_t)GPR_U32(ctx, 2));
    // 0x157b30: 0x24020120  addiu       $v0, $zero, 0x120
    ctx->pc = 0x157b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x157b34: 0xa7a30080  sh          $v1, 0x80($sp)
    ctx->pc = 0x157b34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 3));
    // 0x157b38: 0xa7a20088  sh          $v0, 0x88($sp)
    ctx->pc = 0x157b38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x157b3c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x157b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x157b40: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x157b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x157b44: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x157b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x157b48: 0xa7a2008a  sh          $v0, 0x8A($sp)
    ctx->pc = 0x157b48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 138), (uint16_t)GPR_U32(ctx, 2));
    // 0x157b4c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x157b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x157b50: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x157b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x157b54: 0xc04665c  jal         func_119970
    ctx->pc = 0x157B54u;
    SET_GPR_U32(ctx, 31, 0x157B5Cu);
    ctx->pc = 0x157B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157B54u;
    // 0x157b58: 0xa7a20090  sh          $v0, 0x90($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x157B54u, 0x157B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157B5Cu;
label_157b5c:
    // 0x157b5c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x157B5Cu;
    {
        const bool branch_taken_0x157b5c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x157B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B5Cu;
        // 0x157b60: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157b5c) {
            ctx->pc = 0x157B6Cu;
            goto label_157b6c;
        }
    }
    ctx->pc = 0x157B64u;
    // 0x157b64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x157b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x157b68: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x157b68u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_157b6c:
    // 0x157b6c: 0x24620068  addiu       $v0, $v1, 0x68
    ctx->pc = 0x157b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 104));
    // 0x157b70: 0xa7a20092  sh          $v0, 0x92($sp)
    ctx->pc = 0x157b70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 146), (uint16_t)GPR_U32(ctx, 2));
    // 0x157b74: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x157b74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x157b78: 0x24020257  addiu       $v0, $zero, 0x257
    ctx->pc = 0x157b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 599));
    // 0x157b7c: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x157b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x157b80: 0xc04665c  jal         func_119970
    ctx->pc = 0x157B80u;
    SET_GPR_U32(ctx, 31, 0x157B88u);
    ctx->pc = 0x157B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157B80u;
    // 0x157b84: 0xa7a20098  sh          $v0, 0x98($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x157B80u, 0x157B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157B88u;
label_157b88:
    // 0x157b88: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x157B88u;
    {
        const bool branch_taken_0x157b88 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x157B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B88u;
        // 0x157b8c: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157b88) {
            ctx->pc = 0x157B98u;
            goto label_157b98;
        }
    }
    ctx->pc = 0x157B90u;
    // 0x157b90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x157b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x157b94: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x157b94u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_157b98:
    // 0x157b98: 0x246200b4  addiu       $v0, $v1, 0xB4
    ctx->pc = 0x157b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 180));
    // 0x157b9c: 0xa7a2009a  sh          $v0, 0x9A($sp)
    ctx->pc = 0x157b9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 154), (uint16_t)GPR_U32(ctx, 2));
    // 0x157ba0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x157ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x157ba4: 0x3c021084  lui         $v0, 0x1084
    ctx->pc = 0x157ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4228 << 16));
    // 0x157ba8: 0xafa3009c  sw          $v1, 0x9C($sp)
    ctx->pc = 0x157ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
    // 0x157bac: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x157BACu;
    SET_GPR_U32(ctx, 31, 0x157BB4u);
    ctx->pc = 0x157BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157BACu;
    // 0x157bb0: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x157BACu, 0x157BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157BB4u;
label_157bb4:
    // 0x157bb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x157bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157bb8: 0x2644004c  addiu       $a0, $s2, 0x4C
    ctx->pc = 0x157bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
    // 0x157bbc: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x157bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x157bc0: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x157bc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x157bc4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x157bc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157bc8: 0xc07dc74  jal         func_1F71D0
    ctx->pc = 0x157BC8u;
    SET_GPR_U32(ctx, 31, 0x157BD0u);
    ctx->pc = 0x157BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157BC8u;
    // 0x157bcc: 0x27a900a8  addiu       $t1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F71D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F71D0u, 0x157BC8u, 0x157BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157BD0u;
label_157bd0:
    // 0x157bd0: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x157BD0u;
    SET_GPR_U32(ctx, 31, 0x157BD8u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x157BD0u, 0x157BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157BD8u;
label_157bd8:
    // 0x157bd8: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x157bd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x157bdc: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x157BDCu;
    {
        const bool branch_taken_0x157bdc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x157BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157BDCu;
        // 0x157be0: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157bdc) {
            ctx->pc = 0x157BE8u;
            goto label_157be8;
        }
    }
    ctx->pc = 0x157BE4u;
    // 0x157be4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x157be4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_157be8:
    // 0x157be8: 0x8e4233e4  lw          $v0, 0x33E4($s2)
    ctx->pc = 0x157be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 13284)));
    // 0x157bec: 0x2644004c  addiu       $a0, $s2, 0x4C
    ctx->pc = 0x157becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
    // 0x157bf0: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x157BF0u;
    SET_GPR_U32(ctx, 31, 0x157BF8u);
    ctx->pc = 0x157BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157BF0u;
    // 0x157bf4: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x157BF0u, 0x157BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157BF8u;
label_157bf8:
    // 0x157bf8: 0x3c021084  lui         $v0, 0x1084
    ctx->pc = 0x157bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4228 << 16));
    // 0x157bfc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x157BFCu;
    SET_GPR_U32(ctx, 31, 0x157C04u);
    ctx->pc = 0x157C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157BFCu;
    // 0x157c00: 0x34440002  ori         $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x157BFCu, 0x157C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157C04u;
label_157c04:
    // 0x157c04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x157c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157c08: 0x2644108c  addiu       $a0, $s2, 0x108C
    ctx->pc = 0x157c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4236));
    // 0x157c0c: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x157c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x157c10: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x157c10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x157c14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x157c14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157c18: 0xc07dc74  jal         func_1F71D0
    ctx->pc = 0x157C18u;
    SET_GPR_U32(ctx, 31, 0x157C20u);
    ctx->pc = 0x157C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157C18u;
    // 0x157c1c: 0x27a900a8  addiu       $t1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F71D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F71D0u, 0x157C18u, 0x157C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157C20u;
label_157c20:
    // 0x157c20: 0x8e4333e4  lw          $v1, 0x33E4($s2)
    ctx->pc = 0x157c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 13284)));
    // 0x157c24: 0x2644108c  addiu       $a0, $s2, 0x108C
    ctx->pc = 0x157c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4236));
    // 0x157c28: 0x8e423418  lw          $v0, 0x3418($s2)
    ctx->pc = 0x157c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 13336)));
    // 0x157c2c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x157c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157c30: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x157C30u;
    SET_GPR_U32(ctx, 31, 0x157C38u);
    ctx->pc = 0x157C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157C30u;
    // 0x157c34: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x157C30u, 0x157C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157C38u;
label_157c38:
    // 0x157c38: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x157C38u;
    SET_GPR_U32(ctx, 31, 0x157C40u);
    ctx->pc = 0x157C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157C38u;
    // 0x157c3c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x157C38u, 0x157C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157C40u;
label_157c40:
    // 0x157c40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x157c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157c44: 0xc050a90  jal         func_142A40
    ctx->pc = 0x157C44u;
    SET_GPR_U32(ctx, 31, 0x157C4Cu);
    ctx->pc = 0x157C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157C44u;
    // 0x157c48: 0x26442cfc  addiu       $a0, $s2, 0x2CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 11516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x157C44u, 0x157C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157C4Cu;
label_157c4c:
    // 0x157c4c: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x157C4Cu;
    SET_GPR_U32(ctx, 31, 0x157C54u);
    ctx->pc = 0x157C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157C4Cu;
    // 0x157c50: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x157C4Cu, 0x157C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157C54u;
label_157c54:
    // 0x157c54: 0xc044706  jal         func_111C18
    ctx->pc = 0x157C54u;
    SET_GPR_U32(ctx, 31, 0x157C5Cu);
    ctx->pc = 0x157C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157C54u;
    // 0x157c58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x157C54u, 0x157C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157C5Cu;
label_157c5c:
    // 0x157c5c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x157c5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157c60: 0xc0500c4  jal         func_140310
    ctx->pc = 0x157C60u;
    SET_GPR_U32(ctx, 31, 0x157C68u);
    ctx->pc = 0x157C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157C60u;
    // 0x157c64: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x157C60u, 0x157C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157C68u;
label_157c68:
    // 0x157c68: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x157c68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x157c6c: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x157c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x157c70: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x157C70u;
    {
        const bool branch_taken_0x157c70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x157C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157C70u;
        // 0x157c74: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157c70) {
            ctx->pc = 0x157CACu;
            goto label_157cac;
        }
    }
    ctx->pc = 0x157C78u;
    // 0x157c78: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x157c78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157c7c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x157c7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_157c80:
    // 0x157c80: 0xc0599dc  jal         func_166770
    ctx->pc = 0x157C80u;
    SET_GPR_U32(ctx, 31, 0x157C88u);
    ctx->pc = 0x157C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157C80u;
    // 0x157c84: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x157C80u, 0x157C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157C88u;
label_157c88:
    // 0x157c88: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x157c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x157c8c: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x157c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x157c90: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x157c90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x157c94: 0x26b50050  addiu       $s5, $s5, 0x50
    ctx->pc = 0x157c94u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
    // 0x157c98: 0x274102a  slt         $v0, $s3, $s4
    ctx->pc = 0x157c98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x157c9c: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x157c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x157ca0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x157ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x157ca4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x157CA4u;
    {
        const bool branch_taken_0x157ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x157CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157CA4u;
        // 0x157ca8: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157ca4) {
            ctx->pc = 0x157C80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157c80;
        }
    }
    ctx->pc = 0x157CACu;
label_157cac:
    // 0x157cac: 0x0  nop
    ctx->pc = 0x157cacu;
    // NOP
    // 0x157cb0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x157CB0u;
    SET_GPR_U32(ctx, 31, 0x157CB8u);
    ctx->pc = 0x157CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157CB0u;
    // 0x157cb4: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x157CB0u, 0x157CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157CB8u;
label_157cb8:
    // 0x157cb8: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x157cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x157cbc: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x157cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x157cc0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x157CC0u;
    {
        const bool branch_taken_0x157cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x157CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157CC0u;
        // 0x157cc4: 0x3c041086  lui         $a0, 0x1086 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4230 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157cc0) {
            ctx->pc = 0x157D50u;
            goto label_157d50;
        }
    }
    ctx->pc = 0x157CC8u;
    // 0x157cc8: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x157CC8u;
    SET_GPR_U32(ctx, 31, 0x157CD0u);
    ctx->pc = 0x157CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157CC8u;
    // 0x157ccc: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x157CC8u, 0x157CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157CD0u;
label_157cd0:
    // 0x157cd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x157cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157cd4: 0xc044710  jal         func_111C40
    ctx->pc = 0x157CD4u;
    SET_GPR_U32(ctx, 31, 0x157CDCu);
    ctx->pc = 0x157CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157CD4u;
    // 0x157cd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x157CD4u, 0x157CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157CDCu;
label_157cdc:
    // 0x157cdc: 0xa6402ce4  sh          $zero, 0x2CE4($s2)
    ctx->pc = 0x157cdcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 11492), (uint16_t)GPR_U32(ctx, 0));
    // 0x157ce0: 0x102023  negu        $a0, $s0
    ctx->pc = 0x157ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x157ce4: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x157ce4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x157ce8: 0x111823  negu        $v1, $s1
    ctx->pc = 0x157ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x157cec: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x157cecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x157cf0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x157cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157cf4: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x157cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x157cf8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x157cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x157cfc: 0xa6462cee  sh          $a2, 0x2CEE($s2)
    ctx->pc = 0x157cfcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 11502), (uint16_t)GPR_U32(ctx, 6));
    // 0x157d00: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x157d00u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x157d04: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x157d04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x157d08: 0xa6462cf0  sh          $a2, 0x2CF0($s2)
    ctx->pc = 0x157d08u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 11504), (uint16_t)GPR_U32(ctx, 6));
    // 0x157d0c: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x157d0cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x157d10: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x157d10u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x157d14: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x157d14u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x157d18: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x157d18u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x157d1c: 0xa6462cf2  sh          $a2, 0x2CF2($s2)
    ctx->pc = 0x157d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 11506), (uint16_t)GPR_U32(ctx, 6));
    // 0x157d20: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x157d20u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x157d24: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x157d24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x157d28: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x157d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x157d2c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x157d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x157d30: 0xa6422cf4  sh          $v0, 0x2CF4($s2)
    ctx->pc = 0x157d30u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 11508), (uint16_t)GPR_U32(ctx, 2));
    // 0x157d34: 0xa6452ce6  sh          $a1, 0x2CE6($s2)
    ctx->pc = 0x157d34u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 11494), (uint16_t)GPR_U32(ctx, 5));
    // 0x157d38: 0xa6442ce8  sh          $a0, 0x2CE8($s2)
    ctx->pc = 0x157d38u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 11496), (uint16_t)GPR_U32(ctx, 4));
    // 0x157d3c: 0xa6402cf6  sh          $zero, 0x2CF6($s2)
    ctx->pc = 0x157d3cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 11510), (uint16_t)GPR_U32(ctx, 0));
    // 0x157d40: 0xa2402cf8  sb          $zero, 0x2CF8($s2)
    ctx->pc = 0x157d40u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 11512), (uint8_t)GPR_U32(ctx, 0));
    // 0x157d44: 0xa2402cf9  sb          $zero, 0x2CF9($s2)
    ctx->pc = 0x157d44u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 11513), (uint8_t)GPR_U32(ctx, 0));
    // 0x157d48: 0xa6432cfa  sh          $v1, 0x2CFA($s2)
    ctx->pc = 0x157d48u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 11514), (uint16_t)GPR_U32(ctx, 3));
    // 0x157d4c: 0x3c041086  lui         $a0, 0x1086
    ctx->pc = 0x157d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4230 << 16));
label_157d50:
    // 0x157d50: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x157D50u;
    SET_GPR_U32(ctx, 31, 0x157D58u);
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x157D50u, 0x157D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157D58u;
label_157d58:
    // 0x157d58: 0xc044706  jal         func_111C18
    ctx->pc = 0x157D58u;
    SET_GPR_U32(ctx, 31, 0x157D60u);
    ctx->pc = 0x157D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157D58u;
    // 0x157d5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x157D58u, 0x157D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157D60u;
label_157d60:
    // 0x157d60: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x157d60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157d64: 0xc0500c4  jal         func_140310
    ctx->pc = 0x157D64u;
    SET_GPR_U32(ctx, 31, 0x157D6Cu);
    ctx->pc = 0x157D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157D64u;
    // 0x157d68: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x157D64u, 0x157D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157D6Cu;
label_157d6c:
    // 0x157d6c: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x157d6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x157d70: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x157d70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    // 0x157d74: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x157D74u;
    {
        const bool branch_taken_0x157d74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x157D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157D74u;
        // 0x157d78: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157d74) {
            ctx->pc = 0x157DB0u;
            goto label_157db0;
        }
    }
    ctx->pc = 0x157D7Cu;
    // 0x157d7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x157d7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157d80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x157d80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_157d84:
    // 0x157d84: 0xc0599dc  jal         func_166770
    ctx->pc = 0x157D84u;
    SET_GPR_U32(ctx, 31, 0x157D8Cu);
    ctx->pc = 0x157D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157D84u;
    // 0x157d88: 0x3c041086  lui         $a0, 0x1086 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4230 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x157D84u, 0x157D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157D8Cu;
label_157d8c:
    // 0x157d8c: 0x8e430030  lw          $v1, 0x30($s2)
    ctx->pc = 0x157d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x157d90: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x157d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x157d94: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x157d94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x157d98: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x157d98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x157d9c: 0x293102a  slt         $v0, $s4, $s3
    ctx->pc = 0x157d9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x157da0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x157da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x157da4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x157da4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x157da8: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x157DA8u;
    {
        const bool branch_taken_0x157da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x157DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157DA8u;
        // 0x157dac: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157da8) {
            ctx->pc = 0x157D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157d84;
        }
    }
    ctx->pc = 0x157DB0u;
label_157db0:
    // 0x157db0: 0x26442cfc  addiu       $a0, $s2, 0x2CFC
    ctx->pc = 0x157db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 11516));
    // 0x157db4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x157DB4u;
    SET_GPR_U32(ctx, 31, 0x157DBCu);
    ctx->pc = 0x157DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157DB4u;
    // 0x157db8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x157DB4u, 0x157DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157DBCu;
label_157dbc:
    // 0x157dbc: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x157DBCu;
    SET_GPR_U32(ctx, 31, 0x157DC4u);
    ctx->pc = 0x157DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157DBCu;
    // 0x157dc0: 0x3c041086  lui         $a0, 0x1086 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4230 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x157DBCu, 0x157DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157DC4u;
label_157dc4:
    // 0x157dc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x157dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157dc8: 0xc044710  jal         func_111C40
    ctx->pc = 0x157DC8u;
    SET_GPR_U32(ctx, 31, 0x157DD0u);
    ctx->pc = 0x157DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157DC8u;
    // 0x157dcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x157DC8u, 0x157DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157DD0u;
label_157dd0:
    // 0x157dd0: 0xa6400034  sh          $zero, 0x34($s2)
    ctx->pc = 0x157dd0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x157dd4: 0x26442cfc  addiu       $a0, $s2, 0x2CFC
    ctx->pc = 0x157dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 11516));
    // 0x157dd8: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x157dd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x157ddc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x157ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x157de0: 0xa643003e  sh          $v1, 0x3E($s2)
    ctx->pc = 0x157de0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 62), (uint16_t)GPR_U32(ctx, 3));
    // 0x157de4: 0x8443000e  lh          $v1, 0xE($v0)
    ctx->pc = 0x157de4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x157de8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x157de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x157dec: 0xa6430040  sh          $v1, 0x40($s2)
    ctx->pc = 0x157decu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 64), (uint16_t)GPR_U32(ctx, 3));
    // 0x157df0: 0x84450010  lh          $a1, 0x10($v0)
    ctx->pc = 0x157df0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x157df4: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x157df4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x157df8: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x157df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x157dfc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x157dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x157e00: 0xa6430042  sh          $v1, 0x42($s2)
    ctx->pc = 0x157e00u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 66), (uint16_t)GPR_U32(ctx, 3));
    // 0x157e04: 0x84430012  lh          $v1, 0x12($v0)
    ctx->pc = 0x157e04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x157e08: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x157e08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x157e0c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x157e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x157e10: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x157e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x157e14: 0xc050acc  jal         func_142B30
    ctx->pc = 0x157E14u;
    SET_GPR_U32(ctx, 31, 0x157E1Cu);
    ctx->pc = 0x157E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157E14u;
    // 0x157e18: 0xa6420044  sh          $v0, 0x44($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x157E14u, 0x157E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157E1Cu;
label_157e1c:
    // 0x157e1c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x157e1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x157e20: 0x26442cfc  addiu       $a0, $s2, 0x2CFC
    ctx->pc = 0x157e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 11516));
    // 0x157e24: 0xc050acc  jal         func_142B30
    ctx->pc = 0x157E24u;
    SET_GPR_U32(ctx, 31, 0x157E2Cu);
    ctx->pc = 0x157E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157E24u;
    // 0x157e28: 0xa6420036  sh          $v0, 0x36($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 54), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x157E24u, 0x157E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157E2Cu;
label_157e2c:
    // 0x157e2c: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x157e2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x157e30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x157e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157e34: 0x26442d20  addiu       $a0, $s2, 0x2D20
    ctx->pc = 0x157e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 11552));
    // 0x157e38: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x157e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x157e3c: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x157e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x157e40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x157e40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157e44: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x157e44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x157e48: 0xa6430038  sh          $v1, 0x38($s2)
    ctx->pc = 0x157e48u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x157e4c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x157e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x157e50: 0xa6400046  sh          $zero, 0x46($s2)
    ctx->pc = 0x157e50u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x157e54: 0xa2460048  sb          $a2, 0x48($s2)
    ctx->pc = 0x157e54u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 72), (uint8_t)GPR_U32(ctx, 6));
    // 0x157e58: 0xa2400049  sb          $zero, 0x49($s2)
    ctx->pc = 0x157e58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x157e5c: 0xc052e24  jal         func_14B890
    ctx->pc = 0x157E5Cu;
    SET_GPR_U32(ctx, 31, 0x157E64u);
    ctx->pc = 0x157E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157E5Cu;
    // 0x157e60: 0xa642004a  sh          $v0, 0x4A($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 74), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x157E5Cu, 0x157E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157E64u;
label_157e64:
    // 0x157e64: 0xc051c40  jal         func_147100
    ctx->pc = 0x157E64u;
    SET_GPR_U32(ctx, 31, 0x157E6Cu);
    ctx->pc = 0x157E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157E64u;
    // 0x157e68: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147100u, 0x157E64u, 0x157E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157E6Cu;
label_157e6c:
    // 0x157e6c: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x157e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x157e70: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x157E70u;
    SET_GPR_U32(ctx, 31, 0x157E78u);
    ctx->pc = 0x157E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157E70u;
    // 0x157e74: 0x24847680  addiu       $a0, $a0, 0x7680 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x157E70u, 0x157E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157E78u;
label_157e78:
    // 0x157e78: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x157e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x157e7c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x157e7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x157e80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x157e80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x157e84: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x157e84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x157e88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x157e88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x157e8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x157e8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x157e90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x157e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157e94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x157e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157e98: 0x3e00008  jr          $ra
    ctx->pc = 0x157E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157E98u;
        // 0x157e9c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157EA0u;
}
