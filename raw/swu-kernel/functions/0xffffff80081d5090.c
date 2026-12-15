// 功能：功能未能确认；可见将 param_3 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff80081d5090
// address: 0xffffff80081d5090
// body: available
// range: 0xffffff80081d5090-0xffffff80081d5173 inclusive
// range: 0xffffff80081d5178-0xffffff80081d52a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80081d5090
                (undefined8 param_1,undefined4 param_2,long param_3,undefined8 param_4,long param_5,
                undefined8 param_6)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  
  FUN_ffffff8008014090();
  lVar1 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x28);
  if (lVar1 == 0) {
    return 0xfffffffffffffff4;
  }
  *(long *)(lVar1 + 8) = param_3;
  *(undefined8 *)(lVar1 + 0x10) = param_6;
  uVar2 = FUN_ffffff800815eb70
                    (param_1,FUN_ffffff80081d4d90,FUN_ffffff80081d4e70,param_2,&DAT_ffffff80089cd650
                     ,lVar1);
  if (0xfffffffffffff000 < uVar2) {
    FUN_ffffff8008151e68(lVar1);
    return uVar2;
  }
  if (*(long *)(uVar2 + 0x458) != lVar1) {
    FUN_ffffff8008151e68(lVar1);
  }
  if (param_5 != 0) {
    *(bool *)param_5 = *(long *)(uVar2 + 0x68) == 0;
  }
  uVar3 = *(ulong *)(uVar2 + 0x68);
  if (uVar3 == 0) {
    puVar4 = *(ulong **)(uVar2 + 0x458);
    *puVar4 = uVar2;
    *(undefined8 *)(uVar2 + 0x18) = 0x1000;
    *(undefined1 *)(uVar2 + 0x14) = 0xc;
    *(undefined **)(uVar2 + 0x30) = &DAT_ffffff80086b2580;
    *(undefined ***)(uVar2 + 0xa0) = &PTR_DAT_ffffff80089ec2c8;
    *(undefined4 *)(uVar2 + 0x468) = 1;
    *(ulong *)(uVar2 + 0x58) = *(ulong *)(uVar2 + 0x58) | 6;
    *(undefined8 *)(uVar2 + 0x60) = param_4;
    FUN_ffffff8008681820(&DAT_ffffff80089ec2e0);
    lVar1 = FUN_ffffff80081d5a60(uVar2,*(undefined8 *)puVar4[1]);
    FUN_ffffff8008681908(&DAT_ffffff80089ec2e0);
    if ((lVar1 == 0) || (lVar1 = FUN_ffffff8008176ab0(lVar1), lVar1 == 0)) {
      FUN_ffffff800815e500(uVar2);
      return 0xfffffffffffffff4;
    }
    FUN_ffffff80081d5f98(*(undefined8 *)puVar4[1]);
    *(undefined8 *)(lVar1 + 0x78) = *(undefined8 *)puVar4[1];
    *(undefined ***)(uVar2 + 0x4a8) = &PTR_LAB_ffffff80086b2b00;
    *(long *)(uVar2 + 0x68) = lVar1;
    *(ulong *)(uVar2 + 0x50) = *(ulong *)(uVar2 + 0x50) | 0x40000000;
    FUN_ffffff8008681820(&DAT_ffffff80089ec2e0);
    uVar3 = *(ulong *)(param_3 + 0x48);
    *(ulong **)(uVar3 + 8) = puVar4 + 3;
    puVar4[3] = uVar3;
    puVar4[4] = param_3 + 0x48;
    *(ulong **)(param_3 + 0x48) = puVar4 + 3;
    FUN_ffffff8008681908(&DAT_ffffff80089ec2e0);
    uVar3 = *(ulong *)(uVar2 + 0x68);
    if (uVar3 == 0) {
      return 0;
    }
  }
  FUN_ffffff800827d1b8(uVar3 + 0x58);
  return uVar3;
}

