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

// Function: sub_00153100
// Address: 0x153100 - 0x153390
void sub_00153100_0x153100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153100_0x153100");
#endif

    switch (ctx->pc) {
        case 0x153114u: goto label_153114;
        case 0x15311cu: goto label_15311c;
        case 0x153140u: goto label_153140;
        case 0x153148u: goto label_153148;
        case 0x153168u: goto label_153168;
        case 0x1531a0u: goto label_1531a0;
        case 0x1531a8u: goto label_1531a8;
        case 0x1531bcu: goto label_1531bc;
        case 0x1531d8u: goto label_1531d8;
        case 0x1531f8u: goto label_1531f8;
        case 0x153218u: goto label_153218;
        case 0x153220u: goto label_153220;
        case 0x153234u: goto label_153234;
        case 0x153264u: goto label_153264;
        case 0x153284u: goto label_153284;
        case 0x1532c0u: goto label_1532c0;
        case 0x153308u: goto label_153308;
        case 0x15331cu: goto label_15331c;
        case 0x153328u: goto label_153328;
        case 0x153348u: goto label_153348;
        case 0x153364u: goto label_153364;
        case 0x153374u: goto label_153374;
        default: break;
    }

    ctx->pc = 0x153100u;

    // 0x153100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x153100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x153104: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x153104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x153108: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x153108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15310c: 0xc046658  jal         func_119960
    ctx->pc = 0x15310Cu;
    SET_GPR_U32(ctx, 31, 0x153114u);
    ctx->pc = 0x153110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15310Cu;
    // 0x153110: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x15310Cu, 0x153114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153114u;
label_153114:
    // 0x153114: 0xc04665c  jal         func_119970
    ctx->pc = 0x153114u;
    SET_GPR_U32(ctx, 31, 0x15311Cu);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x153114u, 0x15311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15311Cu;
label_15311c:
    // 0x15311c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15311cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x153120: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x153120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153124: 0x8e030478  lw          $v1, 0x478($s0)
    ctx->pc = 0x153124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x153128: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15312c: 0x90631d38  lbu         $v1, 0x1D38($v1)
    ctx->pc = 0x15312cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7480)));
    // 0x153130: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x153130u;
    {
        const bool branch_taken_0x153130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x153134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153130u;
        // 0x153134: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153130) {
            ctx->pc = 0x153148u;
            goto label_153148;
        }
    }
    ctx->pc = 0x153138u;
    // 0x153138: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x153138u;
    SET_GPR_U32(ctx, 31, 0x153140u);
    ctx->pc = 0x15313Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153138u;
    // 0x15313c: 0x24842c30  addiu       $a0, $a0, 0x2C30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x153138u, 0x153140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153140u;
label_153140:
    // 0x153140: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x153140u;
    {
        const bool branch_taken_0x153140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153140u;
        // 0x153144: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153140) {
            ctx->pc = 0x153378u;
            goto label_153378;
        }
    }
    ctx->pc = 0x153148u;
label_153148:
    // 0x153148: 0x8e02047c  lw          $v0, 0x47C($s0)
    ctx->pc = 0x153148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1148)));
    // 0x15314c: 0xae020480  sw          $v0, 0x480($s0)
    ctx->pc = 0x15314cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1152), GPR_U32(ctx, 2));
    // 0x153150: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x153150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x153154: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x153154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x153158: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x153158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15315c: 0x80421d69  lb          $v0, 0x1D69($v0)
    ctx->pc = 0x15315cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7529)));
    // 0x153160: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x153160u;
    SET_GPR_U32(ctx, 31, 0x153168u);
    ctx->pc = 0x153164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153160u;
    // 0x153164: 0xae02047c  sw          $v0, 0x47C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1148), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x153160u, 0x153168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153168u;
label_153168:
    // 0x153168: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x153168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15316c: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x15316Cu;
    {
        const bool branch_taken_0x15316c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15316c) {
            ctx->pc = 0x1531A0u;
            goto label_1531a0;
        }
    }
    ctx->pc = 0x153174u;
    // 0x153174: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x153174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x153178: 0x84421d34  lh          $v0, 0x1D34($v0)
    ctx->pc = 0x153178u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x15317c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x15317Cu;
    {
        const bool branch_taken_0x15317c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15317Cu;
        // 0x153180: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15317c) {
            ctx->pc = 0x153188u;
            goto label_153188;
        }
    }
    ctx->pc = 0x153184u;
    // 0x153184: 0xae02045c  sw          $v0, 0x45C($s0)
    ctx->pc = 0x153184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1116), GPR_U32(ctx, 2));
label_153188:
    // 0x153188: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x153188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15318c: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x15318cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x153190: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x153190u;
    {
        const bool branch_taken_0x153190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153190u;
        // 0x153194: 0x3c02bf80  lui         $v0, 0xBF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153190) {
            ctx->pc = 0x1532A0u;
            goto label_1532a0;
        }
    }
    ctx->pc = 0x153198u;
    // 0x153198: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x153198u;
    {
        const bool branch_taken_0x153198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153198u;
        // 0x15319c: 0xae02045c  sw          $v0, 0x45C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153198) {
            ctx->pc = 0x1532A0u;
            goto label_1532a0;
        }
    }
    ctx->pc = 0x1531A0u;
label_1531a0:
    // 0x1531a0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1531A0u;
    SET_GPR_U32(ctx, 31, 0x1531A8u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1531A0u, 0x1531A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1531A8u;
label_1531a8:
    // 0x1531a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1531a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1531ac: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1531ACu;
    {
        const bool branch_taken_0x1531ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1531ac) {
            ctx->pc = 0x153218u;
            goto label_153218;
        }
    }
    ctx->pc = 0x1531B4u;
    // 0x1531b4: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1531B4u;
    SET_GPR_U32(ctx, 31, 0x1531BCu);
    ctx->pc = 0x1531B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1531B4u;
    // 0x1531b8: 0x8e040478  lw          $a0, 0x478($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1531B4u, 0x1531BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1531BCu;
label_1531bc:
    // 0x1531bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1531bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1531c0: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1531C0u;
    {
        const bool branch_taken_0x1531c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1531c0) {
            ctx->pc = 0x1531F8u;
            goto label_1531f8;
        }
    }
    ctx->pc = 0x1531C8u;
    // 0x1531c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1531C8u;
    {
        const bool branch_taken_0x1531c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1531c8) {
            ctx->pc = 0x1531D8u;
            goto label_1531d8;
        }
    }
    ctx->pc = 0x1531D0u;
    // 0x1531d0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1531D0u;
    {
        const bool branch_taken_0x1531d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1531D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1531D0u;
        // 0x1531d4: 0x8e030480  lw          $v1, 0x480($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1531d0) {
            ctx->pc = 0x1532A4u;
            goto label_1532a4;
        }
    }
    ctx->pc = 0x1531D8u;
label_1531d8:
    // 0x1531d8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1531d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1531dc: 0x84431d34  lh          $v1, 0x1D34($v0)
    ctx->pc = 0x1531dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x1531e0: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x1531e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x1531e4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1531e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1531e8: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1531E8u;
    {
        const bool branch_taken_0x1531e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1531ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1531E8u;
        // 0x1531ec: 0x3c02bf80  lui         $v0, 0xBF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1531e8) {
            ctx->pc = 0x1532A0u;
            goto label_1532a0;
        }
    }
    ctx->pc = 0x1531F0u;
    // 0x1531f0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1531F0u;
    {
        const bool branch_taken_0x1531f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1531F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1531F0u;
        // 0x1531f4: 0xae02045c  sw          $v0, 0x45C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1531f0) {
            ctx->pc = 0x1532A0u;
            goto label_1532a0;
        }
    }
    ctx->pc = 0x1531F8u;
label_1531f8:
    // 0x1531f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1531f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1531fc: 0x84431d34  lh          $v1, 0x1D34($v0)
    ctx->pc = 0x1531fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x153200: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x153200u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x153204: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x153204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x153208: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x153208u;
    {
        const bool branch_taken_0x153208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153208u;
        // 0x15320c: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153208) {
            ctx->pc = 0x1532A0u;
            goto label_1532a0;
        }
    }
    ctx->pc = 0x153210u;
    // 0x153210: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x153210u;
    {
        const bool branch_taken_0x153210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153210u;
        // 0x153214: 0xae02045c  sw          $v0, 0x45C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153210) {
            ctx->pc = 0x1532A0u;
            goto label_1532a0;
        }
    }
    ctx->pc = 0x153218u;
label_153218:
    // 0x153218: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x153218u;
    SET_GPR_U32(ctx, 31, 0x153220u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x153218u, 0x153220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153220u;
label_153220:
    // 0x153220: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x153220u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x153224: 0x1420001e  bnez        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x153224u;
    {
        const bool branch_taken_0x153224 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x153224) {
            ctx->pc = 0x1532A0u;
            goto label_1532a0;
        }
    }
    ctx->pc = 0x15322Cu;
    // 0x15322c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x15322Cu;
    SET_GPR_U32(ctx, 31, 0x153234u);
    ctx->pc = 0x153230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15322Cu;
    // 0x153230: 0x8e040478  lw          $a0, 0x478($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x15322Cu, 0x153234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153234u;
label_153234:
    // 0x153234: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x153234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x153238: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x153238u;
    {
        const bool branch_taken_0x153238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x15323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153238u;
        // 0x15323c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153238) {
            ctx->pc = 0x153284u;
            goto label_153284;
        }
    }
    ctx->pc = 0x153240u;
    // 0x153240: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x153240u;
    {
        const bool branch_taken_0x153240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x153240) {
            ctx->pc = 0x153284u;
            goto label_153284;
        }
    }
    ctx->pc = 0x153248u;
    // 0x153248: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x153248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15324c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x15324Cu;
    {
        const bool branch_taken_0x15324c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x15324c) {
            ctx->pc = 0x153264u;
            goto label_153264;
        }
    }
    ctx->pc = 0x153254u;
    // 0x153254: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x153254u;
    {
        const bool branch_taken_0x153254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x153254) {
            ctx->pc = 0x153264u;
            goto label_153264;
        }
    }
    ctx->pc = 0x15325Cu;
    // 0x15325c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15325Cu;
    {
        const bool branch_taken_0x15325c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15325c) {
            ctx->pc = 0x1532A0u;
            goto label_1532a0;
        }
    }
    ctx->pc = 0x153264u;
label_153264:
    // 0x153264: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x153264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x153268: 0x84431d34  lh          $v1, 0x1D34($v0)
    ctx->pc = 0x153268u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x15326c: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x15326cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x153270: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x153270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x153274: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x153274u;
    {
        const bool branch_taken_0x153274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153274u;
        // 0x153278: 0x3c02bf80  lui         $v0, 0xBF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153274) {
            ctx->pc = 0x1532A0u;
            goto label_1532a0;
        }
    }
    ctx->pc = 0x15327Cu;
    // 0x15327c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x15327Cu;
    {
        const bool branch_taken_0x15327c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15327Cu;
        // 0x153280: 0xae02045c  sw          $v0, 0x45C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15327c) {
            ctx->pc = 0x1532A0u;
            goto label_1532a0;
        }
    }
    ctx->pc = 0x153284u;
label_153284:
    // 0x153284: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x153284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x153288: 0x84431d34  lh          $v1, 0x1D34($v0)
    ctx->pc = 0x153288u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x15328c: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x15328cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x153290: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x153290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x153294: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x153294u;
    {
        const bool branch_taken_0x153294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153294u;
        // 0x153298: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153294) {
            ctx->pc = 0x1532A0u;
            goto label_1532a0;
        }
    }
    ctx->pc = 0x15329Cu;
    // 0x15329c: 0xae02045c  sw          $v0, 0x45C($s0)
    ctx->pc = 0x15329cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1116), GPR_U32(ctx, 2));
label_1532a0:
    // 0x1532a0: 0x8e030480  lw          $v1, 0x480($s0)
    ctx->pc = 0x1532a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1152)));
label_1532a4:
    // 0x1532a4: 0x8e02047c  lw          $v0, 0x47C($s0)
    ctx->pc = 0x1532a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1148)));
    // 0x1532a8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1532A8u;
    {
        const bool branch_taken_0x1532a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1532a8) {
            ctx->pc = 0x1532C0u;
            goto label_1532c0;
        }
    }
    ctx->pc = 0x1532B0u;
    // 0x1532b0: 0x8e020484  lw          $v0, 0x484($s0)
    ctx->pc = 0x1532b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1156)));
    // 0x1532b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1532b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1532b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1532B8u;
    {
        const bool branch_taken_0x1532b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1532BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1532B8u;
        // 0x1532bc: 0xae020484  sw          $v0, 0x484($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1532b8) {
            ctx->pc = 0x1532C4u;
            goto label_1532c4;
        }
    }
    ctx->pc = 0x1532C0u;
label_1532c0:
    // 0x1532c0: 0xae000484  sw          $zero, 0x484($s0)
    ctx->pc = 0x1532c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1156), GPR_U32(ctx, 0));
label_1532c4:
    // 0x1532c4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1532c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1532c8: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x1532c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x1532cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1532ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1532d0: 0x90421d75  lbu         $v0, 0x1D75($v0)
    ctx->pc = 0x1532d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7541)));
    // 0x1532d4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1532D4u;
    {
        const bool branch_taken_0x1532d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1532d4) {
            ctx->pc = 0x153328u;
            goto label_153328;
        }
    }
    ctx->pc = 0x1532DCu;
    // 0x1532dc: 0xae000484  sw          $zero, 0x484($s0)
    ctx->pc = 0x1532dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1156), GPR_U32(ctx, 0));
    // 0x1532e0: 0x3402a000  ori         $v0, $zero, 0xA000
    ctx->pc = 0x1532e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x1532e4: 0xae020458  sw          $v0, 0x458($s0)
    ctx->pc = 0x1532e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1112), GPR_U32(ctx, 2));
    // 0x1532e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1532e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1532ec: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1532ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1532f0: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x1532f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x1532f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1532f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1532f8: 0xa0441d44  sb          $a0, 0x1D44($v0)
    ctx->pc = 0x1532f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7492), (uint8_t)GPR_U32(ctx, 4));
    // 0x1532fc: 0x8e05047c  lw          $a1, 0x47C($s0)
    ctx->pc = 0x1532fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1148)));
    // 0x153300: 0xc051b48  jal         func_146D20
    ctx->pc = 0x153300u;
    SET_GPR_U32(ctx, 31, 0x153308u);
    ctx->pc = 0x153304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153300u;
    // 0x153304: 0x8e040478  lw          $a0, 0x478($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x153300u, 0x153308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153308u;
label_153308:
    // 0x153308: 0x8e040478  lw          $a0, 0x478($s0)
    ctx->pc = 0x153308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x15330c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15330cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x153310: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x153310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x153314: 0xc051b58  jal         func_146D60
    ctx->pc = 0x153314u;
    SET_GPR_U32(ctx, 31, 0x15331Cu);
    ctx->pc = 0x153318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153314u;
    // 0x153318: 0x90451d82  lbu         $a1, 0x1D82($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7554)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D60u, 0x153314u, 0x15331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15331Cu;
label_15331c:
    // 0x15331c: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x15331cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x153320: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x153320u;
    SET_GPR_U32(ctx, 31, 0x153328u);
    ctx->pc = 0x153324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153320u;
    // 0x153324: 0x24842d60  addiu       $a0, $a0, 0x2D60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x153320u, 0x153328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153328u;
label_153328:
    // 0x153328: 0x8e030488  lw          $v1, 0x488($s0)
    ctx->pc = 0x153328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1160)));
    // 0x15332c: 0x8e02047c  lw          $v0, 0x47C($s0)
    ctx->pc = 0x15332cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1148)));
    // 0x153330: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x153330u;
    {
        const bool branch_taken_0x153330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x153334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153330u;
        // 0x153334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153330) {
            ctx->pc = 0x153340u;
            goto label_153340;
        }
    }
    ctx->pc = 0x153338u;
    // 0x153338: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x153338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15333c: 0xae020494  sw          $v0, 0x494($s0)
    ctx->pc = 0x15333cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1172), GPR_U32(ctx, 2));
label_153340:
    // 0x153340: 0xc054864  jal         func_152190
    ctx->pc = 0x153340u;
    SET_GPR_U32(ctx, 31, 0x153348u);
    ctx->pc = 0x152190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152190u, 0x153340u, 0x153348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153348u;
label_153348:
    // 0x153348: 0x8e020490  lw          $v0, 0x490($s0)
    ctx->pc = 0x153348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1168)));
    // 0x15334c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15334Cu;
    {
        const bool branch_taken_0x15334c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15334c) {
            ctx->pc = 0x153364u;
            goto label_153364;
        }
    }
    ctx->pc = 0x153354u;
    // 0x153354: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x153354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x153358: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x153358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15335c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x15335Cu;
    SET_GPR_U32(ctx, 31, 0x153364u);
    ctx->pc = 0x153360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15335Cu;
    // 0x153360: 0x24841970  addiu       $a0, $a0, 0x1970 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x15335Cu, 0x153364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153364u;
label_153364:
    // 0x153364: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x153364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x153368: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x153368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15336c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x15336Cu;
    SET_GPR_U32(ctx, 31, 0x153374u);
    ctx->pc = 0x153370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15336Cu;
    // 0x153370: 0x24841e80  addiu       $a0, $a0, 0x1E80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x15336Cu, 0x153374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153374u;
label_153374:
    // 0x153374: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x153374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_153378:
    // 0x153378: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x153378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15337c: 0x3e00008  jr          $ra
    ctx->pc = 0x15337Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15337Cu;
        // 0x153380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15337Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153384u;
    // 0x153384: 0x0  nop
    ctx->pc = 0x153384u;
    // NOP
    // 0x153388: 0x0  nop
    ctx->pc = 0x153388u;
    // NOP
    // 0x15338c: 0x0  nop
    ctx->pc = 0x15338cu;
    // NOP
    ctx->pc = 0x153390u;
}
