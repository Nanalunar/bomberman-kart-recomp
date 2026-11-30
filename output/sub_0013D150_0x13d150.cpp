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

// Function: sub_0013D150
// Address: 0x13d150 - 0x13d3f0
void sub_0013D150_0x13d150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D150_0x13d150");
#endif

    switch (ctx->pc) {
        case 0x13d174u: goto label_13d174;
        case 0x13d1b0u: goto label_13d1b0;
        case 0x13d1c0u: goto label_13d1c0;
        case 0x13d1c8u: goto label_13d1c8;
        case 0x13d1ecu: goto label_13d1ec;
        case 0x13d20cu: goto label_13d20c;
        case 0x13d234u: goto label_13d234;
        case 0x13d260u: goto label_13d260;
        case 0x13d274u: goto label_13d274;
        case 0x13d27cu: goto label_13d27c;
        case 0x13d2a8u: goto label_13d2a8;
        case 0x13d2d8u: goto label_13d2d8;
        case 0x13d2e0u: goto label_13d2e0;
        case 0x13d304u: goto label_13d304;
        case 0x13d30cu: goto label_13d30c;
        case 0x13d320u: goto label_13d320;
        case 0x13d328u: goto label_13d328;
        case 0x13d330u: goto label_13d330;
        case 0x13d338u: goto label_13d338;
        case 0x13d340u: goto label_13d340;
        case 0x13d354u: goto label_13d354;
        case 0x13d35cu: goto label_13d35c;
        case 0x13d364u: goto label_13d364;
        case 0x13d36cu: goto label_13d36c;
        case 0x13d374u: goto label_13d374;
        case 0x13d380u: goto label_13d380;
        case 0x13d388u: goto label_13d388;
        case 0x13d390u: goto label_13d390;
        case 0x13d39cu: goto label_13d39c;
        case 0x13d3a4u: goto label_13d3a4;
        case 0x13d3b0u: goto label_13d3b0;
        default: break;
    }

    ctx->pc = 0x13d150u;

    // 0x13d150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13d150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13d154: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13d154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d158: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13d158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13d15c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x13d15cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d160: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13d160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13d164: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x13d164u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x13d168: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13d168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d16c: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x13D16Cu;
    SET_GPR_U32(ctx, 31, 0x13D174u);
    ctx->pc = 0x13D170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D16Cu;
    // 0x13d170: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x13D16Cu, 0x13D174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D174u;
label_13d174:
    // 0x13d174: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x13D174u;
    {
        const bool branch_taken_0x13d174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d174) {
            ctx->pc = 0x13D1C8u;
            goto label_13d1c8;
        }
    }
    ctx->pc = 0x13D17Cu;
    // 0x13d17c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x13d17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13d180: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13d180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d184: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13D184u;
    {
        const bool branch_taken_0x13d184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13d184) {
            ctx->pc = 0x13D190u;
            goto label_13d190;
        }
    }
    ctx->pc = 0x13D18Cu;
    // 0x13d18c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x13d18cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_13d190:
    // 0x13d190: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x13d190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x13d194: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13d194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13d198: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13D198u;
    {
        const bool branch_taken_0x13d198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13d198) {
            ctx->pc = 0x13D1B0u;
            goto label_13d1b0;
        }
    }
    ctx->pc = 0x13D1A0u;
    // 0x13d1a0: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x13d1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x13d1a4: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x13d1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x13d1a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x13D1A8u;
    {
        const bool branch_taken_0x13d1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D1A8u;
        // 0x13d1ac: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d1a8) {
            ctx->pc = 0x13D1C8u;
            goto label_13d1c8;
        }
    }
    ctx->pc = 0x13D1B0u;
label_13d1b0:
    // 0x13d1b0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13D1B0u;
    {
        const bool branch_taken_0x13d1b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d1b0) {
            ctx->pc = 0x13D1C8u;
            goto label_13d1c8;
        }
    }
    ctx->pc = 0x13D1B8u;
    // 0x13d1b8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x13D1B8u;
    SET_GPR_U32(ctx, 31, 0x13D1C0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x13D1B8u, 0x13D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D1C0u;
label_13d1c0:
    // 0x13d1c0: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x13D1C0u;
    {
        const bool branch_taken_0x13d1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D1C0u;
        // 0x13d1c4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d1c0) {
            ctx->pc = 0x13D3E0u;
            goto label_13d3e0;
        }
    }
    ctx->pc = 0x13D1C8u;
label_13d1c8:
    // 0x13d1c8: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x13d1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x13d1cc: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13D1CCu;
    {
        const bool branch_taken_0x13d1cc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x13d1cc) {
            ctx->pc = 0x13D1D8u;
            goto label_13d1d8;
        }
    }
    ctx->pc = 0x13D1D4u;
    // 0x13d1d4: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x13d1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_13d1d8:
    // 0x13d1d8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x13d1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13d1dc: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x13D1DCu;
    {
        const bool branch_taken_0x13d1dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d1dc) {
            ctx->pc = 0x13D2A0u;
            goto label_13d2a0;
        }
    }
    ctx->pc = 0x13D1E4u;
    // 0x13d1e4: 0xc049308  jal         func_124C20
    ctx->pc = 0x13D1E4u;
    SET_GPR_U32(ctx, 31, 0x13D1ECu);
    ctx->pc = 0x124C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124C20u, 0x13D1E4u, 0x13D1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D1ECu;
label_13d1ec:
    // 0x13d1ec: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x13d1ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x13d1f0: 0x1420002b  bnez        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x13D1F0u;
    {
        const bool branch_taken_0x13d1f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D1F0u;
        // 0x13d1f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d1f0) {
            ctx->pc = 0x13D2A0u;
            goto label_13d2a0;
        }
    }
    ctx->pc = 0x13D1F8u;
    // 0x13d1f8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x13d1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13d1fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13d1fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d200: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13d200u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d204: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x13D204u;
    SET_GPR_U32(ctx, 31, 0x13D20Cu);
    ctx->pc = 0x13D208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D204u;
    // 0x13d208: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x13D204u, 0x13D20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D20Cu;
label_13d20c:
    // 0x13d20c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13D20Cu;
    {
        const bool branch_taken_0x13d20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D20Cu;
        // 0x13d210: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d20c) {
            ctx->pc = 0x13D220u;
            goto label_13d220;
        }
    }
    ctx->pc = 0x13D214u;
    // 0x13d214: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x13d214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x13d218: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x13d218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x13d21c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x13d21cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_13d220:
    // 0x13d220: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13d220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13d224: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13d224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d228: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13d228u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d22c: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x13D22Cu;
    SET_GPR_U32(ctx, 31, 0x13D234u);
    ctx->pc = 0x13D230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D22Cu;
    // 0x13d230: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x13D22Cu, 0x13D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D234u;
label_13d234:
    // 0x13d234: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13D234u;
    {
        const bool branch_taken_0x13d234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d234) {
            ctx->pc = 0x13D248u;
            goto label_13d248;
        }
    }
    ctx->pc = 0x13D23Cu;
    // 0x13d23c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x13d23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x13d240: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x13d240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x13d244: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x13d244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_13d248:
    // 0x13d248: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x13d248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x13d24c: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13D24Cu;
    {
        const bool branch_taken_0x13d24c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x13d24c) {
            ctx->pc = 0x13D258u;
            goto label_13d258;
        }
    }
    ctx->pc = 0x13D254u;
    // 0x13d254: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x13d254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_13d258:
    // 0x13d258: 0xc049308  jal         func_124C20
    ctx->pc = 0x13D258u;
    SET_GPR_U32(ctx, 31, 0x13D260u);
    ctx->pc = 0x124C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124C20u, 0x13D258u, 0x13D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D260u;
label_13d260:
    // 0x13d260: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x13d260u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x13d264: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x13D264u;
    {
        const bool branch_taken_0x13d264 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d264) {
            ctx->pc = 0x13D274u;
            goto label_13d274;
        }
    }
    ctx->pc = 0x13D26Cu;
    // 0x13d26c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13D26Cu;
    {
        const bool branch_taken_0x13d26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D26Cu;
        // 0x13d270: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d26c) {
            ctx->pc = 0x13D27Cu;
            goto label_13d27c;
        }
    }
    ctx->pc = 0x13D274u;
label_13d274:
    // 0x13d274: 0xc049308  jal         func_124C20
    ctx->pc = 0x13D274u;
    SET_GPR_U32(ctx, 31, 0x13D27Cu);
    ctx->pc = 0x124C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124C20u, 0x13D274u, 0x13D27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D27Cu;
label_13d27c:
    // 0x13d27c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x13d27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x13d280: 0x22023  negu        $a0, $v0
    ctx->pc = 0x13d280u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x13d284: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x13d284u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13d288: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x13d288u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13d28c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13d28cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13d290: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x13d290u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x13d294: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x13D294u;
    {
        const bool branch_taken_0x13d294 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d294) {
            ctx->pc = 0x13D2A0u;
            goto label_13d2a0;
        }
    }
    ctx->pc = 0x13D29Cu;
    // 0x13d29c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x13d29cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_13d2a0:
    // 0x13d2a0: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13D2A0u;
    SET_GPR_U32(ctx, 31, 0x13D2A8u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13D2A0u, 0x13D2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D2A8u;
label_13d2a8:
    // 0x13d2a8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x13d2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13d2ac: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x13D2ACu;
    {
        const bool branch_taken_0x13d2ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D2ACu;
        // 0x13d2b0: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d2ac) {
            ctx->pc = 0x13D2D8u;
            goto label_13d2d8;
        }
    }
    ctx->pc = 0x13D2B4u;
    // 0x13d2b4: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x13D2B4u;
    {
        const bool branch_taken_0x13d2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13d2b4) {
            ctx->pc = 0x13D2D8u;
            goto label_13d2d8;
        }
    }
    ctx->pc = 0x13D2BCu;
    // 0x13d2bc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13d2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13d2c0: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13D2C0u;
    {
        const bool branch_taken_0x13d2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D2C0u;
        // 0x13d2c4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d2c0) {
            ctx->pc = 0x13D2D8u;
            goto label_13d2d8;
        }
    }
    ctx->pc = 0x13D2C8u;
    // 0x13d2c8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13D2C8u;
    {
        const bool branch_taken_0x13d2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13d2c8) {
            ctx->pc = 0x13D2D8u;
            goto label_13d2d8;
        }
    }
    ctx->pc = 0x13D2D0u;
    // 0x13d2d0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x13D2D0u;
    {
        const bool branch_taken_0x13d2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D2D0u;
        // 0x13d2d4: 0x2604074c  addiu       $a0, $s0, 0x74C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1868));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d2d0) {
            ctx->pc = 0x13D378u;
            goto label_13d378;
        }
    }
    ctx->pc = 0x13D2D8u;
label_13d2d8:
    // 0x13d2d8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x13D2D8u;
    SET_GPR_U32(ctx, 31, 0x13D2E0u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x13D2D8u, 0x13D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D2E0u;
label_13d2e0:
    // 0x13d2e0: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x13d2e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x13d2e4: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x13D2E4u;
    {
        const bool branch_taken_0x13d2e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D2E4u;
        // 0x13d2e8: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d2e4) {
            ctx->pc = 0x13D374u;
            goto label_13d374;
        }
    }
    ctx->pc = 0x13D2ECu;
    // 0x13d2ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13d2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13d2f0: 0x24632660  addiu       $v1, $v1, 0x2660
    ctx->pc = 0x13d2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9824));
    // 0x13d2f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d2f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13d2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13d2fc: 0x400008  jr          $v0
    ctx->pc = 0x13D2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13D304u: goto label_13d304;
            case 0x13D338u: goto label_13d338;
            case 0x13D36Cu: goto label_13d36c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D2FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13D304u;
label_13d304:
    // 0x13d304: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13D304u;
    SET_GPR_U32(ctx, 31, 0x13D30Cu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13D304u, 0x13D30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D30Cu;
label_13d30c:
    // 0x13d30c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x13d30cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x13d310: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x13D310u;
    {
        const bool branch_taken_0x13d310 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D310u;
        // 0x13d314: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d310) {
            ctx->pc = 0x13D328u;
            goto label_13d328;
        }
    }
    ctx->pc = 0x13D318u;
    // 0x13d318: 0xc04f330  jal         func_13CCC0
    ctx->pc = 0x13D318u;
    SET_GPR_U32(ctx, 31, 0x13D320u);
    ctx->pc = 0x13D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D318u;
    // 0x13d31c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CCC0u, 0x13D318u, 0x13D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D320u;
label_13d320:
    // 0x13d320: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x13D320u;
    {
        const bool branch_taken_0x13d320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d320) {
            ctx->pc = 0x13D374u;
            goto label_13d374;
        }
    }
    ctx->pc = 0x13D328u;
label_13d328:
    // 0x13d328: 0xc04f010  jal         func_13C040
    ctx->pc = 0x13D328u;
    SET_GPR_U32(ctx, 31, 0x13D330u);
    ctx->pc = 0x13C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C040u, 0x13D328u, 0x13D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D330u;
label_13d330:
    // 0x13d330: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x13D330u;
    {
        const bool branch_taken_0x13d330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d330) {
            ctx->pc = 0x13D374u;
            goto label_13d374;
        }
    }
    ctx->pc = 0x13D338u;
label_13d338:
    // 0x13d338: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13D338u;
    SET_GPR_U32(ctx, 31, 0x13D340u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13D338u, 0x13D340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D340u;
label_13d340:
    // 0x13d340: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13d340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d344: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13D344u;
    {
        const bool branch_taken_0x13d344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D344u;
        // 0x13d348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d344) {
            ctx->pc = 0x13D35Cu;
            goto label_13d35c;
        }
    }
    ctx->pc = 0x13D34Cu;
    // 0x13d34c: 0xc04f0d8  jal         func_13C360
    ctx->pc = 0x13D34Cu;
    SET_GPR_U32(ctx, 31, 0x13D354u);
    ctx->pc = 0x13D350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D34Cu;
    // 0x13d350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C360u, 0x13D34Cu, 0x13D354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D354u;
label_13d354:
    // 0x13d354: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x13D354u;
    {
        const bool branch_taken_0x13d354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d354) {
            ctx->pc = 0x13D374u;
            goto label_13d374;
        }
    }
    ctx->pc = 0x13D35Cu;
label_13d35c:
    // 0x13d35c: 0xc04f330  jal         func_13CCC0
    ctx->pc = 0x13D35Cu;
    SET_GPR_U32(ctx, 31, 0x13D364u);
    ctx->pc = 0x13CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CCC0u, 0x13D35Cu, 0x13D364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D364u;
label_13d364:
    // 0x13d364: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13D364u;
    {
        const bool branch_taken_0x13d364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d364) {
            ctx->pc = 0x13D374u;
            goto label_13d374;
        }
    }
    ctx->pc = 0x13D36Cu;
label_13d36c:
    // 0x13d36c: 0xc04f330  jal         func_13CCC0
    ctx->pc = 0x13D36Cu;
    SET_GPR_U32(ctx, 31, 0x13D374u);
    ctx->pc = 0x13D370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D36Cu;
    // 0x13d370: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CCC0u, 0x13D36Cu, 0x13D374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D374u;
label_13d374:
    // 0x13d374: 0x2604074c  addiu       $a0, $s0, 0x74C
    ctx->pc = 0x13d374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1868));
label_13d378:
    // 0x13d378: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x13D378u;
    SET_GPR_U32(ctx, 31, 0x13D380u);
    ctx->pc = 0x13D37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D378u;
    // 0x13d37c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x13D378u, 0x13D380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D380u;
label_13d380:
    // 0x13d380: 0xc051a98  jal         func_146A60
    ctx->pc = 0x13D380u;
    SET_GPR_U32(ctx, 31, 0x13D388u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x13D380u, 0x13D388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D388u;
label_13d388:
    // 0x13d388: 0xc051ac4  jal         func_146B10
    ctx->pc = 0x13D388u;
    SET_GPR_U32(ctx, 31, 0x13D390u);
    ctx->pc = 0x13D38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D388u;
    // 0x13d38c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146B10u, 0x13D388u, 0x13D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D390u;
label_13d390:
    // 0x13d390: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13d390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d394: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x13D394u;
    SET_GPR_U32(ctx, 31, 0x13D39Cu);
    ctx->pc = 0x13D398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D394u;
    // 0x13d398: 0x2604074c  addiu       $a0, $s0, 0x74C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1868));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x13D394u, 0x13D39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D39Cu;
label_13d39c:
    // 0x13d39c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x13D39Cu;
    SET_GPR_U32(ctx, 31, 0x13D3A4u);
    ctx->pc = 0x13D3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D39Cu;
    // 0x13d3a0: 0x2604074c  addiu       $a0, $s0, 0x74C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1868));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x13D39Cu, 0x13D3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D3A4u;
label_13d3a4:
    // 0x13d3a4: 0x260606f8  addiu       $a2, $s0, 0x6F8
    ctx->pc = 0x13d3a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1784));
    // 0x13d3a8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x13d3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13d3ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x13d3acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13d3b0:
    // 0x13d3b0: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x13d3b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x13d3b4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x13d3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x13d3b8: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x13d3b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x13d3bc: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x13d3bcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x13d3c0: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x13d3c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x13d3c4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x13d3c4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x13d3c8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13D3C8u;
    {
        const bool branch_taken_0x13d3c8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x13D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D3C8u;
        // 0x13d3cc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d3c8) {
            ctx->pc = 0x13D3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d3b0;
        }
    }
    ctx->pc = 0x13D3D0u;
    // 0x13d3d0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x13d3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x13d3d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13d3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13d3d8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x13d3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x13d3dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13d3dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13d3e0:
    // 0x13d3e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13d3e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x13D3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D3E4u;
        // 0x13d3e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D3ECu;
    // 0x13d3ec: 0x0  nop
    ctx->pc = 0x13d3ecu;
    // NOP
    ctx->pc = 0x13d3f0u;
}
