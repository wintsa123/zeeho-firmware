// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30c 处的操作。
// rea decompile_all
// name: FUN_ffffff80084583f0
// address: 0xffffff80084583f0
// body: available
// range: 0xffffff80084583f0-0xffffff8008458453 inclusive
// range: 0xffffff8008458458-0xffffff8008458533 inclusive
// range: 0xffffff8008458538-0xffffff80084585bb inclusive
// range: 0xffffff80084585c0-0xffffff8008458873 inclusive
// range: 0xffffff8008458878-0xffffff80084588f3 inclusive
// range: 0xffffff8008458a08-0xffffff8008458a13 inclusive
// range: 0xffffff8008458b00-0xffffff8008458b8b inclusive
// range: 0xffffff8008458b90-0xffffff8008458bf3 inclusive
// range: 0xffffff8008458bf8-0xffffff8008458c2b inclusive
// range: 0xffffff8008458c30-0xffffff8008458c9b inclusive
// range: 0xffffff8008458ca0-0xffffff8008458ce7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084583f0(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long *plVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  uint local_34;
  uint local_1c;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar21 = *(long *)(param_1 + 0x338);
  if (*(int *)(lVar21 + 0x18) != param_2) {
    return 0;
  }
  iVar7 = (**(code **)(*(long *)(param_1 + 800) + 0x38))
                    (param_1,*(undefined4 *)(lVar21 + 0x14),&local_c);
  if ((iVar7 == 0) && (*(int *)(param_1 + 0x300) < local_c)) {
    *(undefined4 *)(param_1 + 0x30c) = 0;
    *(undefined8 *)(lVar21 + 8) = 0;
    *(undefined4 *)(lVar21 + 0x10) = 0;
    lVar21 = *(long *)(param_1 + 0x338);
    FUN_ffffff8008681820(param_1 + 0x378);
    for (plVar23 = *(long **)(param_1 + 0x340); (long *)(param_1 + 0x340) != plVar23;
        plVar23 = (long *)*plVar23) {
      if (*(int *)(plVar23 + -0x12) == *(int *)(lVar21 + 0x18)) {
        lVar14 = *(long *)(plVar23[-0x13] + 0x2d8);
        if (((*(long *)(lVar14 + 0x18) != 0) && (*(long *)(lVar14 + 0x20) != 0)) &&
           (*(long *)(lVar14 + 0x28) != 0)) {
          plVar23[-0xf] = 0;
          FUN_ffffff8008681820(plVar23[-0x13] + 0x2e8);
          *(undefined1 *)(plVar23[-0x13] + 0x2e0) = 0;
          FUN_ffffff8008681908(plVar23[-0x13] + 0x2e8);
          FUN_ffffff80084530b0(plVar23[-0x13]);
        }
      }
    }
    FUN_ffffff8008681908(param_1 + 0x378);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x30c) = 1;
  iVar7 = (**(code **)(*(long *)(param_1 + 800) + 0x38))
                    (param_1,*(undefined4 *)(lVar21 + 0x18),&local_8);
  if (iVar7 != 0) {
    FUN_ffffff8008371700(param_1 + 0x18,s_Failed_to_get_the_maximum_desire_ffffff80087d8850,iVar7);
    return iVar7;
  }
  plVar23 = (long *)(param_1 + 0x340);
  iVar7 = *(int *)(*(long *)(param_1 + 0x338) + 0x18);
  FUN_ffffff8008681820();
  plVar11 = *(long **)(param_1 + 0x340);
  if (plVar23 == plVar11) {
    iVar18 = -0x13;
    goto LAB_ffffff80084586bc;
  }
  iVar10 = 0;
  iVar19 = 0;
  do {
    if (((iVar7 == (int)plVar11[-0x12]) &&
        (lVar21 = *(long *)(plVar11[-0x13] + 0x2d8), *(long *)(lVar21 + 0x18) != 0)) &&
       ((*(long *)(lVar21 + 0x20) != 0 && (*(long *)(lVar21 + 0x28) != 0)))) {
      iVar19 = iVar19 + 1;
      iVar10 = iVar10 + (int)plVar11[4];
    }
    plVar11 = (long *)*plVar11;
  } while (plVar23 != plVar11);
  iVar18 = -0x13;
  if (iVar19 == 0) goto LAB_ffffff80084586bc;
  iVar18 = -0xc;
  lVar21 = FUN_ffffff8008150d68
                     (-(ulong)((uint)(iVar19 * 5) >> 0x1f) & 0xfffffffc00000000 |
                      (ulong)(uint)(iVar19 * 5) << 2,0x24080c0);
  if (lVar21 == 0) goto LAB_ffffff80084586bc;
  plVar11 = *(long **)(param_1 + 0x340);
  lVar22 = (long)iVar19 * 4;
  lVar14 = lVar21 + lVar22;
  lVar1 = lVar14 + lVar22;
  lVar26 = lVar1 + lVar22;
  lVar22 = lVar26 + lVar22;
  if (plVar23 == plVar11) {
    lVar12 = *(long *)(param_1 + 0x328);
    uVar25 = 0;
    local_34 = 0;
    iVar18 = 0;
    uVar15 = 0;
    lVar24 = *(long *)(param_1 + 0x338);
    uVar17 = *(uint *)(lVar12 + 0x28);
    if (uVar17 != 0) goto LAB_ffffff8008458718;
LAB_ffffff8008458bbc:
    FUN_ffffff8008457cc8(param_1,uVar15,*(undefined4 *)(lVar24 + 0x14),local_8,1);
    lVar12 = *(long *)(param_1 + 0x328);
  }
  else {
    local_34 = 0;
    iVar18 = 0;
    local_1c = 0;
    do {
      if (iVar7 == (int)plVar11[-0x12]) {
        lVar24 = plVar11[-0x13];
        lVar12 = *(long *)(lVar24 + 0x2d8);
        if (((*(code **)(lVar12 + 0x18) != (code *)0x0) && (*(long *)(lVar12 + 0x20) != 0)) &&
           (*(long *)(lVar12 + 0x28) != 0)) {
          lVar27 = (long)iVar18;
          iVar8 = (**(code **)(lVar12 + 0x18))(lVar24,param_1,lVar21 + lVar27 * 4);
          if (iVar8 == 0) {
            iVar8 = 0x400;
            if (iVar10 != 0) {
              iVar8 = (int)plVar11[4];
            }
            *(uint *)(lVar22 + lVar27 * 4) = (uint)(iVar8 * *(int *)(lVar21 + lVar27 * 4)) >> 10;
            iVar8 = FUN_ffffff8008456948(lVar24,param_1,lVar14 + lVar27 * 4);
            if (iVar8 == 0) {
              iVar18 = iVar18 + 1;
              local_1c = local_1c + *(int *)(lVar14 + lVar27 * 4);
              local_34 = local_34 + *(int *)(lVar22 + lVar27 * 4);
            }
          }
        }
      }
      plVar11 = (long *)*plVar11;
    } while (plVar23 != plVar11);
    lVar12 = *(long *)(param_1 + 0x328);
    lVar24 = *(long *)(param_1 + 0x338);
    uVar17 = *(uint *)(lVar12 + 0x28);
    uVar25 = (ulong)local_1c;
    iVar18 = local_1c << 10;
    if (uVar17 == 0) {
      plVar11 = *(long **)(param_1 + 0x340);
      uVar15 = 0;
      if (plVar23 != plVar11) {
        uVar17 = 0;
        do {
          if (((int)plVar11[-0x12] == *(int *)(lVar24 + 0x18)) &&
             (iVar10 = FUN_ffffff80084569c8(plVar11[-0x13],param_1,&local_4), iVar10 == 0)) {
            uVar17 = uVar17 + local_4;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar23 != plVar11);
        uVar15 = (ulong)uVar17;
      }
      goto LAB_ffffff8008458bbc;
    }
LAB_ffffff8008458718:
    uVar15 = (ulong)uVar17;
  }
  iVar10 = (local_8 - *(int *)(param_1 + 0x300)) * 0x400;
  if (iVar10 < 0) {
    iVar8 = *(int *)(lVar12 + 0x2c);
  }
  else {
    iVar8 = *(int *)(lVar12 + 0x34);
  }
  lVar27 = (long)*(int *)(lVar12 + 0x3c) * *(long *)(lVar24 + 8) >> 10;
  if (iVar10 < *(int *)(lVar12 + 0x48) * 0x400) {
    lVar2 = lVar27 + ((long)iVar10 * (long)*(int *)(lVar12 + 0x3c) >> 10);
    lVar3 = -lVar2;
    if (-1 < lVar2) {
      lVar3 = lVar2;
    }
    if (lVar3 < iVar18) {
      *(long *)(lVar24 + 8) = *(long *)(lVar24 + 8) + (long)iVar10;
      lVar12 = *(long *)(param_1 + 0x328);
      lVar27 = lVar2;
    }
  }
  iVar18 = *(int *)(lVar12 + 0x44);
  iVar4 = *(int *)(lVar24 + 0x10);
  iVar6 = *(int *)(param_1 + 0x2f8);
  *(int *)(lVar24 + 0x10) = iVar10;
  lVar12 = 0;
  if ((long)iVar6 != 0) {
    lVar12 = (long)((long)iVar18 * (long)(iVar10 - iVar4) & 0xfffffffffffffc00U) / (long)iVar6;
  }
  uVar15 = uVar15 + (((long)iVar10 * (long)iVar8 >> 10) + lVar27 + lVar12 >> 10);
  if ((long)uVar15 < 0) {
    uVar15 = 0;
  }
  if ((long)uVar15 < (long)uVar25) {
    uVar25 = uVar15;
  }
  if (local_34 == 0) {
    uVar20 = 1;
    uVar15 = 0;
  }
  else {
    uVar15 = (ulong)(local_34 >> 1);
    uVar20 = (ulong)local_34;
  }
  lVar12 = 0;
  uVar16 = 0;
  uVar17 = 0;
  do {
    uVar13 = 0;
    if (uVar20 != 0) {
      uVar13 = (uint)((uVar15 + (ulong)*(uint *)(lVar22 + lVar12 * 4) * (uVar25 & 0xffffffff)) /
                     uVar20);
    }
    *(uint *)(lVar1 + lVar12 * 4) = uVar13;
    uVar5 = *(uint *)(lVar14 + lVar12 * 4);
    uVar9 = uVar5;
    if (uVar5 < uVar13) {
      *(uint *)(lVar1 + lVar12 * 4) = uVar5;
      uVar17 = (uVar17 - uVar5) + uVar13;
      uVar9 = *(uint *)(lVar14 + lVar12 * 4);
      uVar13 = uVar5;
    }
    *(uint *)(lVar26 + lVar12 * 4) = uVar9 - uVar13;
    lVar12 = lVar12 + 1;
    uVar16 = uVar16 + (uVar9 - uVar13);
  } while ((int)lVar12 < iVar19);
  if ((uVar17 != 0) && (uVar16 != 0)) {
    lVar14 = 0;
    do {
      uVar13 = uVar16;
      if (uVar17 < uVar16) {
        uVar13 = uVar17;
      }
      uVar5 = 0;
      if (uVar16 != 0) {
        uVar5 = (uVar13 * *(int *)(lVar26 + lVar14 * 4)) / uVar16;
      }
      *(uint *)(lVar1 + lVar14 * 4) = *(int *)(lVar1 + lVar14 * 4) + uVar5;
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < iVar19);
  }
  iVar18 = 0;
  for (plVar11 = *(long **)(param_1 + 0x340); plVar23 != plVar11; plVar11 = (long *)*plVar11) {
    if (iVar7 == *(int *)(plVar11 + -0x12)) {
      lVar26 = (long)iVar18;
      lVar14 = *(long *)(plVar11[-0x13] + 0x2d8);
      if (((*(long *)(lVar14 + 0x18) != 0) && (*(long *)(lVar14 + 0x20) != 0)) &&
         (*(long *)(lVar14 + 0x28) != 0)) {
        iVar18 = iVar18 + 1;
        FUN_ffffff8008456a60(plVar11[-0x13],plVar11 + -0x17,*(undefined4 *)(lVar1 + lVar26 * 4));
      }
    }
  }
  FUN_ffffff800828b4a8(DAT_ffffff80089bd8c8 & 0xf);
  FUN_ffffff800845b8b0(0);
  iVar18 = 0;
  FUN_ffffff8008151e68(lVar21);
LAB_ffffff80084586bc:
  FUN_ffffff8008681908(param_1 + 0x378);
  return iVar18;
}

