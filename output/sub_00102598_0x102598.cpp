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

// Function: sub_00102598
// Address: 0x102598 - 0x102630
void sub_00102598_0x102598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102598_0x102598");
#endif

    switch (ctx->pc) {
        case 0x1025d0u: goto label_1025d0;
        case 0x1025e4u: goto label_1025e4;
        case 0x102600u: goto label_102600;
        default: break;
    }

    ctx->pc = 0x102598u;

    // 0x102598: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x102598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10259c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10259cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1025a0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1025a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1025a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1025a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1025a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1025a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1025ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1025acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1025b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1025b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1025b4: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x1025b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x1025b8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1025b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1025bc: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1025bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1025c0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1025C0u;
    {
        const bool branch_taken_0x1025c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1025c0) {
            ctx->pc = 0x1025D0u;
            goto label_1025d0;
        }
    }
    ctx->pc = 0x1025C8u;
    // 0x1025c8: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x1025C8u;
    SET_GPR_U32(ctx, 31, 0x1025D0u);
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x1025C8u, 0x1025D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1025D0u;
label_1025d0:
    // 0x1025d0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1025d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1025d4: 0x3484ffc0  ori         $a0, $a0, 0xFFC0
    ctx->pc = 0x1025d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65472);
    // 0x1025d8: 0x2242824  and         $a1, $s1, $a0
    ctx->pc = 0x1025d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x1025dc: 0xc04093c  jal         func_1024F0
    ctx->pc = 0x1025DCu;
    SET_GPR_U32(ctx, 31, 0x1025E4u);
    ctx->pc = 0x1025E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1025DCu;
    // 0x1025e0: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024F0u, 0x1025DCu, 0x1025E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1025E4u;
label_1025e4:
    // 0x1025e4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1025E4u;
    {
        const bool branch_taken_0x1025e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1025E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1025E4u;
        // 0x1025e8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1025e4) {
            ctx->pc = 0x102600u;
            goto label_102600;
        }
    }
    ctx->pc = 0x1025ECu;
    // 0x1025ec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1025ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1025f0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1025f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1025f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1025f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1025f8: 0x8042a4a  j           func_10A928
    ctx->pc = 0x1025F8u;
    ctx->pc = 0x1025FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1025F8u;
    // 0x1025fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A928u;
    sub_0010A928_0x10a928(rdram, ctx, runtime); return;
    ctx->pc = 0x102600u;
label_102600:
    // 0x102600: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x102600u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102604: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x102604u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102608: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102608u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10260c: 0x3e00008  jr          $ra
    ctx->pc = 0x10260Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10260Cu;
        // 0x102610: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10260Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102614u;
    // 0x102614: 0x0  nop
    ctx->pc = 0x102614u;
    // NOP
    // 0x102618: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x102618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10261c: 0x3442ffc0  ori         $v0, $v0, 0xFFC0
    ctx->pc = 0x10261cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65472);
    // 0x102620: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x102620u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x102624: 0x804093c  j           func_1024F0
    ctx->pc = 0x102624u;
    ctx->pc = 0x102628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102624u;
    // 0x102628: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024F0u;
    sub_001024F0_0x1024f0(rdram, ctx, runtime); return;
    ctx->pc = 0x10262Cu;
    // 0x10262c: 0x0  nop
    ctx->pc = 0x10262cu;
    // NOP
    ctx->pc = 0x102630u;
}
