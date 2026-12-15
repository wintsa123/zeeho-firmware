// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008492894
// address: 0xffffff8008492894
// body: available
// range: 0xffffff8008492894-0xffffff8008492897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008492894(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  uint *puVar19;
  uint auStack_2c0 [128];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  FUN_ffffff8008014090();
  lVar17 = *(long *)(param_1 + 0x118);
  uVar14 = param_2[0x80];
  puVar19 = (uint *)(lVar17 + 0x1b0);
  uVar18 = *(uint *)(lVar17 + 0x2a0);
  param_2[0x82] = 0;
  param_2[0x86] = 0;
  param_2[0x87] = 0;
  lVar6 = -((ulong)uVar18 * 4 + 0x12 & 0x7fffffff0);
  if ((uVar14 >> 8 & 1) != 0) {
    param_2[0x83] = 0;
  }
  if ((uVar14 >> 0xb & 1) != 0) {
    param_2[0x84] = 0;
    param_2[0x85] = 0;
  }
  puVar15 = param_2 + 1;
  uVar18 = 0;
  do {
    if ((*puVar15 == 0) && (puVar15[1] == 0)) {
      return 0xffffffea;
    }
    uVar5 = 1 << (ulong)(uVar18 & 0x1f);
    if ((uVar14 & uVar5) != 0) {
      uStack_50 = *(undefined8 *)puVar15;
      uStack_48 = *(undefined8 *)(puVar15 + 2);
      uVar1 = *puVar15 & *puVar19;
      uStack_40 = *(undefined8 *)(puVar15 + 4);
      uStack_38 = *(undefined8 *)(puVar15 + 6);
      *puVar15 = uVar1;
      uVar2 = puVar15[1];
      uVar3 = puVar19[1];
      puVar15[1] = uVar2 & uVar3;
      if (uVar1 == 0 && (uVar2 & uVar3) == 0) {
        param_2[0x81] = param_2[0x81] | uVar5;
        return 0xffffffea;
      }
      iVar8 = FUN_ffffff8008270110(puVar15,&uStack_50,8);
      if (iVar8 != 0) {
        param_2[0x81] = param_2[0x81] | uVar5;
      }
    }
    uVar18 = uVar18 + 1;
    puVar15 = puVar15 + 8;
    puVar19 = puVar19 + 8;
  } while (uVar18 != 3);
  puVar19 = param_2 + 0x41;
  lVar10 = lVar17 + 0x210;
  uVar14 = 8;
LAB_ffffff8008492a20:
  do {
    iVar8 = uVar14 - 8;
    uVar18 = 1 << (ulong)(uVar14 & 0x1f);
    uVar14 = uVar14 + 1;
    if (((byte)param_2[(long)iVar8 * 3 + 0x43] >> 3 & 1) != 0) {
      return 0xffffffea;
    }
    if ((uVar18 & param_2[0x80]) != 0) {
      uVar9 = FUN_ffffff800849ab68(puVar19,lVar10);
      if ((int)uVar9 != 0) {
        param_2[0x81] = param_2[0x81] | uVar18;
        if ((int)uVar9 < 0) {
          return uVar9;
        }
        puVar19 = puVar19 + 3;
        lVar10 = lVar10 + 0xc;
        if (uVar14 == 0x14) break;
        goto LAB_ffffff8008492a20;
      }
    }
    puVar19 = puVar19 + 3;
    lVar10 = lVar10 + 0xc;
  } while (uVar14 != 0x14);
  uVar14 = *(uint *)(lVar17 + 0x2a0);
  lVar10 = 0;
  if (uVar14 != 0) {
    do {
      *(undefined4 *)((long)auStack_2c0 + lVar10 * 4 + lVar6 + 0x200) = 0;
      lVar10 = lVar10 + 1;
    } while ((uint)lVar10 < uVar14);
  }
  uVar18 = param_2[0x80];
  lVar10 = 0;
  do {
    *(uint *)((long)&uStack_50 + lVar10 * 4) =
         (uint)((1 << (ulong)((uint)lVar10 & 0x1f) & uVar18) != 0);
    lVar10 = lVar10 + 1;
  } while (lVar10 != 0x14);
  iVar8 = 2;
  do {
    if (uVar14 == 0) break;
    bVar7 = false;
    uVar16 = 0;
    do {
      while( true ) {
        lVar10 = *(long *)(lVar17 + 0x2a8) + uVar16 * 0x28;
        uVar14 = *(uint *)(*(long *)(lVar17 + 0x2a8) + uVar16 * 0x28);
        if (((uVar14 == 0) || ((uVar14 & *param_2) != 0)) && (-1 < *(int *)(lVar10 + 8))) break;
LAB_ffffff8008492b48:
        uVar14 = *(uint *)(lVar17 + 0x2a0);
        uVar18 = (int)uVar16 + 1;
        uVar16 = (ulong)uVar18;
        if (uVar14 <= uVar18) goto LAB_ffffff8008492b58;
      }
      uVar14 = *(uint *)((long)auStack_2c0 + uVar16 * 4 + lVar6 + 0x200);
      if (*(uint *)((long)&uStack_50 + (long)*(int *)(lVar10 + 8) * 4) <= uVar14) {
        piVar11 = (int *)(lVar10 + 0xc);
        do {
          iVar13 = *piVar11;
          piVar11 = piVar11 + 1;
          if (iVar13 < 0) goto LAB_ffffff8008492b48;
        } while (*(uint *)((long)&uStack_50 + (long)iVar13 * 4) <= uVar14);
      }
      uVar9 = (**(code **)(lVar10 + 0x18))(param_2,lVar10);
      *(int *)((long)auStack_2c0 + uVar16 * 4 + lVar6 + 0x200) = iVar8;
      if ((int)uVar9 != 0) {
        if (-1 < (int)*(uint *)(lVar10 + 4)) {
          bVar7 = true;
          param_2[0x81] = param_2[0x81] | 1 << (ulong)(*(uint *)(lVar10 + 4) & 0x1f);
          *(int *)((long)&uStack_50 + (long)*(int *)(lVar10 + 4) * 4) = iVar8;
        }
        if ((int)uVar9 < 0) {
          return uVar9;
        }
      }
      uVar14 = *(uint *)(lVar17 + 0x2a0);
      uVar18 = (int)uVar16 + 1;
      uVar16 = (ulong)uVar18;
      iVar8 = iVar8 + 1;
    } while (uVar18 < uVar14);
LAB_ffffff8008492b58:
  } while (bVar7);
  if (param_2[0x83] == 0) {
    uVar18 = param_2[0x41];
    uVar14 = param_2[0x42];
    if (uVar18 == uVar14) {
      bVar4 = (byte)param_2[0x43];
    }
    else if ((uVar14 != uVar18 + 1) || (bVar4 = (byte)param_2[0x43], (bVar4 & 3) == 0))
    goto LAB_ffffff8008492b94;
    if ((bVar4 & 3) != 1) {
      uVar14 = uVar18;
    }
    param_2[0x83] = uVar14;
  }
LAB_ffffff8008492b94:
  if (param_2[0x85] == 0) {
    uVar18 = param_2[0x4a];
    uVar14 = param_2[0x4b];
    if (uVar18 == uVar14) {
      bVar4 = (byte)param_2[0x4c];
    }
    else if ((uVar14 != uVar18 + 1) || (bVar4 = (byte)param_2[0x4c], (bVar4 & 3) == 0))
    goto LAB_ffffff8008492bc8;
    if ((bVar4 & 3) != 1) {
      uVar14 = uVar18;
    }
    param_2[0x84] = uVar14;
    param_2[0x85] = 1;
  }
LAB_ffffff8008492bc8:
  if (param_2[0x82] == 0) {
    uVar14 = *(uint *)(*(long *)(param_1 + 0x118) + 0x160);
    param_2[0x82] = uVar14 & 0x3fffffff;
    if ((*(uint *)(*(long *)(param_1 + 0x118) + 0x160) & 1) == 0) {
      param_2[0x82] = uVar14 & 0x3ffffffc;
    }
  }
  if (*(long *)(param_2 + 0x86) != 0) goto LAB_ffffff8008492c24;
  if (param_2[9] == 0) {
    if (param_2[10] != 0) {
      uVar12 = (ulong)param_2[10];
      uVar16 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
      uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
      iVar13 = 0x20;
      iVar8 = (int)LZCOUNT((uVar16 >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10) << 0x20) + 0x20;
      goto LAB_ffffff8008492cfc;
    }
  }
  else {
    uVar12 = (ulong)param_2[9];
    uVar16 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
    uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
    uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
    iVar13 = 0;
    iVar8 = (int)LZCOUNT((uVar16 >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10) << 0x20);
    if (param_2[10] != 0) {
      uVar12 = (ulong)param_2[10];
      iVar13 = 0x20;
    }
LAB_ffffff8008492cfc:
    if (iVar8 != (iVar13 - (int)LZCOUNT(uVar12)) + 0x3f) goto LAB_ffffff8008492c24;
  }
  if ((param_2[0x48] - ((byte)((byte)param_2[0x49] >> 1) & 1) == param_2[0x47]) &&
     (uVar9 = (**(code **)(*(long *)(param_1 + 0x110) + 0x10))(param_1,4,param_2), (int)uVar9 < 0))
  {
    return uVar9;
  }
LAB_ffffff8008492c24:
  param_2[0x80] = 0;
  return 0;
}

