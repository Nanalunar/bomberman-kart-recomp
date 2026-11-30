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

// Function: sub_0019D190
// Address: 0x19d190 - 0x19d280
void sub_0019D190_0x19d190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D190_0x19d190");
#endif

    switch (ctx->pc) {
        case 0x19d1b4u: goto label_19d1b4;
        case 0x19d270u: goto label_19d270;
        default: break;
    }

    ctx->pc = 0x19d190u;

    // 0x19d190: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19d190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19d194: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x19d194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d198: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19d198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19d19c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19d19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19d1a0: 0x938582a0  lbu         $a1, -0x7D60($gp)
    ctx->pc = 0x19d1a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935200)));
    // 0x19d1a4: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D1A4u;
    {
        const bool branch_taken_0x19d1a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d1a4) {
            ctx->pc = 0x19D1B4u;
            goto label_19d1b4;
        }
    }
    ctx->pc = 0x19D1ACu;
    // 0x19d1ac: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x19D1ACu;
    {
        const bool branch_taken_0x19d1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D1ACu;
        // 0x19d1b0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d1ac) {
            ctx->pc = 0x19D270u;
            goto label_19d270;
        }
    }
    ctx->pc = 0x19D1B4u;
label_19d1b4:
    // 0x19d1b4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x19d1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d1b8: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x19d1b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19d1bc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19d1bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19d1c0: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x19d1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x19d1c4: 0x24050280  addiu       $a1, $zero, 0x280
    ctx->pc = 0x19d1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x19d1c8: 0x240301c0  addiu       $v1, $zero, 0x1C0
    ctx->pc = 0x19d1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x19d1cc: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x19d1ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x19d1d0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19d1d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d1d4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x19d1d4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d1d8: 0xddee0000  ld          $t6, 0x0($t7)
    ctx->pc = 0x19d1d8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19d1dc: 0xdded0008  ld          $t5, 0x8($t7)
    ctx->pc = 0x19d1dcu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x19d1e0: 0xddec0010  ld          $t4, 0x10($t7)
    ctx->pc = 0x19d1e0u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x19d1e4: 0xdde90018  ld          $t1, 0x18($t7)
    ctx->pc = 0x19d1e4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x19d1e8: 0xfc8e0000  sd          $t6, 0x0($a0)
    ctx->pc = 0x19d1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 14));
    // 0x19d1ec: 0xfc8d0008  sd          $t5, 0x8($a0)
    ctx->pc = 0x19d1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 13));
    // 0x19d1f0: 0xfc8c0010  sd          $t4, 0x10($a0)
    ctx->pc = 0x19d1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 12));
    // 0x19d1f4: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x19d1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x19d1f8: 0xddee0020  ld          $t6, 0x20($t7)
    ctx->pc = 0x19d1f8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x19d1fc: 0xdded0028  ld          $t5, 0x28($t7)
    ctx->pc = 0x19d1fcu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x19d200: 0xddec0030  ld          $t4, 0x30($t7)
    ctx->pc = 0x19d200u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x19d204: 0xdde90038  ld          $t1, 0x38($t7)
    ctx->pc = 0x19d204u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x19d208: 0xfc8e0020  sd          $t6, 0x20($a0)
    ctx->pc = 0x19d208u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 14));
    // 0x19d20c: 0xfc8d0028  sd          $t5, 0x28($a0)
    ctx->pc = 0x19d20cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 13));
    // 0x19d210: 0xfc8c0030  sd          $t4, 0x30($a0)
    ctx->pc = 0x19d210u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 12));
    // 0x19d214: 0xfc890038  sd          $t1, 0x38($a0)
    ctx->pc = 0x19d214u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 9));
    // 0x19d218: 0xddec0040  ld          $t4, 0x40($t7)
    ctx->pc = 0x19d218u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x19d21c: 0xdde90048  ld          $t1, 0x48($t7)
    ctx->pc = 0x19d21cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x19d220: 0xfc8c0040  sd          $t4, 0x40($a0)
    ctx->pc = 0x19d220u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 12));
    // 0x19d224: 0xfc890048  sd          $t1, 0x48($a0)
    ctx->pc = 0x19d224u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 9));
    // 0x19d228: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x19d228u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19d22c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19d22cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19d230: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x19d230u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19d234: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19d234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19d238: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x19d238u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19d23c: 0x90480012  lbu         $t0, 0x12($v0)
    ctx->pc = 0x19d23cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x19d240: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19d240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19d244: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x19d244u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19d248: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19d248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19d24c: 0xac26d93c  sw          $a2, -0x26C4($at)
    ctx->pc = 0x19d24cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19d250: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x19d250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x19d254: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x19d254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x19d258: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x19d258u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x19d25c: 0x84460006  lh          $a2, 0x6($v0)
    ctx->pc = 0x19d25cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x19d260: 0x84480008  lh          $t0, 0x8($v0)
    ctx->pc = 0x19d260u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x19d264: 0x8449000a  lh          $t1, 0xA($v0)
    ctx->pc = 0x19d264u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x19d268: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x19D268u;
    SET_GPR_U32(ctx, 31, 0x19D270u);
    ctx->pc = 0x19D26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D268u;
    // 0x19d26c: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x19D268u, 0x19D270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D270u;
label_19d270:
    // 0x19d270: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19d270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d274: 0x3e00008  jr          $ra
    ctx->pc = 0x19D274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D274u;
        // 0x19d278: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D27Cu;
    // 0x19d27c: 0x0  nop
    ctx->pc = 0x19d27cu;
    // NOP
    ctx->pc = 0x19d280u;
}
