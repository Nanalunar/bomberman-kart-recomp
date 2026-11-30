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

// Function: sub_0012C130
// Address: 0x12c130 - 0x12c260
void sub_0012C130_0x12c130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C130_0x12c130");
#endif

    switch (ctx->pc) {
        case 0x12c170u: goto label_12c170;
        case 0x12c184u: goto label_12c184;
        case 0x12c1a4u: goto label_12c1a4;
        case 0x12c1acu: goto label_12c1ac;
        case 0x12c1c4u: goto label_12c1c4;
        case 0x12c1ccu: goto label_12c1cc;
        case 0x12c1dcu: goto label_12c1dc;
        case 0x12c218u: goto label_12c218;
        case 0x12c220u: goto label_12c220;
        case 0x12c22cu: goto label_12c22c;
        case 0x12c23cu: goto label_12c23c;
        default: break;
    }

    ctx->pc = 0x12c130u;

    // 0x12c130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12c130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12c134: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12c134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c138: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12c138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12c13c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12c13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12c140: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c144: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12c144u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c148: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12c148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12c14c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x12C14Cu;
    {
        const bool branch_taken_0x12c14c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C14Cu;
        // 0x12c150: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c14c) {
            ctx->pc = 0x12C1ACu;
            goto label_12c1ac;
        }
    }
    ctx->pc = 0x12C154u;
    // 0x12c154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12c154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c158: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x12C158u;
    {
        const bool branch_taken_0x12c158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C158u;
        // 0x12c15c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c158) {
            ctx->pc = 0x12C19Cu;
            goto label_12c19c;
        }
    }
    ctx->pc = 0x12C160u;
    // 0x12c160: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C160u;
    {
        const bool branch_taken_0x12c160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c160) {
            ctx->pc = 0x12C170u;
            goto label_12c170;
        }
    }
    ctx->pc = 0x12C168u;
    // 0x12c168: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x12C168u;
    {
        const bool branch_taken_0x12c168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C168u;
        // 0x12c16c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c168) {
            ctx->pc = 0x12C240u;
            goto label_12c240;
        }
    }
    ctx->pc = 0x12C170u;
label_12c170:
    // 0x12c170: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x12c170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x12c174: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x12c174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x12c178: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x12c178u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x12c17c: 0xc043470  jal         func_10D1C0
    ctx->pc = 0x12C17Cu;
    SET_GPR_U32(ctx, 31, 0x12C184u);
    ctx->pc = 0x12C180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C17Cu;
    // 0x12c180: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D1C0u, 0x12C17Cu, 0x12C184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C184u;
label_12c184:
    // 0x12c184: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x12C184u;
    {
        const bool branch_taken_0x12c184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c184) {
            ctx->pc = 0x12C23Cu;
            goto label_12c23c;
        }
    }
    ctx->pc = 0x12C18Cu;
    // 0x12c18c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x12c18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12c190: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12c190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12c194: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x12c194u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x12c198: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12c198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12c19c:
    // 0x12c19c: 0xc04ae3c  jal         func_12B8F0
    ctx->pc = 0x12C19Cu;
    SET_GPR_U32(ctx, 31, 0x12C1A4u);
    ctx->pc = 0x12C1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C19Cu;
    // 0x12c1a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B8F0u, 0x12C19Cu, 0x12C1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C1A4u;
label_12c1a4:
    // 0x12c1a4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x12C1A4u;
    {
        const bool branch_taken_0x12c1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c1a4) {
            ctx->pc = 0x12C23Cu;
            goto label_12c23c;
        }
    }
    ctx->pc = 0x12C1ACu;
label_12c1ac:
    // 0x12c1ac: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x12c1acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x12c1b0: 0x2881fff6  slti        $at, $a0, -0xA
    ctx->pc = 0x12c1b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x12c1b4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12C1B4u;
    {
        const bool branch_taken_0x12c1b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1B4u;
        // 0x12c1b8: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c1b4) {
            ctx->pc = 0x12C1CCu;
            goto label_12c1cc;
        }
    }
    ctx->pc = 0x12C1BCu;
    // 0x12c1bc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12C1BCu;
    SET_GPR_U32(ctx, 31, 0x12C1C4u);
    ctx->pc = 0x12C1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C1BCu;
    // 0x12c1c0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12C1BCu, 0x12C1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C1C4u;
label_12c1c4:
    // 0x12c1c4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x12C1C4u;
    {
        const bool branch_taken_0x12c1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1C4u;
        // 0x12c1c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c1c4) {
            ctx->pc = 0x12C240u;
            goto label_12c240;
        }
    }
    ctx->pc = 0x12C1CCu;
label_12c1cc:
    // 0x12c1cc: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C1CCu;
    {
        const bool branch_taken_0x12c1cc = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x12C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1CCu;
        // 0x12c1d0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c1cc) {
            ctx->pc = 0x12C1DCu;
            goto label_12c1dc;
        }
    }
    ctx->pc = 0x12C1D4u;
    // 0x12c1d4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x12C1D4u;
    {
        const bool branch_taken_0x12c1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1D4u;
        // 0x12c1d8: 0xae04001c  sw          $a0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c1d4) {
            ctx->pc = 0x12C234u;
            goto label_12c234;
        }
    }
    ctx->pc = 0x12C1DCu;
label_12c1dc:
    // 0x12c1dc: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x12C1DCu;
    {
        const bool branch_taken_0x12c1dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x12c1dc) {
            ctx->pc = 0x12C22Cu;
            goto label_12c22c;
        }
    }
    ctx->pc = 0x12C1E4u;
    // 0x12c1e4: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x12c1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x12c1e8: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x12C1E8u;
    {
        const bool branch_taken_0x12c1e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1E8u;
        // 0x12c1ec: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c1e8) {
            ctx->pc = 0x12C230u;
            goto label_12c230;
        }
    }
    ctx->pc = 0x12C1F0u;
    // 0x12c1f0: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x12c1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x12c1f4: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x12C1F4u;
    {
        const bool branch_taken_0x12c1f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x12C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1F4u;
        // 0x12c1f8: 0x2402fff4  addiu       $v0, $zero, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c1f4) {
            ctx->pc = 0x12C224u;
            goto label_12c224;
        }
    }
    ctx->pc = 0x12C1FCu;
    // 0x12c1fc: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x12c1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x12c200: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x12C200u;
    {
        const bool branch_taken_0x12c200 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C200u;
        // 0x12c204: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c200) {
            ctx->pc = 0x12C220u;
            goto label_12c220;
        }
    }
    ctx->pc = 0x12C208u;
    // 0x12c208: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C208u;
    {
        const bool branch_taken_0x12c208 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x12c208) {
            ctx->pc = 0x12C218u;
            goto label_12c218;
        }
    }
    ctx->pc = 0x12C210u;
    // 0x12c210: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12C210u;
    {
        const bool branch_taken_0x12c210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c210) {
            ctx->pc = 0x12C220u;
            goto label_12c220;
        }
    }
    ctx->pc = 0x12C218u;
label_12c218:
    // 0x12c218: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12C218u;
    {
        const bool branch_taken_0x12c218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C218u;
        // 0x12c21c: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c218) {
            ctx->pc = 0x12C234u;
            goto label_12c234;
        }
    }
    ctx->pc = 0x12C220u;
label_12c220:
    // 0x12c220: 0x2402fff4  addiu       $v0, $zero, -0xC
    ctx->pc = 0x12c220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
label_12c224:
    // 0x12c224: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12C224u;
    {
        const bool branch_taken_0x12c224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C224u;
        // 0x12c228: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c224) {
            ctx->pc = 0x12C234u;
            goto label_12c234;
        }
    }
    ctx->pc = 0x12C22Cu;
label_12c22c:
    // 0x12c22c: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x12c22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
label_12c230:
    // 0x12c230: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x12c230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_12c234:
    // 0x12c234: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12C234u;
    SET_GPR_U32(ctx, 31, 0x12C23Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12C234u, 0x12C23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C23Cu;
label_12c23c:
    // 0x12c23c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12c23cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12c240:
    // 0x12c240: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12c240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12c244: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12c244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c248: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c24c: 0x3e00008  jr          $ra
    ctx->pc = 0x12C24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C24Cu;
        // 0x12c250: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C254u;
    // 0x12c254: 0x0  nop
    ctx->pc = 0x12c254u;
    // NOP
    // 0x12c258: 0x0  nop
    ctx->pc = 0x12c258u;
    // NOP
    // 0x12c25c: 0x0  nop
    ctx->pc = 0x12c25cu;
    // NOP
    ctx->pc = 0x12c260u;
}
