// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80084b3018
// address: 0xffffff80084b3018
// body: available
// range: 0xffffff80084b3018-0xffffff80084b3333 inclusive
// range: 0xffffff80084b3338-0xffffff80084b33d3 inclusive
// range: 0xffffff80084b33d8-0xffffff80084b33e3 inclusive
// range: 0xffffff80084b33e8-0xffffff80084b34bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084b3018(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar4;
  int iVar3;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined1 auStack_260 [36];
  uint local_23c;
  uint local_238;
  undefined4 local_144;
  undefined4 local_138;
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_1 + 0x10);
  puVar14 = *(undefined8 **)(lVar12 + 0x630);
  lVar13 = *(long *)(lVar12 + 0x640);
  FUN_ffffff8008681820(lVar12 + 0x18);
  puVar18 = *(undefined8 **)(param_1 + 0x10);
  iVar16 = *(int *)(param_2 + 0x11c);
  uVar15 = *(uint *)(param_2 + 0x24);
  iVar5 = *(int *)(param_2 + 0x128);
  lVar17 = puVar18[200];
  if (uVar15 == 0) {
    uVar15 = *(uint *)(param_2 + 0x28);
    iVar4 = 0;
    iVar3 = 0x20;
    if (uVar15 != 0) goto LAB_ffffff80084b3444;
  }
  else {
    iVar3 = 0;
LAB_ffffff80084b3444:
    uVar2 = ((ulong)uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar15 & 0x5555555555555555) << 1;
    uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    iVar4 = iVar3 + (int)LZCOUNT((uVar2 >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10) << 0x20);
  }
  iVar3 = FUN_ffffff800849f100(iVar4);
  bVar9 = *(byte *)(*(long *)(lVar17 + 0x18) + 0xd8);
  if ((bVar9 & 1) == 0) {
    uVar15 = *(uint *)(puVar18 + 0xcb);
    bVar8 = *(byte *)(puVar18[2] + 0xa3) >> 1 & 1;
    if (uVar15 != 0) {
LAB_ffffff80084b30b8:
      lVar7 = 0;
      do {
        lVar1 = lVar7 * 8;
        lVar7 = lVar7 + 1;
        bVar8 = bVar8 | *(byte *)(*(long *)(*(long *)(puVar18[0xca] + lVar1) + 0x18) + 0xd8) & 1;
      } while ((uint)lVar7 < uVar15);
    }
    if (bVar8 != 0) goto LAB_ffffff80084b32f4;
  }
  else {
    uVar15 = *(uint *)(puVar18 + 0xcb);
    bVar8 = 1;
    if (uVar15 != 0) goto LAB_ffffff80084b30b8;
LAB_ffffff80084b32f4:
    iVar4 = *(int *)(lVar17 + 0x50);
    if (iVar5 != iVar4 && iVar4 != 0) {
      iVar3 = -0x16;
      FUN_ffffff8008371618(*puVar18,s_ASoC__unmatched_rate_symmetry____ffffff80087e0680,iVar4,iVar5)
      ;
      goto LAB_ffffff80084b33a8;
    }
  }
  if ((bVar9 >> 1 & 1) == 0) {
    bVar8 = *(byte *)(puVar18[2] + 0xa3) >> 2 & 1;
    if (uVar15 != 0) goto LAB_ffffff80084b30f0;
LAB_ffffff80084b3118:
    if (bVar8 != 0) goto LAB_ffffff80084b311c;
  }
  else {
    bVar8 = 1;
    if (uVar15 != 0) {
LAB_ffffff80084b30f0:
      lVar7 = 0;
      do {
        lVar1 = lVar7 * 8;
        lVar7 = lVar7 + 1;
        bVar8 = bVar8 | *(byte *)(*(long *)(*(long *)(puVar18[0xca] + lVar1) + 0x18) + 0xd8) >> 1 &
                        1;
      } while ((uint)lVar7 < uVar15);
      goto LAB_ffffff80084b3118;
    }
LAB_ffffff80084b311c:
    iVar5 = *(int *)(lVar17 + 0x54);
    if (iVar5 != 0 && iVar16 != iVar5) {
      iVar3 = -0x16;
      FUN_ffffff8008371618
                (*puVar18,s_ASoC__unmatched_channel_symmetry_ffffff80087e06a8,iVar5,iVar16);
      goto LAB_ffffff80084b33a8;
    }
  }
  if ((bVar9 >> 2 & 1) == 0) {
    bVar9 = *(byte *)(puVar18[2] + 0xa3) >> 3 & 1;
    if (uVar15 != 0) {
LAB_ffffff80084b3144:
      lVar7 = 0;
      do {
        lVar1 = lVar7 * 8;
        lVar7 = lVar7 + 1;
        bVar9 = bVar9 | *(byte *)(*(long *)(*(long *)(puVar18[0xca] + lVar1) + 0x18) + 0xd8) >> 2 &
                        1;
      } while ((uint)lVar7 < uVar15);
    }
    if (bVar9 != 0) goto LAB_ffffff80084b3170;
  }
  else {
    bVar9 = 1;
    if (uVar15 != 0) goto LAB_ffffff80084b3144;
LAB_ffffff80084b3170:
    if (*(int *)(lVar17 + 0x58) != 0 && iVar3 != *(int *)(lVar17 + 0x58)) {
      iVar3 = -0x16;
      FUN_ffffff8008371618(*puVar18,s_ASoC__unmatched_sample_bits_symm_ffffff80087e06d8);
      goto LAB_ffffff80084b33a8;
    }
  }
  lVar17 = *(long *)(*(long *)(lVar12 + 0x10) + 0x90);
  if (((lVar17 != 0) && (pcVar11 = *(code **)(lVar17 + 0x10), pcVar11 != (code *)0x0)) &&
     (iVar3 = (*pcVar11)(param_1,param_2), iVar3 < 0)) {
    FUN_ffffff8008371618
              (*(undefined8 *)(*(long *)(lVar12 + 8) + 0x18),
               s_ASoC__machine_hw_params_failed____ffffff80087e0708,iVar3);
    goto LAB_ffffff80084b33a8;
  }
  uVar10 = *(uint *)(lVar12 + 0x658);
  uVar15 = 0;
  if (uVar10 != 0) {
    do {
      lVar7 = *(long *)(*(long *)(lVar12 + 0x650) + (long)(int)uVar15 * 8);
      lVar17 = *(long *)(lVar7 + 0x18) + 0x88;
      if (*(int *)(param_1 + 0x3c) == 0) {
        lVar17 = *(long *)(lVar7 + 0x18) + 0xb0;
      }
      if (*(int *)(lVar17 + 0x10) != 0) {
        FUN_ffffff8008270300(auStack_260,param_2,0x260);
        if (*(int *)(lVar7 + 0x70) == 0) {
          if (*(int *)(lVar7 + 0x74) != 0) goto LAB_ffffff80084b3268;
LAB_ffffff80084b31c0:
          iVar3 = FUN_ffffff80084b2f80(param_1,auStack_260,lVar7);
        }
        else {
          FUN_ffffff80084b0dd8(auStack_260);
          if (*(int *)(lVar7 + 0x74) == 0) goto LAB_ffffff80084b31c0;
LAB_ffffff80084b3268:
          FUN_ffffff80084b0dd8(auStack_260);
          iVar3 = FUN_ffffff80084b2f80(param_1,auStack_260,lVar7);
        }
        if (iVar3 < 0) goto LAB_ffffff80084b3288;
        *(undefined4 *)(lVar7 + 0x50) = local_138;
        *(undefined4 *)(lVar7 + 0x54) = local_144;
        if (local_23c == 0) {
          iVar5 = 0;
          iVar16 = 0x20;
          uVar10 = local_238;
          if (local_238 != 0) goto LAB_ffffff80084b33ec;
        }
        else {
          iVar16 = 0;
          uVar10 = local_23c;
LAB_ffffff80084b33ec:
          uVar2 = ((ulong)uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                  ((ulong)uVar10 & 0x5555555555555555) << 1;
          uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
          uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
          iVar5 = iVar16 + (int)LZCOUNT((uVar2 >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10) << 0x20);
        }
        uVar6 = FUN_ffffff800849f100(iVar5);
        *(undefined4 *)(lVar7 + 0x58) = uVar6;
        uVar10 = *(uint *)(lVar12 + 0x658);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar10);
  }
  iVar3 = FUN_ffffff80084b2f80(param_1,param_2,lVar13);
  if (-1 < iVar3) {
    if (((*(long *)(puVar14[1] + 0x90) == 0) ||
        (pcVar11 = *(code **)(*(long *)(puVar14[1] + 0x90) + 0x18), pcVar11 == (code *)0x0)) ||
       (iVar3 = (*pcVar11)(param_1,param_2), -1 < iVar3)) {
      *(undefined4 *)(lVar13 + 0x50) = *(undefined4 *)(param_2 + 0x128);
      *(undefined4 *)(lVar13 + 0x54) = *(undefined4 *)(param_2 + 0x11c);
      uVar15 = *(uint *)(param_2 + 0x24);
      if (uVar15 == 0) {
        uVar15 = *(uint *)(param_2 + 0x28);
        iVar5 = 0;
        iVar16 = 0x20;
        if (uVar15 != 0) goto LAB_ffffff80084b3494;
      }
      else {
        iVar16 = 0;
LAB_ffffff80084b3494:
        uVar2 = ((ulong)uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                ((ulong)uVar15 & 0x5555555555555555) << 1;
        uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
        uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
        iVar5 = iVar16 + (int)LZCOUNT((uVar2 >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10) << 0x20);
      }
      uVar6 = FUN_ffffff800849f100(iVar5);
      *(undefined4 *)(lVar13 + 0x58) = uVar6;
      goto LAB_ffffff80084b33a8;
    }
    FUN_ffffff8008371618(*puVar14,s_ASoC___s_hw_params_failed___d_ffffff80087e0730,puVar14[4],iVar3)
    ;
    lVar17 = *(long *)(*(long *)(lVar13 + 0x18) + 0x80);
    if ((lVar17 != 0) && (pcVar11 = *(code **)(lVar17 + 0x70), pcVar11 != (code *)0x0)) {
      (*pcVar11)(param_1,lVar13);
    }
  }
  uVar15 = *(uint *)(lVar12 + 0x658);
LAB_ffffff80084b3288:
  iVar16 = uVar15 - 1;
  if (-1 < iVar16) {
    do {
      lVar17 = *(long *)(*(long *)(lVar12 + 0x650) + (long)iVar16 * 8);
      iVar16 = iVar16 + -1;
      lVar13 = *(long *)(*(long *)(lVar17 + 0x18) + 0x80);
      if ((lVar13 != 0) && (pcVar11 = *(code **)(lVar13 + 0x70), pcVar11 != (code *)0x0)) {
        (*pcVar11)(param_1,lVar17);
      }
      *(undefined4 *)(lVar17 + 0x50) = 0;
    } while (iVar16 != -1);
  }
  lVar13 = *(long *)(*(long *)(lVar12 + 0x10) + 0x90);
  if ((lVar13 != 0) && (pcVar11 = *(code **)(lVar13 + 0x18), pcVar11 != (code *)0x0)) {
    (*pcVar11)(param_1);
  }
LAB_ffffff80084b33a8:
  FUN_ffffff8008681908(lVar12 + 0x18);
  return iVar3;
}

