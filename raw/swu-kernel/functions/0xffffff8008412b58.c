// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff8008412b58
// address: 0xffffff8008412b58
// body: available
// range: 0xffffff8008412b58-0xffffff8008412c63 inclusive
// range: 0xffffff8008412c68-0xffffff8008412cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008412b58(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,200);
  if (uVar4 == 0) {
    return 0xfffffffffffffff4;
  }
  *(code **)(uVar4 + 0xa8) = FUN_ffffff8008412a50;
  *(code **)(uVar4 + 0xb0) = FUN_ffffff8008412180;
  FUN_ffffff8008681820(&DAT_ffffff8008a5da20);
  if (((((undefined8 **)DAT_ffffff8008a5da10 == &DAT_ffffff8008a5da10) ||
       (DAT_ffffff8008a5da10 != DAT_ffffff8008a5da18)) ||
      (*(char *)((long)DAT_ffffff8008a5da10 + -0x15) == '\0')) ||
     (uVar6 = 0xfffffffffffffff0, DAT_ffffff8008a5da10 == (undefined8 *)0x20)) {
    uVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x50);
    if (uVar5 != 0) {
      if ((undefined8 **)DAT_ffffff8008a5da10 == &DAT_ffffff8008a5da10) {
        iVar3 = FUN_ffffff800817dbe8(&PTR_DAT_ffffff8008a5da78);
        if (iVar3 == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087cd4e0);
          goto LAB_ffffff8008412c04;
        }
        uVar6 = (ulong)iVar3;
        FUN_ffffff80080fcfec(&DAT_ffffff80087cd500,uVar6);
        FUN_ffffff8008151e68(uVar5);
      }
      else {
LAB_ffffff8008412c04:
        puVar2 = DAT_ffffff8008a5da10;
        puVar1 = DAT_ffffff8008a5da10 + 1;
        DAT_ffffff8008a5da10 = (undefined8 *)(uVar5 + 0x20);
        *puVar1 = (undefined8 *)(uVar5 + 0x20);
        *(undefined8 **)(uVar5 + 0x20) = puVar2;
        *(undefined8 ***)(uVar5 + 0x28) = &DAT_ffffff8008a5da10;
        uVar6 = uVar5;
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a5da20);
      if (uVar6 < 0xfffffffffffff001) {
        *(ulong *)(uVar4 + 0xb8) = uVar6;
        *(ulong *)(uVar6 + 0x18) = uVar4;
        FUN_ffffff80081df4f0(uVar4,&DAT_ffffff800879ae00,&DAT_ffffff8008a5dac0);
        return uVar4;
      }
      goto LAB_ffffff8008412c88;
    }
    uVar6 = 0xfffffffffffffff4;
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a5da20);
LAB_ffffff8008412c88:
  FUN_ffffff8008151e68(uVar4);
  return uVar6;
}

