// 功能：功能未能确认；可见将 1 写入 puVar1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff80083e2268
// address: 0xffffff80083e2268
// body: available
// range: 0xffffff80083e2268-0xffffff80083e2343 inclusive
// range: 0xffffff80083e2348-0xffffff80083e2373 inclusive
// range: 0xffffff80083e2378-0xffffff80083e23a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083e2268(long param_1,int param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  FUN_ffffff8008014090();
  puVar1 = (undefined4 *)*param_3;
  uVar5 = param_3[1];
  if ((param_2 < 0) || (*(int *)(param_1 + 0x1218) <= param_2)) {
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_io_write_vid_hdr_ffffff80086f45b8,0x452,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
  }
  if (((*(byte *)(param_1 + 0x12c8) >> 1 & 1) != 0) &&
     (uVar6 = FUN_ffffff80083e10f8(param_1,param_2), (int)uVar6 != 0)) {
    return uVar6;
  }
  *(undefined1 *)(puVar1 + 1) = 1;
  *puVar1 = 0x21494255;
  uVar3 = FUN_ffffff800828b688(0xffffffff,puVar1,0x3c);
  uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  puVar1[0xf] = uVar3 >> 0x10 | uVar3 << 0x10;
  if (((*(byte *)(param_1 + 0x12c8) >> 1 & 1) != 0) &&
     (uVar6 = FUN_ffffff80083e0bd8(param_1,param_2,puVar1), (int)uVar6 != 0)) {
    return uVar6;
  }
  iVar4 = FUN_ffffff80083e8cf0(param_1,2);
  if (iVar4 == 0) {
    uVar5 = FUN_ffffff80083e1ab0
                      (param_1,uVar5,param_2,*(undefined4 *)(param_1 + 0x1254),
                       *(undefined4 *)(param_1 + 0x124c));
  }
  else {
    uVar5 = 0xffffffe2;
  }
  return uVar5;
}

