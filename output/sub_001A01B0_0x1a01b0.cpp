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

// Function: sub_001A01B0
// Address: 0x1a01b0 - 0x1a02f0
void sub_001A01B0_0x1a01b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A01B0_0x1a01b0");
#endif

    switch (ctx->pc) {
        case 0x1a01dcu: goto label_1a01dc;
        case 0x1a01ecu: goto label_1a01ec;
        case 0x1a01f8u: goto label_1a01f8;
        case 0x1a0208u: goto label_1a0208;
        case 0x1a0218u: goto label_1a0218;
        case 0x1a0230u: goto label_1a0230;
        case 0x1a0248u: goto label_1a0248;
        case 0x1a0264u: goto label_1a0264;
        case 0x1a0280u: goto label_1a0280;
        case 0x1a0290u: goto label_1a0290;
        case 0x1a02a8u: goto label_1a02a8;
        case 0x1a02b0u: goto label_1a02b0;
        case 0x1a02c4u: goto label_1a02c4;
        case 0x1a02d0u: goto label_1a02d0;
        case 0x1a02d8u: goto label_1a02d8;
        default: break;
    }

    ctx->pc = 0x1a01b0u;

    // 0x1a01b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a01b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a01b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a01b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a01b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a01b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a01bc: 0x90a20024  lbu         $v0, 0x24($a1)
    ctx->pc = 0x1a01bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x1a01c0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A01C0u;
    {
        const bool branch_taken_0x1a01c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A01C0u;
        // 0x1a01c4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a01c0) {
            ctx->pc = 0x1A0200u;
            goto label_1a0200;
        }
    }
    ctx->pc = 0x1A01C8u;
    // 0x1a01c8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1a01c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a01cc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A01CCu;
    {
        const bool branch_taken_0x1a01cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A01D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A01CCu;
        // 0x1a01d0: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a01cc) {
            ctx->pc = 0x1A0200u;
            goto label_1a0200;
        }
    }
    ctx->pc = 0x1A01D4u;
    // 0x1a01d4: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A01D4u;
    SET_GPR_U32(ctx, 31, 0x1A01DCu);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A01D4u, 0x1A01DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A01DCu;
label_1a01dc:
    // 0x1a01dc: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1a01dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a01e0: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x1a01e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a01e4: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A01E4u;
    SET_GPR_U32(ctx, 31, 0x1A01ECu);
    ctx->pc = 0x1A01E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A01E4u;
    // 0x1a01e8: 0x86040020  lh          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A01E4u, 0x1A01ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A01ECu;
label_1a01ec:
    // 0x1a01ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a01ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a01f0: 0xc06fb68  jal         func_1BEDA0
    ctx->pc = 0x1A01F0u;
    SET_GPR_U32(ctx, 31, 0x1A01F8u);
    ctx->pc = 0x1A01F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A01F0u;
    // 0x1a01f4: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDA0u, 0x1A01F0u, 0x1A01F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A01F8u;
label_1a01f8:
    // 0x1a01f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a01f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a01fc: 0xa2020024  sb          $v0, 0x24($s0)
    ctx->pc = 0x1a01fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 2));
label_1a0200:
    // 0x1a0200: 0xc068114  jal         func_1A0450
    ctx->pc = 0x1A0200u;
    SET_GPR_U32(ctx, 31, 0x1A0208u);
    ctx->pc = 0x1A0204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0200u;
    // 0x1a0204: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0450u, 0x1A0200u, 0x1A0208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0208u;
label_1a0208:
    // 0x1a0208: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1A0208u;
    {
        const bool branch_taken_0x1a0208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0208) {
            ctx->pc = 0x1A02D8u;
            goto label_1a02d8;
        }
    }
    ctx->pc = 0x1A0210u;
    // 0x1a0210: 0xc068120  jal         func_1A0480
    ctx->pc = 0x1A0210u;
    SET_GPR_U32(ctx, 31, 0x1A0218u);
    ctx->pc = 0x1A0214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0210u;
    // 0x1a0214: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x1A0210u, 0x1A0218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0218u;
label_1a0218:
    // 0x1a0218: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a0218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a021c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a021cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a0220: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A0220u;
    {
        const bool branch_taken_0x1a0220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0220u;
        // 0x1a0224: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0220) {
            ctx->pc = 0x1A0248u;
            goto label_1a0248;
        }
    }
    ctx->pc = 0x1A0228u;
    // 0x1a0228: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A0228u;
    SET_GPR_U32(ctx, 31, 0x1A0230u);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A0228u, 0x1A0230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0230u;
label_1a0230:
    // 0x1a0230: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x1a0230u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1a0234: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1A0234u;
    {
        const bool branch_taken_0x1a0234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0234u;
        // 0x1a0238: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0234) {
            ctx->pc = 0x1A02BCu;
            goto label_1a02bc;
        }
    }
    ctx->pc = 0x1A023Cu;
    // 0x1a023c: 0x24420970  addiu       $v0, $v0, 0x970
    ctx->pc = 0x1a023cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2416));
    // 0x1a0240: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1A0240u;
    {
        const bool branch_taken_0x1a0240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0240u;
        // 0x1a0244: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0240) {
            ctx->pc = 0x1A02BCu;
            goto label_1a02bc;
        }
    }
    ctx->pc = 0x1A0248u;
label_1a0248:
    // 0x1a0248: 0x86030026  lh          $v1, 0x26($s0)
    ctx->pc = 0x1a0248u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x1a024c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a024cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0250: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0250u;
    {
        const bool branch_taken_0x1a0250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A0254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0250u;
        // 0x1a0254: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0250) {
            ctx->pc = 0x1A0264u;
            goto label_1a0264;
        }
    }
    ctx->pc = 0x1A0258u;
    // 0x1a0258: 0x24421970  addiu       $v0, $v0, 0x1970
    ctx->pc = 0x1a0258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6512));
    // 0x1a025c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1A025Cu;
    {
        const bool branch_taken_0x1a025c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A025Cu;
        // 0x1a0260: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a025c) {
            ctx->pc = 0x1A02BCu;
            goto label_1a02bc;
        }
    }
    ctx->pc = 0x1A0264u;
label_1a0264:
    // 0x1a0264: 0x9202002d  lbu         $v0, 0x2D($s0)
    ctx->pc = 0x1a0264u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
    // 0x1a0268: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0268u;
    {
        const bool branch_taken_0x1a0268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0268u;
        // 0x1a026c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0268) {
            ctx->pc = 0x1A0280u;
            goto label_1a0280;
        }
    }
    ctx->pc = 0x1A0270u;
    // 0x1a0270: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a0270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a0274: 0x24421b10  addiu       $v0, $v0, 0x1B10
    ctx->pc = 0x1a0274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6928));
    // 0x1a0278: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A0278u;
    {
        const bool branch_taken_0x1a0278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0278u;
        // 0x1a027c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0278) {
            ctx->pc = 0x1A02BCu;
            goto label_1a02bc;
        }
    }
    ctx->pc = 0x1A0280u;
label_1a0280:
    // 0x1a0280: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A0280u;
    {
        const bool branch_taken_0x1a0280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A0284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0280u;
        // 0x1a0284: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0280) {
            ctx->pc = 0x1A02A8u;
            goto label_1a02a8;
        }
    }
    ctx->pc = 0x1A0288u;
    // 0x1a0288: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A0288u;
    SET_GPR_U32(ctx, 31, 0x1A0290u);
    ctx->pc = 0x1A028Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0288u;
    // 0x1a028c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A0288u, 0x1A0290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0290u;
label_1a0290:
    // 0x1a0290: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x1a0290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1a0294: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a0294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a0298: 0x244202f0  addiu       $v0, $v0, 0x2F0
    ctx->pc = 0x1a0298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 752));
    // 0x1a029c: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x1a029cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a02a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A02A0u;
    {
        const bool branch_taken_0x1a02a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A02A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A02A0u;
        // 0x1a02a4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a02a0) {
            ctx->pc = 0x1A02BCu;
            goto label_1a02bc;
        }
    }
    ctx->pc = 0x1A02A8u;
label_1a02a8:
    // 0x1a02a8: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A02A8u;
    SET_GPR_U32(ctx, 31, 0x1A02B0u);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A02A8u, 0x1A02B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A02B0u;
label_1a02b0:
    // 0x1a02b0: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a02b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a02b4: 0x244202f0  addiu       $v0, $v0, 0x2F0
    ctx->pc = 0x1a02b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 752));
    // 0x1a02b8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a02b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1a02bc:
    // 0x1a02bc: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1A02BCu;
    SET_GPR_U32(ctx, 31, 0x1A02C4u);
    ctx->pc = 0x1A02C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A02BCu;
    // 0x1a02c0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1A02BCu, 0x1A02C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A02C4u;
label_1a02c4:
    // 0x1a02c4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1a02c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1a02c8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A02C8u;
    SET_GPR_U32(ctx, 31, 0x1A02D0u);
    ctx->pc = 0x1A02CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A02C8u;
    // 0x1a02cc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A02C8u, 0x1A02D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A02D0u;
label_1a02d0:
    // 0x1a02d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A02D0u;
    {
        const bool branch_taken_0x1a02d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A02D0u;
        // 0x1a02d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a02d0) {
            ctx->pc = 0x1A02DCu;
            goto label_1a02dc;
        }
    }
    ctx->pc = 0x1A02D8u;
label_1a02d8:
    // 0x1a02d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a02d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a02dc:
    // 0x1a02dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a02dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a02e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a02e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a02e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A02E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A02E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A02E4u;
        // 0x1a02e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A02E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A02ECu;
    // 0x1a02ec: 0x0  nop
    ctx->pc = 0x1a02ecu;
    // NOP
    ctx->pc = 0x1a02f0u;
}
