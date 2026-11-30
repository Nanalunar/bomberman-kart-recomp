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

// Function: sub_001941E0
// Address: 0x1941e0 - 0x1942a0
void sub_001941E0_0x1941e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001941E0_0x1941e0");
#endif

    switch (ctx->pc) {
        case 0x194234u: goto label_194234;
        case 0x19424cu: goto label_19424c;
        default: break;
    }

    ctx->pc = 0x1941e0u;

    // 0x1941e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1941e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1941e4: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1941e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1941e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1941e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1941ec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1941ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1941f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1941f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1941f4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1941f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1941f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1941f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1941fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1941fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194200: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x194200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x194204: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194208: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x194208u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19420c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x19420cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194210: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x194210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x194214: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x194214u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x194218: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x194218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19421c: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x19421cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x194220: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x194220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x194224: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x194224u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x194228: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x194228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19422c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19422Cu;
    {
        const bool branch_taken_0x19422c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19422Cu;
        // 0x194230: 0xa023d93b  sb          $v1, -0x26C5($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19422c) {
            ctx->pc = 0x194260u;
            goto label_194260;
        }
    }
    ctx->pc = 0x194234u;
label_194234:
    // 0x194234: 0x86250000  lh          $a1, 0x0($s1)
    ctx->pc = 0x194234u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x194238: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x194238u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19423c: 0x86260002  lh          $a2, 0x2($s1)
    ctx->pc = 0x19423cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x194240: 0x86290004  lh          $t1, 0x4($s1)
    ctx->pc = 0x194240u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x194244: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x194244u;
    SET_GPR_U32(ctx, 31, 0x19424Cu);
    ctx->pc = 0x194248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194244u;
    // 0x194248: 0x2408000c  addiu       $t0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x194244u, 0x19424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19424Cu;
label_19424c:
    // 0x19424c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19424cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194250: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x194250u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x194254: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x194254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x194258: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x194258u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19425c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x19425cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_194260:
    // 0x194260: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x194260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x194264: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x194264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x194268: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x194268u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19426c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19426cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x194270: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x194270u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194274: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x194274u;
    {
        const bool branch_taken_0x194274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194274) {
            ctx->pc = 0x194234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194234;
        }
    }
    ctx->pc = 0x19427Cu;
    // 0x19427c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19427cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194280: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x194280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194284: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x194284u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194288: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x194288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19428c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19428cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194290: 0x3e00008  jr          $ra
    ctx->pc = 0x194290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194290u;
        // 0x194294: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194298u;
    // 0x194298: 0x0  nop
    ctx->pc = 0x194298u;
    // NOP
    // 0x19429c: 0x0  nop
    ctx->pc = 0x19429cu;
    // NOP
    ctx->pc = 0x1942a0u;
}
