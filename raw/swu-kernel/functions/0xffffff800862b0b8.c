// 功能：功能未能确认；函数体调用了 FUN_ffffff80085f6b20、FUN_ffffff8008621d20。
// rea decompile_all
// name: FUN_ffffff800862b0b8
// address: 0xffffff800862b0b8
// body: available
// range: 0xffffff800862b0b8-0xffffff800862b1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800862b0b8(long param_1,undefined8 *param_2,undefined1 *param_3,byte *param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  uVar5 = *(undefined8 *)(param_1 + 0x540);
  iVar1 = FUN_ffffff80085f6b20(param_1);
  if (iVar1 != 0) {
    if (*(byte *)(param_1 + 0x58) < 3) {
      FUN_ffffff8008621d20(s_Legacy_key_type__d_ffffff80087ed4a8);
    }
    else {
      *param_4 = *(byte *)(param_1 + 0x58);
      *param_3 = 0x20;
      lVar3 = FUN_ffffff80085f35d8(uVar5,param_1 + 0x14);
      if (lVar3 != 0) {
        local_40 = *(undefined8 *)(lVar3 + 0x27);
        uStack_38 = *(undefined8 *)(lVar3 + 0x2f);
        local_30 = local_40;
        uStack_28 = uStack_38;
        uVar2 = FUN_ffffff800862ab20(&local_40,&LAB_ffffff80087ed4c0,&local_20);
        if (uVar2 != 0) {
          FUN_ffffff8008621d20(s_Could_not_derive_Generic_AMP_Key_ffffff80087ed4c8,(ulong)uVar2);
          return (ulong)uVar2;
        }
        if (*(char *)(param_1 + 0x58) == '\x03') {
          param_2[2] = local_10;
          param_2[3] = uStack_8;
          *param_2 = local_20;
          param_2[1] = uStack_18;
          return 0;
        }
        uVar4 = FUN_ffffff800862ab20(&local_20,&DAT_ffffff80087ed4f8,param_2);
        return uVar4;
      }
    }
  }
  return 0xfffffff3;
}

