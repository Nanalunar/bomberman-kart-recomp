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

// Function: sub_00126C70
// Address: 0x126c70 - 0x127070
void sub_00126C70_0x126c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126C70_0x126c70");
#endif

    switch (ctx->pc) {
        case 0x126cacu: goto label_126cac;
        case 0x126cb4u: goto label_126cb4;
        case 0x126cc0u: goto label_126cc0;
        case 0x126cccu: goto label_126ccc;
        case 0x126ce4u: goto label_126ce4;
        case 0x126cecu: goto label_126cec;
        case 0x126d00u: goto label_126d00;
        case 0x126d20u: goto label_126d20;
        case 0x126d2cu: goto label_126d2c;
        case 0x126d38u: goto label_126d38;
        case 0x126d80u: goto label_126d80;
        case 0x126dacu: goto label_126dac;
        case 0x126dccu: goto label_126dcc;
        case 0x126df0u: goto label_126df0;
        case 0x126e00u: goto label_126e00;
        case 0x126e10u: goto label_126e10;
        case 0x126e5cu: goto label_126e5c;
        case 0x126e80u: goto label_126e80;
        case 0x126e94u: goto label_126e94;
        case 0x126eb8u: goto label_126eb8;
        case 0x126ec8u: goto label_126ec8;
        case 0x126ee4u: goto label_126ee4;
        case 0x126ef8u: goto label_126ef8;
        case 0x126f0cu: goto label_126f0c;
        case 0x126f40u: goto label_126f40;
        case 0x126f48u: goto label_126f48;
        case 0x126f74u: goto label_126f74;
        case 0x126f98u: goto label_126f98;
        case 0x126fa0u: goto label_126fa0;
        case 0x126fccu: goto label_126fcc;
        case 0x126ff0u: goto label_126ff0;
        case 0x126ff8u: goto label_126ff8;
        case 0x127000u: goto label_127000;
        case 0x127014u: goto label_127014;
        case 0x12701cu: goto label_12701c;
        case 0x127028u: goto label_127028;
        case 0x127034u: goto label_127034;
        default: break;
    }

    ctx->pc = 0x126c70u;

    // 0x126c70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x126c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x126c74: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x126c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x126c78: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x126c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x126c7c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x126c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x126c80: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x126c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x126c84: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x126c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x126c88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x126c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x126c8c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x126c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x126c90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x126c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x126c94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x126c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x126c98: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x126c98u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x126c9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x126c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126ca0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x126ca0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x126ca4: 0xc04e184  jal         func_138610
    ctx->pc = 0x126CA4u;
    SET_GPR_U32(ctx, 31, 0x126CACu);
    ctx->pc = 0x126CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126CA4u;
    // 0x126ca8: 0x8c8405d4  lw          $a0, 0x5D4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138610u, 0x126CA4u, 0x126CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126CACu;
label_126cac:
    // 0x126cac: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x126CACu;
    SET_GPR_U32(ctx, 31, 0x126CB4u);
    ctx->pc = 0x126CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126CACu;
    // 0x126cb0: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x126CACu, 0x126CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126CB4u;
label_126cb4:
    // 0x126cb4: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x126cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x126cb8: 0xc04e00c  jal         func_138030
    ctx->pc = 0x126CB8u;
    SET_GPR_U32(ctx, 31, 0x126CC0u);
    ctx->pc = 0x126CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126CB8u;
    // 0x126cbc: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x126CB8u, 0x126CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126CC0u;
label_126cc0:
    // 0x126cc0: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x126cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x126cc4: 0xc04e00c  jal         func_138030
    ctx->pc = 0x126CC4u;
    SET_GPR_U32(ctx, 31, 0x126CCCu);
    ctx->pc = 0x126CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126CC4u;
    // 0x126cc8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x126CC4u, 0x126CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126CCCu;
label_126ccc:
    // 0x126ccc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x126cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126cd0: 0x3c023f73  lui         $v0, 0x3F73
    ctx->pc = 0x126cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16243 << 16));
    // 0x126cd4: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x126cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x126cd8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x126cd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126cdc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x126CDCu;
    SET_GPR_U32(ctx, 31, 0x126CE4u);
    ctx->pc = 0x126CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126CDCu;
    // 0x126ce0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x126CDCu, 0x126CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126CE4u;
label_126ce4:
    // 0x126ce4: 0xc04e2ec  jal         func_138BB0
    ctx->pc = 0x126CE4u;
    SET_GPR_U32(ctx, 31, 0x126CECu);
    ctx->pc = 0x126CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126CE4u;
    // 0x126ce8: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BB0u, 0x126CE4u, 0x126CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126CECu;
label_126cec:
    // 0x126cec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x126cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x126cf0: 0x104300d0  beq         $v0, $v1, . + 4 + (0xD0 << 2)
    ctx->pc = 0x126CF0u;
    {
        const bool branch_taken_0x126cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x126cf0) {
            ctx->pc = 0x127034u;
            goto label_127034;
        }
    }
    ctx->pc = 0x126CF8u;
    // 0x126cf8: 0xc04e038  jal         func_1380E0
    ctx->pc = 0x126CF8u;
    SET_GPR_U32(ctx, 31, 0x126D00u);
    ctx->pc = 0x126CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126CF8u;
    // 0x126cfc: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380E0u, 0x126CF8u, 0x126D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126D00u;
label_126d00:
    // 0x126d00: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x126d00u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x126d04: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x126d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x126d08: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x126d08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x126d0c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x126d0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126d10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x126d10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126d14: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x126d14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126d18: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x126d18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126d1c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x126d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_126d20:
    // 0x126d20: 0x211a021  addu        $s4, $s0, $s1
    ctx->pc = 0x126d20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x126d24: 0xc04a2c8  jal         func_128B20
    ctx->pc = 0x126D24u;
    SET_GPR_U32(ctx, 31, 0x126D2Cu);
    ctx->pc = 0x126D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126D24u;
    // 0x126d28: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B20u, 0x126D24u, 0x126D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126D2Cu;
label_126d2c:
    // 0x126d2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x126d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126d30: 0xc04a3c8  jal         func_128F20
    ctx->pc = 0x126D30u;
    SET_GPR_U32(ctx, 31, 0x126D38u);
    ctx->pc = 0x126D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126D30u;
    // 0x126d34: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F20u, 0x126D30u, 0x126D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126D38u;
label_126d38:
    // 0x126d38: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x126d38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x126d3c: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x126d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x126d40: 0xe4400570  swc1        $f0, 0x570($v0)
    ctx->pc = 0x126d40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1392), bits); }
    // 0x126d44: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x126d44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126d48: 0x0  nop
    ctx->pc = 0x126d48u;
    // NOP
    // 0x126d4c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x126D4Cu;
    {
        const bool branch_taken_0x126d4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x126D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126D4Cu;
        // 0x126d50: 0x24550570  addiu       $s5, $v0, 0x570 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 1392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126d4c) {
            ctx->pc = 0x126D80u;
            goto label_126d80;
        }
    }
    ctx->pc = 0x126D54u;
    // 0x126d54: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x126d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x126d58: 0x8e830120  lw          $v1, 0x120($s4)
    ctx->pc = 0x126d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 288)));
    // 0x126d5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x126d5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126d60: 0x26840120  addiu       $a0, $s4, 0x120
    ctx->pc = 0x126d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 288));
    // 0x126d64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x126d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x126d68: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x126D68u;
    {
        const bool branch_taken_0x126d68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x126D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126D68u;
        // 0x126d6c: 0x4600ad40  add.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x126d68) {
            ctx->pc = 0x126D74u;
            goto label_126d74;
        }
    }
    ctx->pc = 0x126D70u;
    // 0x126d70: 0xa6820132  sh          $v0, 0x132($s4)
    ctx->pc = 0x126d70u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 306), (uint16_t)GPR_U32(ctx, 2));
label_126d74:
    // 0x126d74: 0x0  nop
    ctx->pc = 0x126d74u;
    // NOP
    // 0x126d78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x126D78u;
    {
        const bool branch_taken_0x126d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126D78u;
        // 0x126d7c: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126d78) {
            ctx->pc = 0x126D8Cu;
            goto label_126d8c;
        }
    }
    ctx->pc = 0x126D80u;
label_126d80:
    // 0x126d80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x126d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x126d84: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x126D84u;
    {
        const bool branch_taken_0x126d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126D84u;
        // 0x126d88: 0xae820120  sw          $v0, 0x120($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 288), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126d84) {
            ctx->pc = 0x126E10u;
            goto label_126e10;
        }
    }
    ctx->pc = 0x126D8Cu;
label_126d8c:
    // 0x126d8c: 0x0  nop
    ctx->pc = 0x126d8cu;
    // NOP
    // 0x126d90: 0x8e820124  lw          $v0, 0x124($s4)
    ctx->pc = 0x126d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
    // 0x126d94: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x126d94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x126d98: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x126D98u;
    {
        const bool branch_taken_0x126d98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x126d98) {
            ctx->pc = 0x126DB0u;
            goto label_126db0;
        }
    }
    ctx->pc = 0x126DA0u;
    // 0x126da0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x126da0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x126da4: 0xc04e000  jal         func_138000
    ctx->pc = 0x126DA4u;
    SET_GPR_U32(ctx, 31, 0x126DACu);
    ctx->pc = 0x126DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126DA4u;
    // 0x126da8: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x126DA4u, 0x126DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126DACu;
label_126dac:
    // 0x126dac: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x126dacu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_126db0:
    // 0x126db0: 0xc6ad0000  lwc1        $f13, 0x0($s5)
    ctx->pc = 0x126db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x126db4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x126db4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126db8: 0x0  nop
    ctx->pc = 0x126db8u;
    // NOP
    // 0x126dbc: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x126dbcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x126dc0: 0x269500d0  addiu       $s5, $s4, 0xD0
    ctx->pc = 0x126dc0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 208));
    // 0x126dc4: 0xc046384  jal         func_118E10
    ctx->pc = 0x126DC4u;
    SET_GPR_U32(ctx, 31, 0x126DCCu);
    ctx->pc = 0x126DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126DC4u;
    // 0x126dc8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x126DC4u, 0x126DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126DCCu;
label_126dcc:
    // 0x126dcc: 0x26860090  addiu       $a2, $s4, 0x90
    ctx->pc = 0x126dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 144));
    // 0x126dd0: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x126dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x126dd4: 0x24540500  addiu       $s4, $v0, 0x500
    ctx->pc = 0x126dd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    // 0x126dd8: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x126dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x126ddc: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x126ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x126de0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x126de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x126de4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x126de4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126de8: 0xc04e1c4  jal         func_138710
    ctx->pc = 0x126DE8u;
    SET_GPR_U32(ctx, 31, 0x126DF0u);
    ctx->pc = 0x126DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126DE8u;
    // 0x126dec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138710u, 0x126DE8u, 0x126DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126DF0u;
label_126df0:
    // 0x126df0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x126df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126df4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x126df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126df8: 0xc04611a  jal         func_118468
    ctx->pc = 0x126DF8u;
    SET_GPR_U32(ctx, 31, 0x126E00u);
    ctx->pc = 0x126DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126DF8u;
    // 0x126dfc: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x126DF8u, 0x126E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126E00u;
label_126e00:
    // 0x126e00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x126e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126e04: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x126e04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126e08: 0xc04611a  jal         func_118468
    ctx->pc = 0x126E08u;
    SET_GPR_U32(ctx, 31, 0x126E10u);
    ctx->pc = 0x126E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126E08u;
    // 0x126e0c: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x126E08u, 0x126E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126E10u;
label_126e10:
    // 0x126e10: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x126e10u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x126e14: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x126e14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x126e18: 0x26310140  addiu       $s1, $s1, 0x140
    ctx->pc = 0x126e18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
    // 0x126e1c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x126e1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x126e20: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x126E20u;
    {
        const bool branch_taken_0x126e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x126E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126E20u;
        // 0x126e24: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126e20) {
            ctx->pc = 0x126D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126d20;
        }
    }
    ctx->pc = 0x126E28u;
    // 0x126e28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x126e28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126e2c: 0x0  nop
    ctx->pc = 0x126e2cu;
    // NOP
    // 0x126e30: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x126e30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126e34: 0x0  nop
    ctx->pc = 0x126e34u;
    // NOP
    // 0x126e38: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x126E38u;
    {
        const bool branch_taken_0x126e38 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x126E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126E38u;
        // 0x126e3c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126e38) {
            ctx->pc = 0x126E54u;
            goto label_126e54;
        }
    }
    ctx->pc = 0x126E40u;
    // 0x126e40: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x126e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x126e44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x126e44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126e48: 0x0  nop
    ctx->pc = 0x126e48u;
    // NOP
    // 0x126e4c: 0x46150543  div.s       $f21, $f0, $f21
    ctx->pc = 0x126e4cu;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x126e50: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x126e50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_126e54:
    // 0x126e54: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x126e54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126e58: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x126e58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_126e5c:
    // 0x126e5c: 0x2119821  addu        $s3, $s0, $s1
    ctx->pc = 0x126e5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x126e60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x126e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x126e64: 0x8e630120  lw          $v1, 0x120($s3)
    ctx->pc = 0x126e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
    // 0x126e68: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x126E68u;
    {
        const bool branch_taken_0x126e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x126E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126E68u;
        // 0x126e6c: 0x267400d0  addiu       $s4, $s3, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126e68) {
            ctx->pc = 0x126EC8u;
            goto label_126ec8;
        }
    }
    ctx->pc = 0x126E70u;
    // 0x126e70: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x126e70u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x126e74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x126e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126e78: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x126E78u;
    SET_GPR_U32(ctx, 31, 0x126E80u);
    ctx->pc = 0x126E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126E78u;
    // 0x126e7c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x126E78u, 0x126E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126E80u;
label_126e80:
    // 0x126e80: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x126e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x126e84: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x126e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126e88: 0x26740090  addiu       $s4, $s3, 0x90
    ctx->pc = 0x126e88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 144));
    // 0x126e8c: 0xc04e234  jal         func_1388D0
    ctx->pc = 0x126E8Cu;
    SET_GPR_U32(ctx, 31, 0x126E94u);
    ctx->pc = 0x126E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126E8Cu;
    // 0x126e90: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388D0u, 0x126E8Cu, 0x126E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126E94u;
label_126e94:
    // 0x126e94: 0x8e630124  lw          $v1, 0x124($s3)
    ctx->pc = 0x126e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
    // 0x126e98: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x126e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x126e9c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x126E9Cu;
    {
        const bool branch_taken_0x126e9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x126EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126E9Cu;
        // 0x126ea0: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126e9c) {
            ctx->pc = 0x126EC8u;
            goto label_126ec8;
        }
    }
    ctx->pc = 0x126EA4u;
    // 0x126ea4: 0x24530500  addiu       $s3, $v0, 0x500
    ctx->pc = 0x126ea4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    // 0x126ea8: 0x4600ab07  neg.s       $f12, $f21
    ctx->pc = 0x126ea8u;
    ctx->f[12] = FPU_NEG_S(ctx->f[21]);
    // 0x126eac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x126eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126eb0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x126EB0u;
    SET_GPR_U32(ctx, 31, 0x126EB8u);
    ctx->pc = 0x126EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126EB0u;
    // 0x126eb4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x126EB0u, 0x126EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126EB8u;
label_126eb8:
    // 0x126eb8: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x126eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x126ebc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x126ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126ec0: 0xc04e194  jal         func_138650
    ctx->pc = 0x126EC0u;
    SET_GPR_U32(ctx, 31, 0x126EC8u);
    ctx->pc = 0x126EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126EC0u;
    // 0x126ec4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138650u, 0x126EC0u, 0x126EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126EC8u;
label_126ec8:
    // 0x126ec8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x126ec8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x126ecc: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x126eccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x126ed0: 0x26310140  addiu       $s1, $s1, 0x140
    ctx->pc = 0x126ed0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
    // 0x126ed4: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x126ED4u;
    {
        const bool branch_taken_0x126ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x126ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126ED4u;
        // 0x126ed8: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126ed4) {
            ctx->pc = 0x126E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126e5c;
        }
    }
    ctx->pc = 0x126EDCu;
    // 0x126edc: 0xc051a98  jal         func_146A60
    ctx->pc = 0x126EDCu;
    SET_GPR_U32(ctx, 31, 0x126EE4u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x126EDCu, 0x126EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126EE4u;
label_126ee4:
    // 0x126ee4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x126ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x126ee8: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x126EE8u;
    {
        const bool branch_taken_0x126ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x126EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126EE8u;
        // 0x126eec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126ee8) {
            ctx->pc = 0x126F3Cu;
            goto label_126f3c;
        }
    }
    ctx->pc = 0x126EF0u;
    // 0x126ef0: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x126EF0u;
    SET_GPR_U32(ctx, 31, 0x126EF8u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x126EF0u, 0x126EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126EF8u;
label_126ef8:
    // 0x126ef8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x126ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x126efc: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x126EFCu;
    {
        const bool branch_taken_0x126efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x126efc) {
            ctx->pc = 0x126F38u;
            goto label_126f38;
        }
    }
    ctx->pc = 0x126F04u;
    // 0x126f04: 0xc04df10  jal         func_137C40
    ctx->pc = 0x126F04u;
    SET_GPR_U32(ctx, 31, 0x126F0Cu);
    ctx->pc = 0x126F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126F04u;
    // 0x126f08: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x126F04u, 0x126F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126F0Cu;
label_126f0c:
    // 0x126f0c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x126f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126f10: 0x3c0243e1  lui         $v0, 0x43E1
    ctx->pc = 0x126f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17377 << 16));
    // 0x126f14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x126f14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126f18: 0x0  nop
    ctx->pc = 0x126f18u;
    // NOP
    // 0x126f1c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x126f1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126f20: 0x0  nop
    ctx->pc = 0x126f20u;
    // NOP
    // 0x126f24: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x126F24u;
    {
        const bool branch_taken_0x126f24 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x126f24) {
            ctx->pc = 0x126F38u;
            goto label_126f38;
        }
    }
    ctx->pc = 0x126F2Cu;
    // 0x126f2c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x126f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x126f30: 0xae020124  sw          $v0, 0x124($s0)
    ctx->pc = 0x126f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 2));
    // 0x126f34: 0xae000120  sw          $zero, 0x120($s0)
    ctx->pc = 0x126f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 0));
label_126f38:
    // 0x126f38: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x126f38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_126f3c:
    // 0x126f3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x126f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_126f40:
    // 0x126f40: 0xc04e000  jal         func_138000
    ctx->pc = 0x126F40u;
    SET_GPR_U32(ctx, 31, 0x126F48u);
    ctx->pc = 0x126F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126F40u;
    // 0x126f44: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x126F40u, 0x126F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126F48u;
label_126f48:
    // 0x126f48: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x126f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x126f4c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x126f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126f50: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x126f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x126f54: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x126f54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x126f58: 0x0  nop
    ctx->pc = 0x126f58u;
    // NOP
    // 0x126f5c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x126f5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126f60: 0x0  nop
    ctx->pc = 0x126f60u;
    // NOP
    // 0x126f64: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x126F64u;
    {
        const bool branch_taken_0x126f64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x126f64) {
            ctx->pc = 0x126F7Cu;
            goto label_126f7c;
        }
    }
    ctx->pc = 0x126F6Cu;
    // 0x126f6c: 0xc04e000  jal         func_138000
    ctx->pc = 0x126F6Cu;
    SET_GPR_U32(ctx, 31, 0x126F74u);
    ctx->pc = 0x126F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126F6Cu;
    // 0x126f70: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x126F6Cu, 0x126F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126F74u;
label_126f74:
    // 0x126f74: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x126f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x126f78: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x126f78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_126f7c:
    // 0x126f7c: 0x0  nop
    ctx->pc = 0x126f7cu;
    // NOP
    // 0x126f80: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x126f80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x126f84: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x126f84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x126f88: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x126F88u;
    {
        const bool branch_taken_0x126f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x126F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126F88u;
        // 0x126f8c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126f88) {
            ctx->pc = 0x126F40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126f40;
        }
    }
    ctx->pc = 0x126F90u;
    // 0x126f90: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x126f90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126f94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x126f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_126f98:
    // 0x126f98: 0xc04e000  jal         func_138000
    ctx->pc = 0x126F98u;
    SET_GPR_U32(ctx, 31, 0x126FA0u);
    ctx->pc = 0x126F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126F98u;
    // 0x126f9c: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x126F98u, 0x126FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126FA0u;
label_126fa0:
    // 0x126fa0: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x126fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x126fa4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x126fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126fa8: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x126fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x126fac: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x126facu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x126fb0: 0x0  nop
    ctx->pc = 0x126fb0u;
    // NOP
    // 0x126fb4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x126fb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126fb8: 0x0  nop
    ctx->pc = 0x126fb8u;
    // NOP
    // 0x126fbc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x126FBCu;
    {
        const bool branch_taken_0x126fbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x126fbc) {
            ctx->pc = 0x126FD4u;
            goto label_126fd4;
        }
    }
    ctx->pc = 0x126FC4u;
    // 0x126fc4: 0xc04e000  jal         func_138000
    ctx->pc = 0x126FC4u;
    SET_GPR_U32(ctx, 31, 0x126FCCu);
    ctx->pc = 0x126FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126FC4u;
    // 0x126fc8: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x126FC4u, 0x126FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126FCCu;
label_126fcc:
    // 0x126fcc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x126fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x126fd0: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x126fd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_126fd4:
    // 0x126fd4: 0x0  nop
    ctx->pc = 0x126fd4u;
    // NOP
    // 0x126fd8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x126fd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x126fdc: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x126fdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x126fe0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x126FE0u;
    {
        const bool branch_taken_0x126fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x126FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126FE0u;
        // 0x126fe4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126fe0) {
            ctx->pc = 0x126F98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126f98;
        }
    }
    ctx->pc = 0x126FE8u;
    // 0x126fe8: 0xc04e250  jal         func_138940
    ctx->pc = 0x126FE8u;
    SET_GPR_U32(ctx, 31, 0x126FF0u);
    ctx->pc = 0x126FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126FE8u;
    // 0x126fec: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138940u, 0x126FE8u, 0x126FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126FF0u;
label_126ff0:
    // 0x126ff0: 0xc04e244  jal         func_138910
    ctx->pc = 0x126FF0u;
    SET_GPR_U32(ctx, 31, 0x126FF8u);
    ctx->pc = 0x126FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126FF0u;
    // 0x126ff4: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138910u, 0x126FF0u, 0x126FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126FF8u;
label_126ff8:
    // 0x126ff8: 0xc049ad8  jal         func_126B60
    ctx->pc = 0x126FF8u;
    SET_GPR_U32(ctx, 31, 0x127000u);
    ctx->pc = 0x126FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126FF8u;
    // 0x126ffc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126B60u, 0x126FF8u, 0x127000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127000u;
label_127000:
    // 0x127000: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x127000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x127004: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x127004u;
    {
        const bool branch_taken_0x127004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x127004) {
            ctx->pc = 0x12701Cu;
            goto label_12701c;
        }
    }
    ctx->pc = 0x12700Cu;
    // 0x12700c: 0xc04e0c4  jal         func_138310
    ctx->pc = 0x12700Cu;
    SET_GPR_U32(ctx, 31, 0x127014u);
    ctx->pc = 0x127010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12700Cu;
    // 0x127010: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138310u, 0x12700Cu, 0x127014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127014u;
label_127014:
    // 0x127014: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x127014u;
    {
        const bool branch_taken_0x127014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127014u;
        // 0x127018: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127014) {
            ctx->pc = 0x12702Cu;
            goto label_12702c;
        }
    }
    ctx->pc = 0x12701Cu;
label_12701c:
    // 0x12701c: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x12701cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x127020: 0xc04e0c4  jal         func_138310
    ctx->pc = 0x127020u;
    SET_GPR_U32(ctx, 31, 0x127028u);
    ctx->pc = 0x127024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127020u;
    // 0x127024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138310u, 0x127020u, 0x127028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127028u;
label_127028:
    // 0x127028: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x127028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
label_12702c:
    // 0x12702c: 0xc04e02c  jal         func_1380B0
    ctx->pc = 0x12702Cu;
    SET_GPR_U32(ctx, 31, 0x127034u);
    ctx->pc = 0x1380B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380B0u, 0x12702Cu, 0x127034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127034u;
label_127034:
    // 0x127034: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x127034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x127038: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x127038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x12703c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x12703cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x127040: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x127040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x127044: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x127044u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x127048: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x127048u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12704c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x12704cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x127050: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x127050u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x127054: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x127054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x127058: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x127058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12705c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12705cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x127060: 0x3e00008  jr          $ra
    ctx->pc = 0x127060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x127064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127060u;
        // 0x127064: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x127068u;
    // 0x127068: 0x0  nop
    ctx->pc = 0x127068u;
    // NOP
    // 0x12706c: 0x0  nop
    ctx->pc = 0x12706cu;
    // NOP
    ctx->pc = 0x127070u;
}
