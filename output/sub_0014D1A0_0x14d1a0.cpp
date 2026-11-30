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

// Function: sub_0014D1A0
// Address: 0x14d1a0 - 0x14d2b0
void sub_0014D1A0_0x14d1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D1A0_0x14d1a0");
#endif

    switch (ctx->pc) {
        case 0x14d1c0u: goto label_14d1c0;
        case 0x14d1c8u: goto label_14d1c8;
        case 0x14d1d0u: goto label_14d1d0;
        case 0x14d1dcu: goto label_14d1dc;
        case 0x14d1e4u: goto label_14d1e4;
        case 0x14d1ecu: goto label_14d1ec;
        case 0x14d1f4u: goto label_14d1f4;
        case 0x14d238u: goto label_14d238;
        case 0x14d244u: goto label_14d244;
        case 0x14d25cu: goto label_14d25c;
        case 0x14d298u: goto label_14d298;
        default: break;
    }

    ctx->pc = 0x14d1a0u;

    // 0x14d1a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14d1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14d1a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x14d1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x14d1a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14d1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14d1ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14d1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14d1b0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x14d1b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d1b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x14d1b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d1b8: 0xc046658  jal         func_119960
    ctx->pc = 0x14D1B8u;
    SET_GPR_U32(ctx, 31, 0x14D1C0u);
    ctx->pc = 0x14D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D1B8u;
    // 0x14d1bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14D1B8u, 0x14D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D1C0u;
label_14d1c0:
    // 0x14d1c0: 0xc04665c  jal         func_119970
    ctx->pc = 0x14D1C0u;
    SET_GPR_U32(ctx, 31, 0x14D1C8u);
    ctx->pc = 0x14D1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D1C0u;
    // 0x14d1c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14D1C0u, 0x14D1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D1C8u;
label_14d1c8:
    // 0x14d1c8: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x14D1C8u;
    SET_GPR_U32(ctx, 31, 0x14D1D0u);
    ctx->pc = 0x14D1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D1C8u;
    // 0x14d1cc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x14D1C8u, 0x14D1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D1D0u;
label_14d1d0:
    // 0x14d1d0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x14d1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x14d1d4: 0xc0599a4  jal         func_166690
    ctx->pc = 0x14D1D4u;
    SET_GPR_U32(ctx, 31, 0x14D1DCu);
    ctx->pc = 0x14D1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D1D4u;
    // 0x14d1d8: 0x2429024  and         $s2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x14D1D4u, 0x14D1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D1DCu;
label_14d1dc:
    // 0x14d1dc: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x14D1DCu;
    SET_GPR_U32(ctx, 31, 0x14D1E4u);
    ctx->pc = 0x14D1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D1DCu;
    // 0x14d1e0: 0x2429024  and         $s2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x14D1DCu, 0x14D1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D1E4u;
label_14d1e4:
    // 0x14d1e4: 0xc04fb40  jal         func_13ED00
    ctx->pc = 0x14D1E4u;
    SET_GPR_U32(ctx, 31, 0x14D1ECu);
    ctx->pc = 0x14D1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D1E4u;
    // 0x14d1e8: 0x2429024  and         $s2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ED00u, 0x14D1E4u, 0x14D1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D1ECu;
label_14d1ec:
    // 0x14d1ec: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x14D1ECu;
    SET_GPR_U32(ctx, 31, 0x14D1F4u);
    ctx->pc = 0x14D1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D1ECu;
    // 0x14d1f0: 0x2429024  and         $s2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x14D1ECu, 0x14D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D1F4u;
label_14d1f4:
    // 0x14d1f4: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x14d1f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x14d1f8: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x14d1f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x14d1fc: 0x2439024  and         $s2, $s2, $v1
    ctx->pc = 0x14d1fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 3));
    // 0x14d200: 0x12400025  beqz        $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x14D200u;
    {
        const bool branch_taken_0x14d200 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d200) {
            ctx->pc = 0x14D298u;
            goto label_14d298;
        }
    }
    ctx->pc = 0x14D208u;
    // 0x14d208: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x14d208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14d20c: 0x278280d8  addiu       $v0, $gp, -0x7F28
    ctx->pc = 0x14d20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934744));
    // 0x14d210: 0x8e230464  lw          $v1, 0x464($s1)
    ctx->pc = 0x14d210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1124)));
    // 0x14d214: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14d214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14d218: 0x80631d50  lb          $v1, 0x1D50($v1)
    ctx->pc = 0x14d218u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7504)));
    // 0x14d21c: 0xae230468  sw          $v1, 0x468($s1)
    ctx->pc = 0x14d21cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1128), GPR_U32(ctx, 3));
    // 0x14d220: 0x8e230468  lw          $v1, 0x468($s1)
    ctx->pc = 0x14d220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1128)));
    // 0x14d224: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14d224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14d228: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x14d228u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d22c: 0xae220470  sw          $v0, 0x470($s1)
    ctx->pc = 0x14d22cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1136), GPR_U32(ctx, 2));
    // 0x14d230: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x14D230u;
    SET_GPR_U32(ctx, 31, 0x14D238u);
    ctx->pc = 0x14D234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D230u;
    // 0x14d234: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x14D230u, 0x14D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D238u;
label_14d238:
    // 0x14d238: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x14d238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d23c: 0xc050a90  jal         func_142A40
    ctx->pc = 0x14D23Cu;
    SET_GPR_U32(ctx, 31, 0x14D244u);
    ctx->pc = 0x14D240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D23Cu;
    // 0x14d240: 0x26240428  addiu       $a0, $s1, 0x428 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x14D23Cu, 0x14D244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D244u;
label_14d244:
    // 0x14d244: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x14d244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14d248: 0x26240470  addiu       $a0, $s1, 0x470
    ctx->pc = 0x14d248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1136));
    // 0x14d24c: 0x26250474  addiu       $a1, $s1, 0x474
    ctx->pc = 0x14d24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1140));
    // 0x14d250: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x14d250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x14d254: 0xc052e70  jal         func_14B9C0
    ctx->pc = 0x14D254u;
    SET_GPR_U32(ctx, 31, 0x14D25Cu);
    ctx->pc = 0x14D258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D254u;
    // 0x14d258: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B9C0u, 0x14D254u, 0x14D25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D25Cu;
label_14d25c:
    // 0x14d25c: 0xae20044c  sw          $zero, 0x44C($s1)
    ctx->pc = 0x14d25cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1100), GPR_U32(ctx, 0));
    // 0x14d260: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x14d260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14d264: 0xae230454  sw          $v1, 0x454($s1)
    ctx->pc = 0x14d264u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1108), GPR_U32(ctx, 3));
    // 0x14d268: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14d268u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14d26c: 0xae200450  sw          $zero, 0x450($s1)
    ctx->pc = 0x14d26cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1104), GPR_U32(ctx, 0));
    // 0x14d270: 0x102900  sll         $a1, $s0, 4
    ctx->pc = 0x14d270u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x14d274: 0x2402f800  addiu       $v0, $zero, -0x800
    ctx->pc = 0x14d274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x14d278: 0xae230458  sw          $v1, 0x458($s1)
    ctx->pc = 0x14d278u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1112), GPR_U32(ctx, 3));
    // 0x14d27c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x14d27cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x14d280: 0xae25045c  sw          $a1, 0x45C($s1)
    ctx->pc = 0x14d280u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1116), GPR_U32(ctx, 5));
    // 0x14d284: 0xae220460  sw          $v0, 0x460($s1)
    ctx->pc = 0x14d284u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1120), GPR_U32(ctx, 2));
    // 0x14d288: 0x2484ce90  addiu       $a0, $a0, -0x3170
    ctx->pc = 0x14d288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954640));
    // 0x14d28c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x14d28cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x14d290: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x14D290u;
    SET_GPR_U32(ctx, 31, 0x14D298u);
    ctx->pc = 0x14D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D290u;
    // 0x14d294: 0xae200480  sw          $zero, 0x480($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 1152), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x14D290u, 0x14D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D298u;
label_14d298:
    // 0x14d298: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x14d298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d29c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14d29cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d2a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14d2a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d2a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14d2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x14D2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D2A8u;
        // 0x14d2ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D2B0u;
}
