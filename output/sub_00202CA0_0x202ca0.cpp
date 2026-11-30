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

// Function: sub_00202CA0
// Address: 0x202ca0 - 0x202d60
void sub_00202CA0_0x202ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202CA0_0x202ca0");
#endif

    switch (ctx->pc) {
        case 0x202cd0u: goto label_202cd0;
        case 0x202cecu: goto label_202cec;
        case 0x202d08u: goto label_202d08;
        case 0x202d24u: goto label_202d24;
        case 0x202d40u: goto label_202d40;
        default: break;
    }

    ctx->pc = 0x202ca0u;

    // 0x202ca0: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x202ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x202ca4: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x202CA4u;
    {
        const bool branch_taken_0x202ca4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x202CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202CA4u;
        // 0x202ca8: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ca4) {
            ctx->pc = 0x202D24u;
            goto label_202d24;
        }
    }
    ctx->pc = 0x202CACu;
    // 0x202cac: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x202CACu;
    {
        const bool branch_taken_0x202cac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x202cac) {
            ctx->pc = 0x202D08u;
            goto label_202d08;
        }
    }
    ctx->pc = 0x202CB4u;
    // 0x202cb4: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x202cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x202cb8: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x202CB8u;
    {
        const bool branch_taken_0x202cb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x202CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202CB8u;
        // 0x202cbc: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202cb8) {
            ctx->pc = 0x202CECu;
            goto label_202cec;
        }
    }
    ctx->pc = 0x202CC0u;
    // 0x202cc0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x202CC0u;
    {
        const bool branch_taken_0x202cc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x202cc0) {
            ctx->pc = 0x202CD0u;
            goto label_202cd0;
        }
    }
    ctx->pc = 0x202CC8u;
    // 0x202cc8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x202CC8u;
    {
        const bool branch_taken_0x202cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202CC8u;
        // 0x202ccc: 0x48a40800  qmtc2.ni    $a0, $vf1 (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202cc8) {
            ctx->pc = 0x202D40u;
            goto label_202d40;
        }
    }
    ctx->pc = 0x202CD0u;
label_202cd0:
    // 0x202cd0: 0x2484000a  addiu       $a0, $a0, 0xA
    ctx->pc = 0x202cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10));
    // 0x202cd4: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x202cd4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x202cd8: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x202cd8u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x202cdc: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x202cdcu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x202ce0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x202ce0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202ce4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x202CE4u;
    {
        const bool branch_taken_0x202ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202ce4) {
            ctx->pc = 0x202D4Cu;
            goto label_202d4c;
        }
    }
    ctx->pc = 0x202CECu;
label_202cec:
    // 0x202cec: 0x2484000f  addiu       $a0, $a0, 0xF
    ctx->pc = 0x202cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x202cf0: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x202cf0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x202cf4: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x202cf4u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x202cf8: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x202cf8u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x202cfc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x202cfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202d00: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x202D00u;
    {
        const bool branch_taken_0x202d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202d00) {
            ctx->pc = 0x202D4Cu;
            goto label_202d4c;
        }
    }
    ctx->pc = 0x202D08u;
label_202d08:
    // 0x202d08: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x202d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x202d0c: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x202d0cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x202d10: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x202d10u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x202d14: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x202d14u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x202d18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x202d18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202d1c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x202D1Cu;
    {
        const bool branch_taken_0x202d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202d1c) {
            ctx->pc = 0x202D4Cu;
            goto label_202d4c;
        }
    }
    ctx->pc = 0x202D24u;
label_202d24:
    // 0x202d24: 0x24840028  addiu       $a0, $a0, 0x28
    ctx->pc = 0x202d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x202d28: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x202d28u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x202d2c: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x202d2cu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x202d30: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x202d30u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x202d34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x202d34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202d38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x202D38u;
    {
        const bool branch_taken_0x202d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202d38) {
            ctx->pc = 0x202D4Cu;
            goto label_202d4c;
        }
    }
    ctx->pc = 0x202D40u;
label_202d40:
    // 0x202d40: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x202d40u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x202d44: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x202d44u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x202d48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x202d48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_202d4c:
    // 0x202d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x202D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202D54u;
    // 0x202d54: 0x0  nop
    ctx->pc = 0x202d54u;
    // NOP
    // 0x202d58: 0x0  nop
    ctx->pc = 0x202d58u;
    // NOP
    // 0x202d5c: 0x0  nop
    ctx->pc = 0x202d5cu;
    // NOP
    ctx->pc = 0x202d60u;
}
