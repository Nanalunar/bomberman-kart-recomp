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

// Function: sub_0017AB90
// Address: 0x17ab90 - 0x17ad70
void sub_0017AB90_0x17ab90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AB90_0x17ab90");
#endif

    switch (ctx->pc) {
        case 0x17abb4u: goto label_17abb4;
        case 0x17abbcu: goto label_17abbc;
        case 0x17abd8u: goto label_17abd8;
        case 0x17ac30u: goto label_17ac30;
        case 0x17ac38u: goto label_17ac38;
        case 0x17ac54u: goto label_17ac54;
        case 0x17ac70u: goto label_17ac70;
        case 0x17ac80u: goto label_17ac80;
        case 0x17acacu: goto label_17acac;
        case 0x17acc4u: goto label_17acc4;
        case 0x17acd4u: goto label_17acd4;
        case 0x17ad20u: goto label_17ad20;
        case 0x17ad28u: goto label_17ad28;
        case 0x17ad44u: goto label_17ad44;
        case 0x17ad50u: goto label_17ad50;
        default: break;
    }

    ctx->pc = 0x17ab90u;

    // 0x17ab90: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x17ab90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x17ab94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17ab94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17ab98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17ab98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17ab9c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17ab9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17aba0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17aba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17aba4: 0x26450300  addiu       $a1, $s2, 0x300
    ctx->pc = 0x17aba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 768));
    // 0x17aba8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x17aba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17abac: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x17ABACu;
    SET_GPR_U32(ctx, 31, 0x17ABB4u);
    ctx->pc = 0x17ABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ABACu;
    // 0x17abb0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x17ABACu, 0x17ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ABB4u;
label_17abb4:
    // 0x17abb4: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x17ABB4u;
    SET_GPR_U32(ctx, 31, 0x17ABBCu);
    ctx->pc = 0x17ABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ABB4u;
    // 0x17abb8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x17ABB4u, 0x17ABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ABBCu;
label_17abbc:
    // 0x17abbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17abbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17abc0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17abc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17abc4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x17abc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17abc8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17abc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17abcc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x17abccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17abd0: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x17ABD0u;
    SET_GPR_U32(ctx, 31, 0x17ABD8u);
    ctx->pc = 0x17ABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ABD0u;
    // 0x17abd4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x17ABD0u, 0x17ABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ABD8u;
label_17abd8:
    // 0x17abd8: 0x92430408  lbu         $v1, 0x408($s2)
    ctx->pc = 0x17abd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1032)));
    // 0x17abdc: 0x1460005a  bnez        $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x17ABDCu;
    {
        const bool branch_taken_0x17abdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ABDCu;
        // 0x17abe0: 0x26450410  addiu       $a1, $s2, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17abdc) {
            ctx->pc = 0x17AD48u;
            goto label_17ad48;
        }
    }
    ctx->pc = 0x17ABE4u;
    // 0x17abe4: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x17abe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x17abe8: 0x7a490300  lq          $t1, 0x300($s2)
    ctx->pc = 0x17abe8u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 18), 768)));
    // 0x17abec: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x17abecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x17abf0: 0x7a480310  lq          $t0, 0x310($s2)
    ctx->pc = 0x17abf0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 18), 784)));
    // 0x17abf4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17abf4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17abf8: 0x7a470320  lq          $a3, 0x320($s2)
    ctx->pc = 0x17abf8u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 18), 800)));
    // 0x17abfc: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x17abfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17ac00: 0x27b00074  addiu       $s0, $sp, 0x74
    ctx->pc = 0x17ac00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x17ac04: 0x7a430330  lq          $v1, 0x330($s2)
    ctx->pc = 0x17ac04u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 816)));
    // 0x17ac08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17ac08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ac0c: 0x26460200  addiu       $a2, $s2, 0x200
    ctx->pc = 0x17ac0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 512));
    // 0x17ac10: 0x7ca90000  sq          $t1, 0x0($a1)
    ctx->pc = 0x17ac10u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 9));
    // 0x17ac14: 0x7ca80010  sq          $t0, 0x10($a1)
    ctx->pc = 0x17ac14u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 8));
    // 0x17ac18: 0x7ca70020  sq          $a3, 0x20($a1)
    ctx->pc = 0x17ac18u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 7));
    // 0x17ac1c: 0x7ca30030  sq          $v1, 0x30($a1)
    ctx->pc = 0x17ac1cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 3));
    // 0x17ac20: 0xc64103f8  lwc1        $f1, 0x3F8($s2)
    ctx->pc = 0x17ac20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1016)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ac24: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x17ac24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17ac28: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x17AC28u;
    SET_GPR_U32(ctx, 31, 0x17AC30u);
    ctx->pc = 0x17AC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AC28u;
    // 0x17ac2c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x17AC28u, 0x17AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AC30u;
label_17ac30:
    // 0x17ac30: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x17AC30u;
    SET_GPR_U32(ctx, 31, 0x17AC38u);
    ctx->pc = 0x17AC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AC30u;
    // 0x17ac34: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x17AC30u, 0x17AC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AC38u;
label_17ac38:
    // 0x17ac38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17ac38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ac3c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17ac3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17ac40: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x17ac40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17ac44: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17ac44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ac48: 0x26480200  addiu       $t0, $s2, 0x200
    ctx->pc = 0x17ac48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 512));
    // 0x17ac4c: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x17AC4Cu;
    SET_GPR_U32(ctx, 31, 0x17AC54u);
    ctx->pc = 0x17AC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AC4Cu;
    // 0x17ac50: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x17AC4Cu, 0x17AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AC54u;
label_17ac54:
    // 0x17ac54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17ac54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ac58: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x17ac58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x17ac5c: 0x3c02c0c0  lui         $v0, 0xC0C0
    ctx->pc = 0x17ac5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49344 << 16));
    // 0x17ac60: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17ac60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17ac64: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x17ac64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x17ac68: 0xc046384  jal         func_118E10
    ctx->pc = 0x17AC68u;
    SET_GPR_U32(ctx, 31, 0x17AC70u);
    ctx->pc = 0x17AC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AC68u;
    // 0x17ac6c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x17AC68u, 0x17AC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AC70u;
label_17ac70:
    // 0x17ac70: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x17ac70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x17ac74: 0x26460300  addiu       $a2, $s2, 0x300
    ctx->pc = 0x17ac74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 768));
    // 0x17ac78: 0xc0460c2  jal         func_118308
    ctx->pc = 0x17AC78u;
    SET_GPR_U32(ctx, 31, 0x17AC80u);
    ctx->pc = 0x17AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AC78u;
    // 0x17ac7c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x17AC78u, 0x17AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AC80u;
label_17ac80:
    // 0x17ac80: 0x7a460300  lq          $a2, 0x300($s2)
    ctx->pc = 0x17ac80u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 18), 768)));
    // 0x17ac84: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x17ac84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17ac88: 0x7a450310  lq          $a1, 0x310($s2)
    ctx->pc = 0x17ac88u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 784)));
    // 0x17ac8c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x17ac8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17ac90: 0x7a430320  lq          $v1, 0x320($s2)
    ctx->pc = 0x17ac90u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 800)));
    // 0x17ac94: 0x7a420330  lq          $v0, 0x330($s2)
    ctx->pc = 0x17ac94u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 816)));
    // 0x17ac98: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x17ac98u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x17ac9c: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x17ac9cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x17aca0: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x17aca0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x17aca4: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x17ACA4u;
    SET_GPR_U32(ctx, 31, 0x17ACACu);
    ctx->pc = 0x17ACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ACA4u;
    // 0x17aca8: 0x7ce20030  sq          $v0, 0x30($a3) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x17ACA4u, 0x17ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ACACu;
label_17acac:
    // 0x17acac: 0xc64e040c  lwc1        $f14, 0x40C($s2)
    ctx->pc = 0x17acacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17acb0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17acb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17acb4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17acb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17acb8: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x17acb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17acbc: 0xc0460e2  jal         func_118388
    ctx->pc = 0x17ACBCu;
    SET_GPR_U32(ctx, 31, 0x17ACC4u);
    ctx->pc = 0x17ACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ACBCu;
    // 0x17acc0: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x17ACBCu, 0x17ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ACC4u;
label_17acc4:
    // 0x17acc4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x17acc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17acc8: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x17acc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17accc: 0xc0460a6  jal         func_118298
    ctx->pc = 0x17ACCCu;
    SET_GPR_U32(ctx, 31, 0x17ACD4u);
    ctx->pc = 0x17ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ACCCu;
    // 0x17acd0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x17ACCCu, 0x17ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ACD4u;
label_17acd4:
    // 0x17acd4: 0xc7a40070  lwc1        $f4, 0x70($sp)
    ctx->pc = 0x17acd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x17acd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17acd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17acdc: 0xc7a300c0  lwc1        $f3, 0xC0($sp)
    ctx->pc = 0x17acdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17ace0: 0x26510100  addiu       $s1, $s2, 0x100
    ctx->pc = 0x17ace0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x17ace4: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x17ace4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ace8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17ace8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17acec: 0xc7a000c8  lwc1        $f0, 0xC8($sp)
    ctx->pc = 0x17acecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17acf0: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x17acf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17acf4: 0xc7a200c4  lwc1        $f2, 0xC4($sp)
    ctx->pc = 0x17acf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17acf8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x17acf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17acfc: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x17acfcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x17ad00: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17ad00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17ad04: 0xe7a300b0  swc1        $f3, 0xB0($sp)
    ctx->pc = 0x17ad04u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x17ad08: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x17ad08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ad0c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x17ad0cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x17ad10: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x17ad10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x17ad14: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x17ad14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x17ad18: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x17AD18u;
    SET_GPR_U32(ctx, 31, 0x17AD20u);
    ctx->pc = 0x17AD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AD18u;
    // 0x17ad1c: 0xe7a100b4  swc1        $f1, 0xB4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x17AD18u, 0x17AD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AD20u;
label_17ad20:
    // 0x17ad20: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x17AD20u;
    SET_GPR_U32(ctx, 31, 0x17AD28u);
    ctx->pc = 0x17AD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AD20u;
    // 0x17ad24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x17AD20u, 0x17AD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AD28u;
label_17ad28:
    // 0x17ad28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17ad28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ad2c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x17ad2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ad30: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17ad30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17ad34: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x17ad34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17ad38: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17ad38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ad3c: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x17AD3Cu;
    SET_GPR_U32(ctx, 31, 0x17AD44u);
    ctx->pc = 0x17AD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AD3Cu;
    // 0x17ad40: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x17AD3Cu, 0x17AD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AD44u;
label_17ad44:
    // 0x17ad44: 0x26450410  addiu       $a1, $s2, 0x410
    ctx->pc = 0x17ad44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1040));
label_17ad48:
    // 0x17ad48: 0xc061f1c  jal         func_187C70
    ctx->pc = 0x17AD48u;
    SET_GPR_U32(ctx, 31, 0x17AD50u);
    ctx->pc = 0x17AD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AD48u;
    // 0x17ad4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187C70u, 0x17AD48u, 0x17AD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AD50u;
label_17ad50:
    // 0x17ad50: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17ad50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17ad54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17ad54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ad58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17ad58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ad5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17ad5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ad60: 0x3e00008  jr          $ra
    ctx->pc = 0x17AD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD60u;
        // 0x17ad64: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AD68u;
    // 0x17ad68: 0x0  nop
    ctx->pc = 0x17ad68u;
    // NOP
    // 0x17ad6c: 0x0  nop
    ctx->pc = 0x17ad6cu;
    // NOP
    ctx->pc = 0x17ad70u;
}
