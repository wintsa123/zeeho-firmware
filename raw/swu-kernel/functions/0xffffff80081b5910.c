// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b5910
// address: 0xffffff80081b5910
// body: available
// range: 0xffffff80081b5910-0xffffff80081b5b8b inclusive
// range: 0xffffff80081b5b90-0xffffff80081b5ba7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80081b5910
          (long param_1,undefined8 param_2,int param_3,undefined4 param_4,ulong param_5,
          undefined1 param_6)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  ulong uVar6;
  ulong *puVar7;
  bool bVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  
  uVar12 = (ulong)param_3;
  FUN_ffffff8008014090();
  uVar5 = param_3 + 0xfU & 0xfffffffc;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffea;
  if (*(int *)(param_1 + 0x20) < (int)uVar5) {
    return 0xffffffea;
  }
  if ((param_5 & 0xffffffff00000000) != 0) {
    *(undefined4 *)(param_1 + 0x24) = 0xffffffb5;
    return 0xffffffb5;
  }
  lVar9 = *(long *)(param_1 + 0x18);
  if (lVar9 != 0) {
    puVar7 = (ulong *)sp_el0;
    uVar11 = *puVar7;
    if ((uVar11 & 1) != 0) {
      return 0xfffffffc;
    }
    puVar1 = (undefined4 *)(lVar9 + 4);
    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
    uVar2 = lVar9 + 8;
    uVar6 = 0;
    if (!bVar8 || uVar2 == 0) {
      uVar6 = puVar7[1];
    }
    if (bVar8) {
      uVar2 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar2,~uVar6) || CARRY8(uVar2 + ~uVar6,(ulong)bVar8)) && uVar2 != uVar6 + !bVar8)
    goto LAB_ffffff80081b59ac;
    if (((ulong)puVar1 & (puVar7[1] ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = param_4;
    if ((uVar11 & 1) != 0) goto LAB_ffffff80081b59ac;
  }
  lVar9 = sp_el0;
  puVar13 = *(undefined4 **)(param_1 + 0x10);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar13;
  puVar1 = puVar13 + 1;
  uVar11 = 0;
  if (!bVar8 || puVar1 == (undefined4 *)0x0) {
    uVar11 = *(ulong *)(lVar9 + 8);
  }
  if (bVar8) {
    puVar1 = (undefined4 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar1,~uVar11) && !CARRY8((long)puVar1 + ~uVar11,(ulong)bVar8) ||
      puVar1 == (undefined4 *)(uVar11 + !bVar8)) {
    puVar1 = puVar13;
    if (((ulong)puVar13 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_5;
    puVar1 = puVar13 + 2;
    bVar8 = (undefined4 *)0xfffffffffffffffd < puVar1;
    uVar11 = (long)puVar13 + 10;
    uVar2 = 0;
    if (!bVar8 || uVar11 == 0) {
      uVar2 = *(ulong *)(lVar9 + 8);
    }
    if (bVar8) {
      uVar11 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar11,~uVar2) && !CARRY8(uVar11 + ~uVar2,(ulong)bVar8) || uVar11 == uVar2 + !bVar8)
    {
      if (((ulong)puVar1 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (undefined4 *)0x0;
      }
      *(short *)puVar1 = (short)uVar5;
      uVar11 = (long)puVar13 + 10;
      bVar8 = CARRY8(uVar11,uVar12);
      uVar2 = uVar11 + uVar12;
      uVar6 = 0;
      if (!bVar8 || uVar2 == 0) {
        uVar6 = *(ulong *)(lVar9 + 8);
      }
      if (bVar8) {
        uVar2 = 0xffffffffffffffff;
      }
      uVar10 = uVar12;
      if (!CARRY8(uVar2,~uVar6) && !CARRY8(uVar2 + ~uVar6,(ulong)bVar8) || uVar2 == uVar6 + !bVar8)
      {
        uVar10 = FUN_ffffff800826fd00(uVar11,param_2,uVar12);
      }
      if (uVar10 == 0) {
        lVar9 = sp_el0;
        puVar4 = (undefined1 *)(uVar11 + uVar12);
        bVar8 = (undefined1 *)0xfffffffffffffffe < puVar4;
        puVar3 = puVar4 + 1;
        uVar12 = 0;
        if (!bVar8 || puVar3 == (undefined1 *)0x0) {
          uVar12 = *(ulong *)(lVar9 + 8);
        }
        if (bVar8) {
          puVar3 = (undefined1 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar3,~uVar12) && !CARRY8((ulong)(puVar3 + ~uVar12),(ulong)bVar8) ||
            puVar3 == (undefined1 *)(uVar12 + !bVar8)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined1 *)0x0;
          }
          *puVar4 = 0;
          puVar4 = (undefined1 *)((long)puVar13 + (long)(int)uVar5 + -1);
          bVar8 = (undefined1 *)0xfffffffffffffffe < puVar4;
          puVar3 = puVar4 + 1;
          uVar12 = 0;
          if (!bVar8 || puVar3 == (undefined1 *)0x0) {
            uVar12 = *(ulong *)(lVar9 + 8);
          }
          if (bVar8) {
            puVar3 = (undefined1 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar3,~uVar12) && !CARRY8((ulong)(puVar3 + ~uVar12),(ulong)bVar8) ||
              puVar3 == (undefined1 *)(uVar12 + !bVar8)) {
            if (((ulong)puVar4 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar4 = (undefined1 *)0x0;
            }
            *puVar4 = param_6;
            *(long *)(param_1 + 0x10) = (long)puVar13 + (long)(int)uVar5;
            *(undefined4 **)(param_1 + 0x18) = puVar13;
            *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - uVar5;
            return 0;
          }
        }
      }
    }
  }
LAB_ffffff80081b59ac:
  *(undefined4 *)(param_1 + 0x24) = 0xfffffff2;
  return 0xfffffff2;
}

