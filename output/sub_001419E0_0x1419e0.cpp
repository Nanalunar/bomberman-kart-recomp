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

// Function: sub_001419E0
// Address: 0x1419e0 - 0x141b70
void sub_001419E0_0x1419e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001419E0_0x1419e0");
#endif

    switch (ctx->pc) {
        case 0x141a04u: goto label_141a04;
        case 0x141a18u: goto label_141a18;
        case 0x141a20u: goto label_141a20;
        case 0x141a38u: goto label_141a38;
        case 0x141a44u: goto label_141a44;
        case 0x141ab0u: goto label_141ab0;
        case 0x141aecu: goto label_141aec;
        case 0x141b50u: goto label_141b50;
        default: break;
    }

    ctx->pc = 0x1419e0u;

    // 0x1419e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1419e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1419e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1419e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1419e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1419e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1419ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1419ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1419f0: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x1419f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x1419f4: 0xafa50080  sw          $a1, 0x80($sp)
    ctx->pc = 0x1419f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
    // 0x1419f8: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x1419f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
    // 0x1419fc: 0xc0520a4  jal         func_148290
    ctx->pc = 0x1419FCu;
    SET_GPR_U32(ctx, 31, 0x141A04u);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x1419FCu, 0x141A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141A04u;
label_141a04:
    // 0x141a04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x141A04u;
    {
        const bool branch_taken_0x141a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x141a04) {
            ctx->pc = 0x141A18u;
            goto label_141a18;
        }
    }
    ctx->pc = 0x141A0Cu;
    // 0x141a0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141a0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141a10: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x141A10u;
    {
        const bool branch_taken_0x141a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141a10) {
            ctx->pc = 0x141B58u;
            goto label_141b58;
        }
    }
    ctx->pc = 0x141A18u;
label_141a18:
    // 0x141a18: 0xc051fcc  jal         func_147F30
    ctx->pc = 0x141A18u;
    SET_GPR_U32(ctx, 31, 0x141A20u);
    ctx->pc = 0x147F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F30u, 0x141A18u, 0x141A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141A20u;
label_141a20:
    // 0x141a20: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x141a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141a24: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x141A24u;
    {
        const bool branch_taken_0x141a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x141a24) {
            ctx->pc = 0x141A38u;
            goto label_141a38;
        }
    }
    ctx->pc = 0x141A2Cu;
    // 0x141a2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141a2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141a30: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x141A30u;
    {
        const bool branch_taken_0x141a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141a30) {
            ctx->pc = 0x141B58u;
            goto label_141b58;
        }
    }
    ctx->pc = 0x141A38u;
label_141a38:
    // 0x141a38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x141a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141a3c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x141A3Cu;
    {
        const bool branch_taken_0x141a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141a3c) {
            ctx->pc = 0x141A94u;
            goto label_141a94;
        }
    }
    ctx->pc = 0x141A44u;
label_141a44:
    // 0x141a44: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x141a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x141a48: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x141a48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x141a4c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x141a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x141a50: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x141a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x141a54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141a58: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x141a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x141a5c: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x141A5Cu;
    {
        const bool branch_taken_0x141a5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x141a5c) {
            ctx->pc = 0x141A8Cu;
            goto label_141a8c;
        }
    }
    ctx->pc = 0x141A64u;
    // 0x141a64: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x141a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x141a68: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x141a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x141a6c: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x141a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x141a70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141a74: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x141a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x141a78: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x141A78u;
    {
        const bool branch_taken_0x141a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141a78) {
            ctx->pc = 0x141AB0u;
            goto label_141ab0;
        }
    }
    ctx->pc = 0x141A80u;
    // 0x141a80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141a80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141a84: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x141A84u;
    {
        const bool branch_taken_0x141a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141a84) {
            ctx->pc = 0x141B58u;
            goto label_141b58;
        }
    }
    ctx->pc = 0x141A8Cu;
label_141a8c:
    // 0x141a8c: 0x0  nop
    ctx->pc = 0x141a8cu;
    // NOP
    // 0x141a90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x141a90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_141a94:
    // 0x141a94: 0x0  nop
    ctx->pc = 0x141a94u;
    // NOP
    // 0x141a98: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x141a98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x141a9c: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x141A9Cu;
    {
        const bool branch_taken_0x141a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141a9c) {
            ctx->pc = 0x141A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141a44;
        }
    }
    ctx->pc = 0x141AA4u;
    // 0x141aa4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141aa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141aa8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x141AA8u;
    {
        const bool branch_taken_0x141aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141aa8) {
            ctx->pc = 0x141B58u;
            goto label_141b58;
        }
    }
    ctx->pc = 0x141AB0u;
label_141ab0:
    // 0x141ab0: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x141ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x141ab4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x141ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x141ab8: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x141ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x141abc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141ac0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x141ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141ac4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x141ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x141ac8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x141ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x141acc: 0x2442b1a0  addiu       $v0, $v0, -0x4E60
    ctx->pc = 0x141accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947232));
    // 0x141ad0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141ad4: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x141ad4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x141ad8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x141ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141adc: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x141adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x141ae0: 0x438818  mult        $s1, $v0, $v1
    ctx->pc = 0x141ae0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x141ae4: 0xc051fcc  jal         func_147F30
    ctx->pc = 0x141AE4u;
    SET_GPR_U32(ctx, 31, 0x141AECu);
    ctx->pc = 0x147F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F30u, 0x141AE4u, 0x141AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141AECu;
label_141aec:
    // 0x141aec: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x141aecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x141af0: 0x24023f01  addiu       $v0, $zero, 0x3F01
    ctx->pc = 0x141af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16129));
    // 0x141af4: 0x3c028206  lui         $v0, 0x8206
    ctx->pc = 0x141af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33286 << 16));
    // 0x141af8: 0x34421029  ori         $v0, $v0, 0x1029
    ctx->pc = 0x141af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4137);
    // 0x141afc: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x141afcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x141b00: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x141b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x141b04: 0x0  nop
    ctx->pc = 0x141b04u;
    // NOP
    // 0x141b08: 0x1010  mfhi        $v0
    ctx->pc = 0x141b08u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x141b0c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x141b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x141b10: 0x21343  sra         $v0, $v0, 13
    ctx->pc = 0x141b10u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 13));
    // 0x141b14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141b18: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x141b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x141b1c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x141b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x141b20: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x141b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x141b24: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x141b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x141b28: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x141b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x141b2c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x141b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x141b30: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x141b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x141b34: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x141b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x141b38: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x141b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x141b3c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x141b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x141b40: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x141b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x141b44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141b48: 0xc050224  jal         func_140890
    ctx->pc = 0x141B48u;
    SET_GPR_U32(ctx, 31, 0x141B50u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x141B48u, 0x141B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141B50u;
label_141b50:
    // 0x141b50: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x141b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x141b54: 0x0  nop
    ctx->pc = 0x141b54u;
    // NOP
label_141b58:
    // 0x141b58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x141b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x141b5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x141b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141b60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x141b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141b64: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x141b64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x141b68: 0x3e00008  jr          $ra
    ctx->pc = 0x141B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141B70u;
}
