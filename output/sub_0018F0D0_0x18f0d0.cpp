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

// Function: sub_0018F0D0
// Address: 0x18f0d0 - 0x18f340
void sub_0018F0D0_0x18f0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F0D0_0x18f0d0");
#endif

    switch (ctx->pc) {
        case 0x18f108u: goto label_18f108;
        case 0x18f110u: goto label_18f110;
        case 0x18f118u: goto label_18f118;
        case 0x18f17cu: goto label_18f17c;
        case 0x18f18cu: goto label_18f18c;
        case 0x18f1b4u: goto label_18f1b4;
        case 0x18f1e0u: goto label_18f1e0;
        case 0x18f240u: goto label_18f240;
        case 0x18f2b8u: goto label_18f2b8;
        case 0x18f2c8u: goto label_18f2c8;
        case 0x18f304u: goto label_18f304;
        case 0x18f318u: goto label_18f318;
        default: break;
    }

    ctx->pc = 0x18f0d0u;

    // 0x18f0d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x18f0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x18f0d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18f0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18f0d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18f0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18f0dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18f0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18f0e0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x18f0e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f0e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18f0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18f0e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18f0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18f0ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18f0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18f0f0: 0x90a216ae  lbu         $v0, 0x16AE($a1)
    ctx->pc = 0x18f0f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5806)));
    // 0x18f0f4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18F0F4u;
    {
        const bool branch_taken_0x18f0f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F0F4u;
        // 0x18f0f8: 0x26900010  addiu       $s0, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f0f4) {
            ctx->pc = 0x18F118u;
            goto label_18f118;
        }
    }
    ctx->pc = 0x18F0FCu;
    // 0x18f0fc: 0x868416a8  lh          $a0, 0x16A8($s4)
    ctx->pc = 0x18f0fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 5800)));
    // 0x18f100: 0xc0639e0  jal         func_18E780
    ctx->pc = 0x18F100u;
    SET_GPR_U32(ctx, 31, 0x18F108u);
    ctx->pc = 0x18F104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F100u;
    // 0x18f104: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E780u, 0x18F100u, 0x18F108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F108u;
label_18f108:
    // 0x18f108: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18F108u;
    SET_GPR_U32(ctx, 31, 0x18F110u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18F108u, 0x18F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F110u;
label_18f110:
    // 0x18f110: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x18F110u;
    {
        const bool branch_taken_0x18f110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F110u;
        // 0x18f114: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f110) {
            ctx->pc = 0x18F31Cu;
            goto label_18f31c;
        }
    }
    ctx->pc = 0x18F118u;
label_18f118:
    // 0x18f118: 0x868416a8  lh          $a0, 0x16A8($s4)
    ctx->pc = 0x18f118u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 5800)));
    // 0x18f11c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x18f11cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x18f120: 0x24630e88  addiu       $v1, $v1, 0xE88
    ctx->pc = 0x18f120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3720));
    // 0x18f124: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18f124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f128: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18f128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18f12c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x18f12cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18f130: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F130u;
    {
        const bool branch_taken_0x18f130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18f130) {
            ctx->pc = 0x18F144u;
            goto label_18f144;
        }
    }
    ctx->pc = 0x18F138u;
    // 0x18f138: 0x868216ac  lh          $v0, 0x16AC($s4)
    ctx->pc = 0x18f138u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 5804)));
    // 0x18f13c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18f13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18f140: 0xa68216aa  sh          $v0, 0x16AA($s4)
    ctx->pc = 0x18f140u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 5802), (uint16_t)GPR_U32(ctx, 2));
label_18f144:
    // 0x18f144: 0x968216ac  lhu         $v0, 0x16AC($s4)
    ctx->pc = 0x18f144u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 5804)));
    // 0x18f148: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F148u;
    {
        const bool branch_taken_0x18f148 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x18f148) {
            ctx->pc = 0x18F15Cu;
            goto label_18f15c;
        }
    }
    ctx->pc = 0x18F150u;
    // 0x18f150: 0x968216aa  lhu         $v0, 0x16AA($s4)
    ctx->pc = 0x18f150u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 5802)));
    // 0x18f154: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18f154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18f158: 0xa68216aa  sh          $v0, 0x16AA($s4)
    ctx->pc = 0x18f158u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 5802), (uint16_t)GPR_U32(ctx, 2));
label_18f15c:
    // 0x18f15c: 0x968316aa  lhu         $v1, 0x16AA($s4)
    ctx->pc = 0x18f15cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 5802)));
    // 0x18f160: 0x968216ac  lhu         $v0, 0x16AC($s4)
    ctx->pc = 0x18f160u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 5804)));
    // 0x18f164: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x18f164u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18f168: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x18F168u;
    {
        const bool branch_taken_0x18f168 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F168u;
        // 0x18f16c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f168) {
            ctx->pc = 0x18F174u;
            goto label_18f174;
        }
    }
    ctx->pc = 0x18F170u;
    // 0x18f170: 0xa28216ae  sb          $v0, 0x16AE($s4)
    ctx->pc = 0x18f170u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 5806), (uint8_t)GPR_U32(ctx, 2));
label_18f174:
    // 0x18f174: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x18F174u;
    SET_GPR_U32(ctx, 31, 0x18F17Cu);
    ctx->pc = 0x18F178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F174u;
    // 0x18f178: 0x868416a8  lh          $a0, 0x16A8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 5800)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x18F174u, 0x18F17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F17Cu;
label_18f17c:
    // 0x18f17c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18f17cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f180: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x18f180u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f184: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x18F184u;
    {
        const bool branch_taken_0x18f184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F184u;
        // 0x18f188: 0x26320030  addiu       $s2, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f184) {
            ctx->pc = 0x18F2E8u;
            goto label_18f2e8;
        }
    }
    ctx->pc = 0x18F18Cu;
label_18f18c:
    // 0x18f18c: 0x960200b4  lhu         $v0, 0xB4($s0)
    ctx->pc = 0x18f18cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x18f190: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x18F190u;
    {
        const bool branch_taken_0x18f190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f190) {
            ctx->pc = 0x18F1E4u;
            goto label_18f1e4;
        }
    }
    ctx->pc = 0x18F198u;
    // 0x18f198: 0x968316aa  lhu         $v1, 0x16AA($s4)
    ctx->pc = 0x18f198u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 5802)));
    // 0x18f19c: 0x968216ac  lhu         $v0, 0x16AC($s4)
    ctx->pc = 0x18f19cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 5804)));
    // 0x18f1a0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x18f1a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18f1a4: 0x1420004c  bnez        $at, . + 4 + (0x4C << 2)
    ctx->pc = 0x18F1A4u;
    {
        const bool branch_taken_0x18f1a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f1a4) {
            ctx->pc = 0x18F2D8u;
            goto label_18f2d8;
        }
    }
    ctx->pc = 0x18F1ACu;
    // 0x18f1ac: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18F1ACu;
    SET_GPR_U32(ctx, 31, 0x18F1B4u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18F1ACu, 0x18F1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1B4u;
label_18f1b4:
    // 0x18f1b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18f1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18f1b8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x18f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18f1bc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18f1bcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18f1c0: 0x0  nop
    ctx->pc = 0x18f1c0u;
    // NOP
    // 0x18f1c4: 0x0  nop
    ctx->pc = 0x18f1c4u;
    // NOP
    // 0x18f1c8: 0x1010  mfhi        $v0
    ctx->pc = 0x18f1c8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18f1cc: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x18F1CCu;
    {
        const bool branch_taken_0x18f1cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f1cc) {
            ctx->pc = 0x18F2D8u;
            goto label_18f2d8;
        }
    }
    ctx->pc = 0x18F1D4u;
    // 0x18f1d4: 0xc68c16a0  lwc1        $f12, 0x16A0($s4)
    ctx->pc = 0x18f1d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 5792)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18f1d8: 0xc063cd0  jal         func_18F340
    ctx->pc = 0x18F1D8u;
    SET_GPR_U32(ctx, 31, 0x18F1E0u);
    ctx->pc = 0x18F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F1D8u;
    // 0x18f1dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F340u, 0x18F1D8u, 0x18F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1E0u;
label_18f1e0:
    // 0x18f1e0: 0xa28016ae  sb          $zero, 0x16AE($s4)
    ctx->pc = 0x18f1e0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 5806), (uint8_t)GPR_U32(ctx, 0));
label_18f1e4:
    // 0x18f1e4: 0x0  nop
    ctx->pc = 0x18f1e4u;
    // NOP
    // 0x18f1e8: 0x3c023d23  lui         $v0, 0x3D23
    ctx->pc = 0x18f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15651 << 16));
    // 0x18f1ec: 0xc60200a0  lwc1        $f2, 0xA0($s0)
    ctx->pc = 0x18f1ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f1f0: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x18f1f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x18f1f4: 0xc6010090  lwc1        $f1, 0x90($s0)
    ctx->pc = 0x18f1f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18f1f8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x18f1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18f1fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18f1fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f200: 0x26050090  addiu       $a1, $s0, 0x90
    ctx->pc = 0x18f200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x18f204: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18f204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f208: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x18f208u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x18f20c: 0xe6010090  swc1        $f1, 0x90($s0)
    ctx->pc = 0x18f20cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 144), bits); }
    // 0x18f210: 0xc60200a4  lwc1        $f2, 0xA4($s0)
    ctx->pc = 0x18f210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f214: 0xc6010094  lwc1        $f1, 0x94($s0)
    ctx->pc = 0x18f214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18f218: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x18f218u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x18f21c: 0xe6010094  swc1        $f1, 0x94($s0)
    ctx->pc = 0x18f21cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
    // 0x18f220: 0xc60200a8  lwc1        $f2, 0xA8($s0)
    ctx->pc = 0x18f220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f224: 0xc6010098  lwc1        $f1, 0x98($s0)
    ctx->pc = 0x18f224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18f228: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x18f228u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x18f22c: 0xe6010098  swc1        $f1, 0x98($s0)
    ctx->pc = 0x18f22cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 152), bits); }
    // 0x18f230: 0xc60100a4  lwc1        $f1, 0xA4($s0)
    ctx->pc = 0x18f230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18f234: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18f234u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18f238: 0xc0460c2  jal         func_118308
    ctx->pc = 0x18F238u;
    SET_GPR_U32(ctx, 31, 0x18F240u);
    ctx->pc = 0x18F23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F238u;
    // 0x18f23c: 0xe60000a4  swc1        $f0, 0xA4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 164), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x18F238u, 0x18F240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F240u;
label_18f240:
    // 0x18f240: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x18f240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18f244: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x18f244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f248: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18f248u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18f24c: 0xe6000080  swc1        $f0, 0x80($s0)
    ctx->pc = 0x18f24cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
    // 0x18f250: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x18f250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18f254: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x18f254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f258: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18f258u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18f25c: 0xe6000084  swc1        $f0, 0x84($s0)
    ctx->pc = 0x18f25cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
    // 0x18f260: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x18f260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18f264: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x18f264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f268: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18f268u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18f26c: 0xe6000088  swc1        $f0, 0x88($s0)
    ctx->pc = 0x18f26cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 136), bits); }
    // 0x18f270: 0x960200b2  lhu         $v0, 0xB2($s0)
    ctx->pc = 0x18f270u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 178)));
    // 0x18f274: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18f274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18f278: 0xa60200b2  sh          $v0, 0xB2($s0)
    ctx->pc = 0x18f278u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 178), (uint16_t)GPR_U32(ctx, 2));
    // 0x18f27c: 0x960300b2  lhu         $v1, 0xB2($s0)
    ctx->pc = 0x18f27cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 178)));
    // 0x18f280: 0x960200b4  lhu         $v0, 0xB4($s0)
    ctx->pc = 0x18f280u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x18f284: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x18f284u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18f288: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x18F288u;
    {
        const bool branch_taken_0x18f288 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f288) {
            ctx->pc = 0x18F2C8u;
            goto label_18f2c8;
        }
    }
    ctx->pc = 0x18F290u;
    // 0x18f290: 0xc60c004c  lwc1        $f12, 0x4C($s0)
    ctx->pc = 0x18f290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18f294: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x18f294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x18f298: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18f298u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f29c: 0x0  nop
    ctx->pc = 0x18f29cu;
    // NOP
    // 0x18f2a0: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x18f2a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18f2a4: 0x0  nop
    ctx->pc = 0x18f2a4u;
    // NOP
    // 0x18f2a8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x18F2A8u;
    {
        const bool branch_taken_0x18f2a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18f2a8) {
            ctx->pc = 0x18F2B8u;
            goto label_18f2b8;
        }
    }
    ctx->pc = 0x18F2B0u;
    // 0x18f2b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18F2B0u;
    {
        const bool branch_taken_0x18f2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F2B0u;
        // 0x18f2b4: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f2b0) {
            ctx->pc = 0x18F2C0u;
            goto label_18f2c0;
        }
    }
    ctx->pc = 0x18F2B8u;
label_18f2b8:
    // 0x18f2b8: 0xa60000b4  sh          $zero, 0xB4($s0)
    ctx->pc = 0x18f2b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 0));
    // 0x18f2bc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18f2bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18f2c0:
    // 0x18f2c0: 0xc064328  jal         func_190CA0
    ctx->pc = 0x18F2C0u;
    SET_GPR_U32(ctx, 31, 0x18F2C8u);
    ctx->pc = 0x18F2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F2C0u;
    // 0x18f2c4: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CA0u, 0x18F2C0u, 0x18F2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F2C8u;
label_18f2c8:
    // 0x18f2c8: 0x960200b4  lhu         $v0, 0xB4($s0)
    ctx->pc = 0x18f2c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x18f2cc: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18F2CCu;
    {
        const bool branch_taken_0x18f2cc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x18f2cc) {
            ctx->pc = 0x18F2D8u;
            goto label_18f2d8;
        }
    }
    ctx->pc = 0x18F2D4u;
    // 0x18f2d4: 0xa28016ae  sb          $zero, 0x16AE($s4)
    ctx->pc = 0x18f2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 5806), (uint8_t)GPR_U32(ctx, 0));
label_18f2d8:
    // 0x18f2d8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x18f2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x18f2dc: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x18f2dcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18f2e0: 0x261000c0  addiu       $s0, $s0, 0xC0
    ctx->pc = 0x18f2e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x18f2e4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x18f2e4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_18f2e8:
    // 0x18f2e8: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x18f2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x18f2ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18f2ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18f2f0: 0x2842001e  slti        $v0, $v0, 0x1E
    ctx->pc = 0x18f2f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x18f2f4: 0x1440ffa5  bnez        $v0, . + 4 + (-0x5B << 2)
    ctx->pc = 0x18F2F4u;
    {
        const bool branch_taken_0x18f2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f2f4) {
            ctx->pc = 0x18F18Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f18c;
        }
    }
    ctx->pc = 0x18F2FCu;
    // 0x18f2fc: 0xc04e2ac  jal         func_138AB0
    ctx->pc = 0x18F2FCu;
    SET_GPR_U32(ctx, 31, 0x18F304u);
    ctx->pc = 0x18F300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F2FCu;
    // 0x18f300: 0x868416a8  lh          $a0, 0x16A8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 5800)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AB0u, 0x18F2FCu, 0x18F304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F304u;
label_18f304:
    // 0x18f304: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18f304u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18f308: 0xae8216a4  sw          $v0, 0x16A4($s4)
    ctx->pc = 0x18f308u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 5796), GPR_U32(ctx, 2));
    // 0x18f30c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x18f30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f310: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18F310u;
    SET_GPR_U32(ctx, 31, 0x18F318u);
    ctx->pc = 0x18F314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F310u;
    // 0x18f314: 0x2484f620  addiu       $a0, $a0, -0x9E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18F310u, 0x18F318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F318u;
label_18f318:
    // 0x18f318: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18f318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18f31c:
    // 0x18f31c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18f31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18f320: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18f320u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18f324: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18f324u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18f328: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18f328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18f32c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18f32cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18f330: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18f330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f334: 0x3e00008  jr          $ra
    ctx->pc = 0x18F334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F334u;
        // 0x18f338: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F33Cu;
    // 0x18f33c: 0x0  nop
    ctx->pc = 0x18f33cu;
    // NOP
    ctx->pc = 0x18f340u;
}
