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

// Function: sub_001DB220
// Address: 0x1db220 - 0x1db300
void sub_001DB220_0x1db220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB220_0x1db220");
#endif

    switch (ctx->pc) {
        case 0x1db274u: goto label_1db274;
        case 0x1db27cu: goto label_1db27c;
        case 0x1db2a8u: goto label_1db2a8;
        default: break;
    }

    ctx->pc = 0x1db220u;

    // 0x1db220: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1db220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1db224: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1db224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1db228: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1db228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1db22c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1db22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1db230: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1db230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1db234: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1db234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1db238: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1db238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1db23c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1db23cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db240: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1db240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1db244: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1db244u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db248: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1db248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1db24c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1db24cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db250: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1db250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1db254: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1db254u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db258: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1db258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1db25c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1db25cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db260: 0x8cbe02ec  lw          $fp, 0x2EC($a1)
    ctx->pc = 0x1db260u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1db264: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1db264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db268: 0x8cb702f0  lw          $s7, 0x2F0($a1)
    ctx->pc = 0x1db268u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1db26c: 0x8cb602f8  lw          $s6, 0x2F8($a1)
    ctx->pc = 0x1db26cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1db270: 0x0  nop
    ctx->pc = 0x1db270u;
    // NOP
label_1db274:
    // 0x1db274: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1DB274u;
    SET_GPR_U32(ctx, 31, 0x1DB27Cu);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1DB274u, 0x1DB27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB27Cu;
label_1db27c:
    // 0x1db27c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1db27cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db280: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1db280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db284: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1db284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1db288: 0x3d33821  addu        $a3, $fp, $s3
    ctx->pc = 0x1db288u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x1db28c: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1db28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1db290: 0x2f24021  addu        $t0, $s7, $s2
    ctx->pc = 0x1db290u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1db294: 0x8e860214  lw          $a2, 0x214($s4)
    ctx->pc = 0x1db294u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 532)));
    // 0x1db298: 0x2d14821  addu        $t1, $s6, $s1
    ctx->pc = 0x1db298u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x1db29c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1db29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db2a0: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1DB2A0u;
    SET_GPR_U32(ctx, 31, 0x1DB2A8u);
    ctx->pc = 0x1DB2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB2A0u;
    // 0x1db2a4: 0x240a000b  addiu       $t2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1DB2A0u, 0x1DB2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB2A8u;
label_1db2a8:
    // 0x1db2a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1db2a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1db2ac: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1db2acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db2b0: 0x2a030005  slti        $v1, $s0, 0x5
    ctx->pc = 0x1db2b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1db2b4: 0x26310058  addiu       $s1, $s1, 0x58
    ctx->pc = 0x1db2b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x1db2b8: 0x2652002c  addiu       $s2, $s2, 0x2C
    ctx->pc = 0x1db2b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x1db2bc: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1DB2BCu;
    {
        const bool branch_taken_0x1db2bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB2BCu;
        // 0x1db2c0: 0x267300b0  addiu       $s3, $s3, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db2bc) {
            ctx->pc = 0x1DB274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db274;
        }
    }
    ctx->pc = 0x1DB2C4u;
    // 0x1db2c4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1db2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1db2c8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1db2c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1db2cc: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1db2ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1db2d0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1db2d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1db2d4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1db2d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db2d8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1db2d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db2dc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1db2dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db2e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1db2e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db2e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1db2e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db2e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1db2e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db2ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB2ECu;
        // 0x1db2f0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB2F4u;
    // 0x1db2f4: 0x0  nop
    ctx->pc = 0x1db2f4u;
    // NOP
    // 0x1db2f8: 0x0  nop
    ctx->pc = 0x1db2f8u;
    // NOP
    // 0x1db2fc: 0x0  nop
    ctx->pc = 0x1db2fcu;
    // NOP
    ctx->pc = 0x1db300u;
}
