// 功能：功能未能确认；可见将 2 写入 plVar7 偏移 6 处的操作。
// rea decompile_all
// name: FUN_ffffff800821e670
// address: 0xffffff800821e670
// body: available
// range: 0xffffff800821e670-0xffffff800821e793 inclusive
// range: 0xffffff800821e798-0xffffff800821e80b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff800821e670(undefined8 *param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  long *plVar6;
  long *plVar7;
  undefined2 *puVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  uVar12 = (ulong)*(uint *)(param_3 + 0x18);
  plVar6 = (long *)0x0;
  plVar7 = (long *)*param_2;
  plVar11 = param_2;
  while (plVar7 != (long *)0x0) {
    uVar9 = plVar7[3];
    plVar11 = plVar7 + 1;
    if (uVar12 <= uVar9 && uVar9 != uVar12) {
      plVar11 = plVar7 + 2;
    }
    else if (uVar12 <= uVar9) {
      return plVar7;
    }
    plVar6 = plVar7;
    plVar7 = (long *)*plVar11;
  }
  if ((ulong)param_1[0x5b] < uVar12) {
    FUN_ffffff80082239b8(param_1,s_too_high_inode_number__max__is___ffffff80087a0318);
    return (long *)0xffffffffffffffea;
  }
  plVar7 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x70);
  if (plVar7 == (long *)0x0) {
    plVar7 = (long *)&DAT_fffffffffffffff4;
  }
  else {
    puVar8 = (undefined2 *)FUN_ffffff800817a498(*param_1,uVar12);
    plVar7[3] = uVar12;
    if (puVar8 == (undefined2 *)0x0) {
      uVar1 = *(undefined4 *)(param_3 + 0x74);
      uVar2 = *(undefined4 *)(param_3 + 0x78);
      uVar5 = *(ushort *)(param_3 + 0x68);
      uVar3 = *(undefined4 *)(param_3 + 0x5c);
      uVar4 = *(undefined4 *)(param_3 + 0x80);
      lVar10 = *(long *)(param_3 + 0x30);
      *(ushort *)(plVar7 + 4) = uVar5;
      *(undefined4 *)((long)plVar7 + 0x24) = uVar3;
      *(undefined4 *)(plVar7 + 5) = uVar1;
      plVar7[7] = lVar10;
      *(undefined4 *)(plVar7 + 8) = uVar2;
      *(undefined4 *)(plVar7 + 0xc) = uVar4;
    }
    else {
      *(undefined4 *)((long)plVar7 + 0x24) = *(undefined4 *)(puVar8 + 0x20);
      plVar7[7] = *(long *)(puVar8 + 0x24);
      *(undefined4 *)(plVar7 + 5) = *(undefined4 *)(puVar8 + 0x11e);
      *(undefined4 *)(plVar7 + 8) = *(undefined4 *)(puVar8 + 0x11c);
      *(undefined4 *)(plVar7 + 0xc) = *(undefined4 *)(puVar8 + 0x120);
      *(undefined2 *)(plVar7 + 4) = *puVar8;
      FUN_ffffff8008179be0();
      uVar5 = *(ushort *)(plVar7 + 4);
    }
    if ((uVar5 & 0xf000) == 0x4000) {
      plVar7[9] = 0xa0;
      *(undefined4 *)(plVar7 + 6) = 2;
    }
    *plVar7 = (long)plVar6;
    plVar7[1] = 0;
    plVar7[2] = 0;
    *plVar11 = (long)plVar7;
    FUN_ffffff8008277498(plVar7,param_2);
  }
  return plVar7;
}

