// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80083db180
// address: 0xffffff80083db180
// body: available
// range: 0xffffff80083db180-0xffffff80083db2d3 inclusive
// range: 0xffffff80083db2d8-0xffffff80083db31b inclusive
// range: 0xffffff80083db320-0xffffff80083db32f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083db180(uint param_1,int param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  if ((0x1f < param_1) || (lVar4 = FUN_ffffff80083da0b8(param_1), lVar4 == 0)) {
    return 0xffffffea;
  }
  lVar1 = lVar4 + 0x68;
  FUN_ffffff8008683b40(0xffffff8008ad1ef0);
  FUN_ffffff80083704c8(lVar1);
  iVar2 = *(int *)(lVar4 + 0x73c) + -1;
  *(int *)(lVar4 + 0x73c) = iVar2;
  if (iVar2 != 0) {
    if (param_2 == 0) {
      FUN_ffffff8008683fb8(0xffffff8008ad1ef0);
      return 0xfffffff0;
    }
    FUN_ffffff80083e7c88(lVar4,s__s_reference_count__d__destroy_a_ffffff80087c6508,lVar4 + 0x31c);
  }
  *(undefined8 *)(&DAT_ffffff8008ad1df0 + (long)(int)param_1 * 8) = 0;
  FUN_ffffff8008683fb8(0xffffff8008ad1ef0);
  if (param_1 != *(uint *)(lVar4 + 0x318)) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_detach_mtd_dev_ffffff80086f4080,0x45c,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
  }
  FUN_ffffff80083d9f58(lVar4,1,0);
  FUN_ffffff80083e7ad0
            (lVar4,s_detaching_mtd_d_ffffff80087c6530,
             *(undefined4 *)(*(long *)(lVar4 + 0x1268) + 0x40));
  if (*(long *)(lVar4 + 0x11f0) != 0) {
    FUN_ffffff8008043b78();
  }
  FUN_ffffff8008370450(lVar1);
  FUN_ffffff80083e8cc0(lVar4);
  FUN_ffffff80083d9e68(lVar4);
  FUN_ffffff80083e5238(lVar4);
  FUN_ffffff80083da5b0(lVar4);
  FUN_ffffff8008140e08(*(undefined8 *)(lVar4 + 0x768));
  FUN_ffffff80083c6120(*(undefined8 *)(lVar4 + 0x1268));
  FUN_ffffff8008140e08(*(undefined8 *)(lVar4 + 0x1270));
  FUN_ffffff8008140e08(*(undefined8 *)(lVar4 + 0x1058));
  FUN_ffffff80083e7ad0
            (lVar4,s_mtd_d_is_detached_ffffff80087c6540,
             *(undefined4 *)(*(long *)(lVar4 + 0x1268) + 0x40));
  FUN_ffffff80083704c8(lVar1);
  return 0;
}

