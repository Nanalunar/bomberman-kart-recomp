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

// Function: sub_00144BB0
// Address: 0x144bb0 - 0x144d20
void sub_00144BB0_0x144bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144BB0_0x144bb0");
#endif

    switch (ctx->pc) {
        case 0x144becu: goto label_144bec;
        case 0x144bfcu: goto label_144bfc;
        case 0x144c0cu: goto label_144c0c;
        case 0x144c1cu: goto label_144c1c;
        case 0x144c2cu: goto label_144c2c;
        case 0x144c3cu: goto label_144c3c;
        case 0x144c60u: goto label_144c60;
        case 0x144c68u: goto label_144c68;
        case 0x144c78u: goto label_144c78;
        case 0x144c88u: goto label_144c88;
        case 0x144c98u: goto label_144c98;
        case 0x144cbcu: goto label_144cbc;
        case 0x144cc4u: goto label_144cc4;
        case 0x144cd4u: goto label_144cd4;
        case 0x144cf8u: goto label_144cf8;
        case 0x144d00u: goto label_144d00;
        default: break;
    }

    ctx->pc = 0x144bb0u;

    // 0x144bb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x144bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x144bb4: 0x2ca10008  sltiu       $at, $a1, 0x8
    ctx->pc = 0x144bb4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x144bb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x144bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x144bbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x144bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x144bc0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x144bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x144bc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x144bc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144bc8: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x144BC8u;
    {
        const bool branch_taken_0x144bc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x144BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144BC8u;
        // 0x144bcc: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144bc8) {
            ctx->pc = 0x144D00u;
            goto label_144d00;
        }
    }
    ctx->pc = 0x144BD0u;
    // 0x144bd0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x144bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x144bd4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x144bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x144bd8: 0x24632800  addiu       $v1, $v1, 0x2800
    ctx->pc = 0x144bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10240));
    // 0x144bdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x144bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x144be0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x144be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x144be4: 0x400008  jr          $v0
    ctx->pc = 0x144BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x144BECu: goto label_144bec;
            case 0x144C0Cu: goto label_144c0c;
            case 0x144C2Cu: goto label_144c2c;
            case 0x144C68u: goto label_144c68;
            case 0x144C88u: goto label_144c88;
            case 0x144CC4u: goto label_144cc4;
            case 0x144D00u: goto label_144d00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144BE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x144BECu;
label_144bec:
    // 0x144bec: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x144becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144bf0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x144bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144bf4: 0xc051274  jal         func_1449D0
    ctx->pc = 0x144BF4u;
    SET_GPR_U32(ctx, 31, 0x144BFCu);
    ctx->pc = 0x144BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144BF4u;
    // 0x144bf8: 0x26260010  addiu       $a2, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1449D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1449D0u, 0x144BF4u, 0x144BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144BFCu;
label_144bfc:
    // 0x144bfc: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x144BFCu;
    {
        const bool branch_taken_0x144bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x144bfc) {
            ctx->pc = 0x144D00u;
            goto label_144d00;
        }
    }
    ctx->pc = 0x144C04u;
    // 0x144c04: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x144C04u;
    {
        const bool branch_taken_0x144c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C04u;
        // 0x144c08: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c04) {
            ctx->pc = 0x144D04u;
            goto label_144d04;
        }
    }
    ctx->pc = 0x144C0Cu;
label_144c0c:
    // 0x144c0c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x144c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144c10: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x144c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x144c14: 0xc051274  jal         func_1449D0
    ctx->pc = 0x144C14u;
    SET_GPR_U32(ctx, 31, 0x144C1Cu);
    ctx->pc = 0x144C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144C14u;
    // 0x144c18: 0x26260020  addiu       $a2, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1449D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1449D0u, 0x144C14u, 0x144C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144C1Cu;
label_144c1c:
    // 0x144c1c: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x144C1Cu;
    {
        const bool branch_taken_0x144c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x144c1c) {
            ctx->pc = 0x144D00u;
            goto label_144d00;
        }
    }
    ctx->pc = 0x144C24u;
    // 0x144c24: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x144C24u;
    {
        const bool branch_taken_0x144c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C24u;
        // 0x144c28: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c24) {
            ctx->pc = 0x144D04u;
            goto label_144d04;
        }
    }
    ctx->pc = 0x144C2Cu;
label_144c2c:
    // 0x144c2c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x144c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144c30: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x144c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x144c34: 0xc051250  jal         func_144940
    ctx->pc = 0x144C34u;
    SET_GPR_U32(ctx, 31, 0x144C3Cu);
    ctx->pc = 0x144C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144C34u;
    // 0x144c38: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144940u, 0x144C34u, 0x144C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144C3Cu;
label_144c3c:
    // 0x144c3c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x144C3Cu;
    {
        const bool branch_taken_0x144c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x144c3c) {
            ctx->pc = 0x144D00u;
            goto label_144d00;
        }
    }
    ctx->pc = 0x144C44u;
    // 0x144c44: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x144C44u;
    {
        const bool branch_taken_0x144c44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x144c44) {
            ctx->pc = 0x144C60u;
            goto label_144c60;
        }
    }
    ctx->pc = 0x144C4Cu;
    // 0x144c4c: 0xc62c0010  lwc1        $f12, 0x10($s1)
    ctx->pc = 0x144c4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x144c50: 0xc62d0014  lwc1        $f13, 0x14($s1)
    ctx->pc = 0x144c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x144c54: 0xc62e0018  lwc1        $f14, 0x18($s1)
    ctx->pc = 0x144c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x144c58: 0xc046384  jal         func_118E10
    ctx->pc = 0x144C58u;
    SET_GPR_U32(ctx, 31, 0x144C60u);
    ctx->pc = 0x144C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144C58u;
    // 0x144c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x144C58u, 0x144C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144C60u;
label_144c60:
    // 0x144c60: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x144C60u;
    {
        const bool branch_taken_0x144c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C60u;
        // 0x144c64: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c60) {
            ctx->pc = 0x144D04u;
            goto label_144d04;
        }
    }
    ctx->pc = 0x144C68u;
label_144c68:
    // 0x144c68: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x144c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144c6c: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x144c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x144c70: 0xc051274  jal         func_1449D0
    ctx->pc = 0x144C70u;
    SET_GPR_U32(ctx, 31, 0x144C78u);
    ctx->pc = 0x144C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144C70u;
    // 0x144c74: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1449D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1449D0u, 0x144C70u, 0x144C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144C78u;
label_144c78:
    // 0x144c78: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x144C78u;
    {
        const bool branch_taken_0x144c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x144c78) {
            ctx->pc = 0x144D00u;
            goto label_144d00;
        }
    }
    ctx->pc = 0x144C80u;
    // 0x144c80: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x144C80u;
    {
        const bool branch_taken_0x144c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C80u;
        // 0x144c84: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c80) {
            ctx->pc = 0x144D04u;
            goto label_144d04;
        }
    }
    ctx->pc = 0x144C88u;
label_144c88:
    // 0x144c88: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x144c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144c8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x144c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144c90: 0xc051250  jal         func_144940
    ctx->pc = 0x144C90u;
    SET_GPR_U32(ctx, 31, 0x144C98u);
    ctx->pc = 0x144C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144C90u;
    // 0x144c94: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144940u, 0x144C90u, 0x144C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144C98u;
label_144c98:
    // 0x144c98: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x144C98u;
    {
        const bool branch_taken_0x144c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x144c98) {
            ctx->pc = 0x144D00u;
            goto label_144d00;
        }
    }
    ctx->pc = 0x144CA0u;
    // 0x144ca0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x144CA0u;
    {
        const bool branch_taken_0x144ca0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x144ca0) {
            ctx->pc = 0x144CBCu;
            goto label_144cbc;
        }
    }
    ctx->pc = 0x144CA8u;
    // 0x144ca8: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x144ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x144cac: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x144cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x144cb0: 0xc62e0008  lwc1        $f14, 0x8($s1)
    ctx->pc = 0x144cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x144cb4: 0xc046384  jal         func_118E10
    ctx->pc = 0x144CB4u;
    SET_GPR_U32(ctx, 31, 0x144CBCu);
    ctx->pc = 0x144CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144CB4u;
    // 0x144cb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x144CB4u, 0x144CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144CBCu;
label_144cbc:
    // 0x144cbc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x144CBCu;
    {
        const bool branch_taken_0x144cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144CBCu;
        // 0x144cc0: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144cbc) {
            ctx->pc = 0x144D04u;
            goto label_144d04;
        }
    }
    ctx->pc = 0x144CC4u;
label_144cc4:
    // 0x144cc4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x144cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144cc8: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x144cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x144ccc: 0xc051250  jal         func_144940
    ctx->pc = 0x144CCCu;
    SET_GPR_U32(ctx, 31, 0x144CD4u);
    ctx->pc = 0x144CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144CCCu;
    // 0x144cd0: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144940u, 0x144CCCu, 0x144CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144CD4u;
label_144cd4:
    // 0x144cd4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x144CD4u;
    {
        const bool branch_taken_0x144cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x144cd4) {
            ctx->pc = 0x144D00u;
            goto label_144d00;
        }
    }
    ctx->pc = 0x144CDCu;
    // 0x144cdc: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x144CDCu;
    {
        const bool branch_taken_0x144cdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x144cdc) {
            ctx->pc = 0x144CF8u;
            goto label_144cf8;
        }
    }
    ctx->pc = 0x144CE4u;
    // 0x144ce4: 0xc62c0020  lwc1        $f12, 0x20($s1)
    ctx->pc = 0x144ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x144ce8: 0xc62d0024  lwc1        $f13, 0x24($s1)
    ctx->pc = 0x144ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x144cec: 0xc62e0028  lwc1        $f14, 0x28($s1)
    ctx->pc = 0x144cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x144cf0: 0xc046384  jal         func_118E10
    ctx->pc = 0x144CF0u;
    SET_GPR_U32(ctx, 31, 0x144CF8u);
    ctx->pc = 0x144CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144CF0u;
    // 0x144cf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x144CF0u, 0x144CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144CF8u;
label_144cf8:
    // 0x144cf8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x144CF8u;
    {
        const bool branch_taken_0x144cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144CF8u;
        // 0x144cfc: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144cf8) {
            ctx->pc = 0x144D04u;
            goto label_144d04;
        }
    }
    ctx->pc = 0x144D00u;
label_144d00:
    // 0x144d00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x144d00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_144d04:
    // 0x144d04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x144d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x144d08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x144d08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144d0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x144d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144d10: 0x3e00008  jr          $ra
    ctx->pc = 0x144D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144D10u;
        // 0x144d14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144D18u;
    // 0x144d18: 0x0  nop
    ctx->pc = 0x144d18u;
    // NOP
    // 0x144d1c: 0x0  nop
    ctx->pc = 0x144d1cu;
    // NOP
    ctx->pc = 0x144d20u;
}
