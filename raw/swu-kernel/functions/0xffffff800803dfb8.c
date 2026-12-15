// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff800803db10。
// rea decompile_all
// name: FUN_ffffff800803dfb8
// address: 0xffffff800803dfb8
// body: available
// range: 0xffffff800803dfb8-0xffffff800803e103 inclusive
// range: 0xffffff800803e108-0xffffff800803e143 inclusive
// range: 0xffffff800803e148-0xffffff800803e167 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff800803dfb8(undefined8 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  puVar4 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x30);
  puVar5 = (undefined4 *)FUN_ffffff800803db10(0x24000c0);
  puVar6 = (undefined4 *)FUN_ffffff800803db10(0x24000c0);
  if (puVar4 == (undefined8 *)0x0 || puVar5 == (undefined4 *)0x0) {
    if (puVar6 != (undefined4 *)0x0) goto LAB_ffffff800803e10c;
LAB_ffffff800803e114:
    if (puVar5 == (undefined4 *)0x0) goto LAB_ffffff800803e120;
  }
  else if (puVar6 != (undefined4 *)0x0) {
    uVar1 = *param_2;
    *puVar5 = uVar1;
    uVar8 = _DAT_ffffff8008aa0600;
    uVar9 = *(ulong *)(param_2 + 2);
    *(ulong *)(puVar5 + 2) = uVar9;
    uVar9 = uVar8 & 0xf & uVar9;
    if (uVar9 == 0) {
      uVar9 = uVar8;
    }
    uVar2 = *(undefined1 *)(param_2 + 4);
    *(ulong *)(puVar5 + 2) = uVar9;
    *(undefined1 *)(puVar5 + 4) = uVar2;
    *puVar6 = uVar1;
    *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar5 + 2);
    *(undefined1 *)(puVar6 + 4) = *(undefined1 *)(puVar5 + 4);
    lVar7 = FUN_ffffff800803dc88(param_1,puVar5);
    puVar4[4] = lVar7;
    if (lVar7 != 0) {
      cVar3 = FUN_ffffff800803b520(puVar5,0,0xffffffff,puVar6 + 2);
      if (cVar3 == '\0') {
        *(int *)(puVar4[4] + 0x18) = *(int *)(puVar4[4] + 0x18) + 1;
        puVar4[5] = puVar4[4];
LAB_ffffff800803e0b4:
        *puVar5 = *param_2;
        uVar9 = DAT_ffffff80089bd8d8;
        uVar8 = *(ulong *)(param_2 + 2);
        *(ulong *)(puVar5 + 2) = uVar8;
        uVar2 = *(undefined1 *)(param_2 + 4);
        *(ulong *)(puVar5 + 2) = uVar9 & 0xf & uVar8;
        *(undefined1 *)(puVar5 + 4) = uVar2;
        *puVar4 = param_1;
        puVar4[1] = puVar5;
        FUN_ffffff8008151e68(puVar6);
        return puVar4;
      }
      lVar7 = FUN_ffffff800803dc88(param_1,puVar6);
      puVar4[5] = lVar7;
      if (lVar7 != 0) goto LAB_ffffff800803e0b4;
    }
LAB_ffffff800803e10c:
    FUN_ffffff8008151e68(puVar6);
    goto LAB_ffffff800803e114;
  }
  FUN_ffffff8008151e68(puVar5);
LAB_ffffff800803e120:
  if (puVar4 != (undefined8 *)0x0) {
    FUN_ffffff800803d7a0(puVar4);
  }
  return (undefined8 *)0x0;
}

