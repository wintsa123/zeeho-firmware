// 功能：功能未能确认；可见将 0x1000 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff80081e6448
// address: 0xffffff80081e6448
// body: available
// range: 0xffffff80081e6448-0xffffff80081e6593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80081e6448(long param_1,undefined8 param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  char *pcVar4;
  long lVar5;
  undefined1 local_3c [4];
  undefined8 local_38;
  undefined1 auStack_30 [48];
  
  FUN_ffffff8008014090();
  FUN_ffffff800817fc48(param_1,param_2);
  puVar3 = (ushort *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,2);
  *(ushort **)(param_1 + 0x458) = puVar3;
  if (puVar3 != (ushort *)0x0) {
    *puVar3 = 0x1ed;
    local_38 = param_2;
    while (pcVar4 = (char *)FUN_ffffff8008278768(&local_38,&DAT_ffffff80087b44e8),
          pcVar4 != (char *)0x0) {
      if ((*pcVar4 != '\0') &&
         (iVar2 = FUN_ffffff800827d9c0(pcVar4,&DAT_ffffff80086b4880,auStack_30), iVar2 == 0)) {
        iVar2 = FUN_ffffff800827dd58(auStack_30,local_3c);
        if (iVar2 != 0) {
          return 0xffffffea;
        }
        *puVar3 = local_3c._0_2_ & 0xfff;
      }
    }
    uVar1 = *puVar3;
    *(undefined8 *)(param_1 + 0x18) = 0x1000;
    *(undefined8 *)(param_1 + 0x20) = 0x7fffffffffffffff;
    *(undefined1 *)(param_1 + 0x14) = 0xc;
    *(undefined8 *)(param_1 + 0x60) = 0x858458f6;
    *(undefined4 *)(param_1 + 0x468) = 1;
    *(undefined **)(param_1 + 0x30) = &DAT_ffffff80086b48a0;
    FUN_ffffff80081e60e8(param_1,0,uVar1 | 0x4000,0);
    lVar5 = FUN_ffffff8008176ab0();
    *(long *)(param_1 + 0x68) = lVar5;
    if (lVar5 != 0) {
      return 0;
    }
  }
  return 0xfffffff4;
}

