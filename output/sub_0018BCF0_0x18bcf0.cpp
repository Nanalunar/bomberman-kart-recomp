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

// Function: sub_0018BCF0
// Address: 0x18bcf0 - 0x18bdf0
void sub_0018BCF0_0x18bcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BCF0_0x18bcf0");
#endif

    switch (ctx->pc) {
        case 0x18bd20u: goto label_18bd20;
        case 0x18bd60u: goto label_18bd60;
        case 0x18bd9cu: goto label_18bd9c;
        case 0x18bdbcu: goto label_18bdbc;
        default: break;
    }

    ctx->pc = 0x18bcf0u;

    // 0x18bcf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18bcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18bcf4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x18bcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x18bcf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18bcf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18bcfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18bcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18bd00: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x18bd00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x18bd04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18bd04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bd08: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x18bd08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x18bd0c: 0xa0820002  sb          $v0, 0x2($a0)
    ctx->pc = 0x18bd0cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x18bd10: 0xa0820003  sb          $v0, 0x3($a0)
    ctx->pc = 0x18bd10u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x18bd14: 0xe48c0004  swc1        $f12, 0x4($a0)
    ctx->pc = 0x18bd14u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x18bd18: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18BD18u;
    SET_GPR_U32(ctx, 31, 0x18BD20u);
    ctx->pc = 0x18BD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BD18u;
    // 0x18bd1c: 0xe48c0008  swc1        $f12, 0x8($a0) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18BD18u, 0x18BD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BD20u;
label_18bd20:
    // 0x18bd20: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18bd20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bd24: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x18bd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18bd28: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18bd28u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bd2c: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x18bd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x18bd30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x18bd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18bd34: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18bd34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18bd38: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18bd38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18bd3c: 0x1010  mfhi        $v0
    ctx->pc = 0x18bd3cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18bd40: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x18bd40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18bd44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18bd44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18bd48: 0x0  nop
    ctx->pc = 0x18bd48u;
    // NOP
    // 0x18bd4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18bd4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18bd50: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18bd50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18bd54: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x18bd54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x18bd58: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18BD58u;
    SET_GPR_U32(ctx, 31, 0x18BD60u);
    ctx->pc = 0x18BD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BD58u;
    // 0x18bd5c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18BD58u, 0x18BD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BD60u;
label_18bd60:
    // 0x18bd60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18bd60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bd64: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x18bd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18bd68: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18bd68u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bd6c: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x18bd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x18bd70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x18bd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18bd74: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18bd74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18bd78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18bd78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18bd7c: 0x1010  mfhi        $v0
    ctx->pc = 0x18bd7cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18bd80: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x18bd80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18bd84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18bd84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18bd88: 0x0  nop
    ctx->pc = 0x18bd88u;
    // NOP
    // 0x18bd8c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18bd8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18bd90: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18bd90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18bd94: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18BD94u;
    SET_GPR_U32(ctx, 31, 0x18BD9Cu);
    ctx->pc = 0x18BD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BD94u;
    // 0x18bd98: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18BD94u, 0x18BD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BD9Cu;
label_18bd9c:
    // 0x18bd9c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18bd9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bda0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x18bda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18bda4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18bda4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bda8: 0x0  nop
    ctx->pc = 0x18bda8u;
    // NOP
    // 0x18bdac: 0x0  nop
    ctx->pc = 0x18bdacu;
    // NOP
    // 0x18bdb0: 0x1010  mfhi        $v0
    ctx->pc = 0x18bdb0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18bdb4: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18BDB4u;
    SET_GPR_U32(ctx, 31, 0x18BDBCu);
    ctx->pc = 0x18BDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BDB4u;
    // 0x18bdb8: 0xa6020020  sh          $v0, 0x20($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18BDB4u, 0x18BDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BDBCu;
label_18bdbc:
    // 0x18bdbc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18bdbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bdc0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x18bdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18bdc4: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x18bdc4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bdc8: 0x0  nop
    ctx->pc = 0x18bdc8u;
    // NOP
    // 0x18bdcc: 0x0  nop
    ctx->pc = 0x18bdccu;
    // NOP
    // 0x18bdd0: 0x2010  mfhi        $a0
    ctx->pc = 0x18bdd0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x18bdd4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x18bdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x18bdd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18bdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18bddc: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x18bddcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x18bde0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18bde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18bde4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18bde4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bde8: 0x3e00008  jr          $ra
    ctx->pc = 0x18BDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BDE8u;
        // 0x18bdec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BDE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BDF0u;
}
