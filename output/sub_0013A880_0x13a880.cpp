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

// Function: sub_0013A880
// Address: 0x13a880 - 0x13a9c0
void sub_0013A880_0x13a880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A880_0x13a880");
#endif

    switch (ctx->pc) {
        case 0x13a8a8u: goto label_13a8a8;
        case 0x13a8b0u: goto label_13a8b0;
        case 0x13a8c0u: goto label_13a8c0;
        case 0x13a8e8u: goto label_13a8e8;
        case 0x13a904u: goto label_13a904;
        case 0x13a924u: goto label_13a924;
        case 0x13a944u: goto label_13a944;
        case 0x13a964u: goto label_13a964;
        default: break;
    }

    ctx->pc = 0x13a880u;

    // 0x13a880: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x13a880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x13a884: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x13a884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x13a888: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13a888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13a88c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13a88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13a890: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13a890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13a894: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13a894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13a898: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13a898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13a89c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13a89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13a8a0: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x13A8A0u;
    SET_GPR_U32(ctx, 31, 0x13A8A8u);
    ctx->pc = 0x13A8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A8A0u;
    // 0x13a8a4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x13A8A0u, 0x13A8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A8A8u;
label_13a8a8:
    // 0x13a8a8: 0xc049258  jal         func_124960
    ctx->pc = 0x13A8A8u;
    SET_GPR_U32(ctx, 31, 0x13A8B0u);
    ctx->pc = 0x13A8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A8A8u;
    // 0x13a8ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124960u, 0x13A8A8u, 0x13A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A8B0u;
label_13a8b0:
    // 0x13a8b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13a8b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a8b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13a8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a8b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13a8b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a8bc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x13a8bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13a8c0:
    // 0x13a8c0: 0x232a021  addu        $s4, $s1, $s2
    ctx->pc = 0x13a8c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x13a8c4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13a8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13a8c8: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x13a8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x13a8cc: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x13A8CCu;
    {
        const bool branch_taken_0x13a8cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x13A8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A8CCu;
        // 0x13a8d0: 0x26950014  addiu       $s5, $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a8cc) {
            ctx->pc = 0x13A914u;
            goto label_13a914;
        }
    }
    ctx->pc = 0x13A8D4u;
    // 0x13a8d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13a8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a8d8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13A8D8u;
    {
        const bool branch_taken_0x13a8d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13a8d8) {
            ctx->pc = 0x13A8E8u;
            goto label_13a8e8;
        }
    }
    ctx->pc = 0x13A8E0u;
    // 0x13a8e0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x13A8E0u;
    {
        const bool branch_taken_0x13a8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a8e0) {
            ctx->pc = 0x13A950u;
            goto label_13a950;
        }
    }
    ctx->pc = 0x13A8E8u;
label_13a8e8:
    // 0x13a8e8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x13a8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x13a8ec: 0x2442aea0  addiu       $v0, $v0, -0x5160
    ctx->pc = 0x13a8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946464));
    // 0x13a8f0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13a8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13a8f4: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x13a8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x13a8f8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x13a8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13a8fc: 0xc050530  jal         func_1414C0
    ctx->pc = 0x13A8FCu;
    SET_GPR_U32(ctx, 31, 0x13A904u);
    ctx->pc = 0x13A900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A8FCu;
    // 0x13a900: 0x8e850004  lw          $a1, 0x4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1414C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1414C0u, 0x13A8FCu, 0x13A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A904u;
label_13a904:
    // 0x13a904: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x13a904u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    // 0x13a908: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13a908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13a90c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x13A90Cu;
    {
        const bool branch_taken_0x13a90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A90Cu;
        // 0x13a910: 0xaea30000  sw          $v1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a90c) {
            ctx->pc = 0x13A950u;
            goto label_13a950;
        }
    }
    ctx->pc = 0x13A914u;
label_13a914:
    // 0x13a914: 0x0  nop
    ctx->pc = 0x13a914u;
    // NOP
    // 0x13a918: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x13a918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x13a91c: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x13A91Cu;
    SET_GPR_U32(ctx, 31, 0x13A924u);
    ctx->pc = 0x13A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A91Cu;
    // 0x13a920: 0x2696000c  addiu       $s6, $s4, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x13A91Cu, 0x13A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A924u;
label_13a924:
    // 0x13a924: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x13a924u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x13a928: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x13a928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x13a92c: 0x2442aea0  addiu       $v0, $v0, -0x5160
    ctx->pc = 0x13a92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946464));
    // 0x13a930: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x13a930u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x13a934: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13a934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13a938: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x13a938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13a93c: 0xc050530  jal         func_1414C0
    ctx->pc = 0x13A93Cu;
    SET_GPR_U32(ctx, 31, 0x13A944u);
    ctx->pc = 0x13A940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A93Cu;
    // 0x13a940: 0x8e850004  lw          $a1, 0x4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1414C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1414C0u, 0x13A93Cu, 0x13A944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A944u;
label_13a944:
    // 0x13a944: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x13a944u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x13a948: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13a948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13a94c: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x13a94cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_13a950:
    // 0x13a950: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x13a950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x13a954: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x13A954u;
    {
        const bool branch_taken_0x13a954 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A954u;
        // 0x13a958: 0x2696000c  addiu       $s6, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a954) {
            ctx->pc = 0x13A978u;
            goto label_13a978;
        }
    }
    ctx->pc = 0x13A95Cu;
    // 0x13a95c: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x13A95Cu;
    SET_GPR_U32(ctx, 31, 0x13A964u);
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x13A95Cu, 0x13A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A964u;
label_13a964:
    // 0x13a964: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x13a964u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x13a968: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x13a968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x13a96c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x13A96Cu;
    {
        const bool branch_taken_0x13a96c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a96c) {
            ctx->pc = 0x13A978u;
            goto label_13a978;
        }
    }
    ctx->pc = 0x13A974u;
    // 0x13a974: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x13a974u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_13a978:
    // 0x13a978: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13a978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13a97c: 0x2a03002d  slti        $v1, $s0, 0x2D
    ctx->pc = 0x13a97cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x13a980: 0x26520018  addiu       $s2, $s2, 0x18
    ctx->pc = 0x13a980u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x13a984: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x13A984u;
    {
        const bool branch_taken_0x13a984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A984u;
        // 0x13a988: 0x2673000c  addiu       $s3, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a984) {
            ctx->pc = 0x13A8C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a8c0;
        }
    }
    ctx->pc = 0x13A98Cu;
    // 0x13a98c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x13a98cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13a990: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13a990u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13a994: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13a994u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13a998: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13a998u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13a99c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13a99cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a9a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13a9a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13a9a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13a9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a9a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13a9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x13A9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A9ACu;
        // 0x13a9b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A9B4u;
    // 0x13a9b4: 0x0  nop
    ctx->pc = 0x13a9b4u;
    // NOP
    // 0x13a9b8: 0x0  nop
    ctx->pc = 0x13a9b8u;
    // NOP
    // 0x13a9bc: 0x0  nop
    ctx->pc = 0x13a9bcu;
    // NOP
    ctx->pc = 0x13a9c0u;
}
