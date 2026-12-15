// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083406b4
// address: 0xffffff80083406b4
// body: available
// range: 0xffffff80083406b4-0xffffff800834092b inclusive
// range: 0xffffff8008340930-0xffffff8008340963 inclusive
// range: 0xffffff8008340968-0xffffff80083409fb inclusive
// range: 0xffffff8008340a00-0xffffff8008340a43 inclusive
// range: 0xffffff8008340a48-0xffffff8008340a93 inclusive
// range: 0xffffff8008340a98-0xffffff8008340b17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083406b4(long param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  long lVar8;
  undefined2 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  undefined2 *puVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined2 *local_30;
  ulong local_28;
  long local_20;
  ulong local_18;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x20);
  uVar2 = *(uint *)(lVar8 + 0x44);
  puVar9 = (undefined2 *)FUN_ffffff8008109950(0x24000c0,0);
  if (puVar9 == (undefined2 *)0x0) {
    return -0xc;
  }
  uVar18 = *param_4;
  FUN_ffffff80080780b8();
  lVar10 = FUN_ffffff800833fff0(*(undefined4 *)(lVar8 + 0x44),&local_4);
  if (lVar10 == 0) {
    lVar11 = -6;
LAB_ffffff8008340aec:
    local_20 = lVar11;
  }
  else if ((long)uVar18 < 0) {
    local_20 = -0x16;
  }
  else {
    if (param_3 == 0 || *(long *)(param_1 + 200) == 0) {
      if (param_3 == 0) {
        local_20 = 0;
        goto LAB_ffffff80083408c0;
      }
    }
    else {
      *(undefined1 *)(*(long *)(param_1 + 200) + 0x1c) = 1;
    }
    local_20 = 0;
    local_18 = param_2;
    do {
      iVar7 = FUN_ffffff8008340098(lVar8);
      lVar11 = (long)iVar7;
      if (lVar11 < 0) {
        if (local_20 == 0) goto LAB_ffffff8008340aec;
        *param_4 = *param_4 + local_20;
        goto LAB_ffffff80083408c0;
      }
      if (lVar11 <= (long)uVar18) {
        lVar11 = 0;
        break;
      }
      uVar3 = *(uint *)(lVar10 + 0x16c);
      uVar1 = lVar11 - uVar18;
      if (param_3 < lVar11 - uVar18) {
        uVar1 = param_3;
      }
      uVar16 = uVar1;
      if (0x1000 < uVar1) {
        uVar16 = 0x1000;
      }
      local_30 = puVar9;
      if ((uVar2 & 0x80) == 0) {
        lVar15 = (long)(int)uVar3;
        lVar11 = 0;
        lVar12 = FUN_ffffff8008346fa0(lVar10,uVar18 & 0xffffffff,local_4);
        iVar7 = 0;
        if (lVar15 != 0) {
          iVar7 = (int)((long)uVar18 / lVar15);
        }
        uVar14 = (int)uVar18 - iVar7 * uVar3;
        uVar13 = uVar18 + (long)(int)(uVar3 - uVar14);
        uVar20 = uVar16;
        while (0 < (long)uVar20) {
          uVar14 = uVar14 + 1;
          lVar19 = lVar12 + 2;
          uVar5 = FUN_ffffff800834cc20(lVar10,lVar12);
          *(undefined1 *)(lVar11 + (long)puVar9) = uVar5;
          lVar11 = lVar11 + 1;
          if (uVar3 == uVar14) {
            uVar20 = uVar13 & 0xffffffff;
            uVar14 = 0;
            uVar13 = uVar13 + lVar15;
            lVar19 = FUN_ffffff8008346fa0(lVar10,uVar20,local_4);
          }
          lVar12 = lVar19;
          uVar20 = uVar16 - lVar11;
        }
      }
      else {
        if ((long)uVar18 < 4) {
          *(char *)puVar9 = (char)*(undefined4 *)(lVar10 + 0x170);
          *(char *)((long)puVar9 + 1) = (char)*(undefined4 *)(lVar10 + 0x16c);
          local_30 = (undefined2 *)((long)puVar9 + uVar18);
          FUN_ffffff800834cba0(lVar10,puVar9 + 1);
          uVar13 = uVar16 + uVar18;
          if (uVar13 < 0x1001) {
            if ((long)uVar13 < 4) {
              uVar13 = 0;
            }
            else {
              uVar13 = uVar13 - 4;
            }
          }
          else {
            uVar16 = 0x1000 - uVar18;
            uVar13 = 0xffc;
          }
          puVar17 = puVar9 + 2;
          uVar20 = 4;
LAB_ffffff8008340a38:
          if ((long)uVar13 < 1) goto LAB_ffffff8008340844;
        }
        else {
          uVar20 = uVar18;
          uVar13 = uVar16;
          puVar17 = puVar9;
          if ((uVar18 & 1) == 0) goto LAB_ffffff8008340a38;
          local_30 = (undefined2 *)((long)puVar9 + 1);
          if (uVar16 == 0x1000) {
            uVar16 = 0xfff;
          }
          else {
            uVar13 = uVar16 + 1;
          }
        }
        lVar12 = (long)(int)uVar3;
        local_28 = (long)(uVar20 - 4) >> 1;
        lVar11 = 0;
        if (lVar12 != 0) {
          lVar11 = (long)local_28 / lVar12;
        }
        uVar20 = local_28 - lVar11 * lVar12;
        lVar11 = FUN_ffffff8008346fa0(lVar10,local_28 & 0xffffffff,local_4);
        local_28 = local_28 + (long)(int)(uVar3 - (int)uVar20);
        lVar15 = (long)(uVar13 + 1) >> 1;
        do {
          while( true ) {
            uVar14 = (int)uVar20 + 1;
            uVar20 = (ulong)uVar14;
            lVar15 = lVar15 + -1;
            uVar6 = FUN_ffffff800834cc20(lVar10,lVar11);
            *puVar17 = uVar6;
            if (uVar3 == uVar14) break;
            lVar11 = lVar11 + 2;
            puVar17 = puVar17 + 1;
            if (lVar15 == 0) goto LAB_ffffff8008340844;
          }
          uVar20 = 0;
          uVar13 = local_28 & 0xffffffff;
          local_28 = local_28 + lVar12;
          lVar11 = FUN_ffffff8008346fa0(lVar10,uVar13,local_4);
          puVar17 = puVar17 + 1;
        } while (lVar15 != 0);
      }
LAB_ffffff8008340844:
      FUN_ffffff8008079870();
      lVar11 = sp_el0;
      bVar4 = CARRY8(local_18,uVar16);
      uVar13 = local_18 + uVar16;
      uVar20 = 0;
      if (!bVar4 || uVar13 == 0) {
        uVar20 = *(ulong *)(lVar11 + 8);
      }
      if (bVar4) {
        uVar13 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar13,~uVar20) || CARRY8(uVar13 + ~uVar20,(ulong)bVar4)) &&
          uVar13 != uVar20 + !bVar4) {
        FUN_ffffff80080780b8();
        uVar13 = uVar16;
      }
      else {
        uVar13 = FUN_ffffff800826fd00(local_18,local_30,uVar16);
        FUN_ffffff80080780b8();
      }
      if (uVar13 != 0) {
        lVar11 = -0xe;
        local_20 = local_20 + (uVar16 - uVar13);
        break;
      }
      param_3 = uVar1 - uVar16;
      uVar18 = uVar18 + uVar16;
      local_18 = local_18 + uVar16;
      local_20 = local_20 + uVar16;
      lVar11 = 0;
    } while (param_3 != 0);
    lVar8 = local_20;
    if (local_20 == 0) {
      lVar8 = lVar11;
    }
    *param_4 = *param_4 + local_20;
    local_20 = lVar8;
  }
LAB_ffffff80083408c0:
  FUN_ffffff8008079870();
  FUN_ffffff8008107a28(puVar9,0);
  return local_20;
}

