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

// Function: sub_0013F220
// Address: 0x13f220 - 0x13f2a0
void sub_0013F220_0x13f220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F220_0x13f220");
#endif

    switch (ctx->pc) {
        case 0x13f238u: goto label_13f238;
        case 0x13f24cu: goto label_13f24c;
        case 0x13f264u: goto label_13f264;
        default: break;
    }

    ctx->pc = 0x13f220u;

    // 0x13f220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13f220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13f224: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x13f224u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13f228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13f22c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13f22cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f230: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x13F230u;
    {
        const bool branch_taken_0x13f230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F230u;
        // 0x13f234: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f230) {
            ctx->pc = 0x13F280u;
            goto label_13f280;
        }
    }
    ctx->pc = 0x13F238u;
label_13f238:
    // 0x13f238: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x13f238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x13f23c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x13f23cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x13f240: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x13f240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13f244: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x13F244u;
    {
        const bool branch_taken_0x13f244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f244) {
            ctx->pc = 0x13F274u;
            goto label_13f274;
        }
    }
    ctx->pc = 0x13F24Cu;
label_13f24c:
    // 0x13f24c: 0x0  nop
    ctx->pc = 0x13f24cu;
    // NOP
    // 0x13f250: 0x9483001e  lhu         $v1, 0x1E($a0)
    ctx->pc = 0x13f250u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x13f254: 0x14690003  bne         $v1, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F254u;
    {
        const bool branch_taken_0x13f254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 9));
        if (branch_taken_0x13f254) {
            ctx->pc = 0x13F264u;
            goto label_13f264;
        }
    }
    ctx->pc = 0x13F25Cu;
    // 0x13f25c: 0xc04fc6c  jal         func_13F1B0
    ctx->pc = 0x13F25Cu;
    SET_GPR_U32(ctx, 31, 0x13F264u);
    ctx->pc = 0x13F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F1B0u, 0x13F25Cu, 0x13F264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F264u;
label_13f264:
    // 0x13f264: 0x0  nop
    ctx->pc = 0x13f264u;
    // NOP
    // 0x13f268: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x13f268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13f26c: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13F26Cu;
    {
        const bool branch_taken_0x13f26c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f26c) {
            ctx->pc = 0x13F24Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f24c;
        }
    }
    ctx->pc = 0x13F274u;
label_13f274:
    // 0x13f274: 0x0  nop
    ctx->pc = 0x13f274u;
    // NOP
    // 0x13f278: 0x25080024  addiu       $t0, $t0, 0x24
    ctx->pc = 0x13f278u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 36));
    // 0x13f27c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x13f27cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_13f280:
    // 0x13f280: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x13f280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f284: 0x94830038  lhu         $v1, 0x38($a0)
    ctx->pc = 0x13f284u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x13f288: 0xe3182a  slt         $v1, $a3, $v1
    ctx->pc = 0x13f288u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x13f28c: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x13F28Cu;
    {
        const bool branch_taken_0x13f28c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f28c) {
            ctx->pc = 0x13F238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f238;
        }
    }
    ctx->pc = 0x13F294u;
    // 0x13f294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13f294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f298: 0x3e00008  jr          $ra
    ctx->pc = 0x13F298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F298u;
        // 0x13f29c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F2A0u;
}
