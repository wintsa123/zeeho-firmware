// 功能：功能未能确认；函数体调用了 FUN_ffffff80084f3220、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff800863b370
// address: 0xffffff800863b370
// body: available
// range: 0xffffff800863b370-0xffffff800863b3fb inclusive
// range: 0xffffff800863b400-0xffffff800863b4ab inclusive
// range: 0xffffff800863b4b0-0xffffff800863b4e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff800863b370(long param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 unaff_x22;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x4c8);
  iVar1 = FUN_ffffff80084f3220();
  if (iVar1 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_wireless_nl80211_c_ffffff80087eddb0,0x58);
    FUN_ffffff8008271810();
  }
  if (lVar6 == 0 && lVar5 == 0) {
    return (undefined8 *)0xffffffffffffffea;
  }
  if (lVar6 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(*(long *)(param_2 + 0x18) + 4);
  }
  if (lVar5 == 0) {
    iVar4 = -1;
    local_8 = unaff_x22;
  }
  else {
    FUN_ffffff8008298888(&local_8,*(undefined8 *)(param_2 + 0x4c8),8);
    iVar4 = (int)((ulong)local_8 >> 0x20);
  }
  puVar2 = DAT_ffffff8008a78860 + -1;
  if ((undefined8 **)DAT_ffffff8008a78860 != &DAT_ffffff8008a78860) {
    do {
      while ((puVar2[0xd4] == param_1 && ((lVar5 == 0 || (iVar4 == *(int *)((long)puVar2 + 0x6c)))))
            ) {
        puVar3 = (undefined8 *)puVar2[0xd2];
        if (puVar2 + 0xd2 == puVar3) break;
        do {
          if ((((lVar6 != 0) && (puVar3[2] != 0)) && (iVar1 == *(int *)(puVar3[2] + 0x128))) ||
             ((lVar5 != 0 && (*(int *)(puVar3 + 3) == (int)local_8)))) {
            if (puVar3 + -2 != (undefined8 *)0x0) {
              return puVar3 + -2;
            }
            goto LAB_ffffff800863b400;
          }
          puVar3 = (undefined8 *)*puVar3;
        } while (puVar2 + 0xd2 != puVar3);
        puVar3 = puVar2 + 1;
        puVar2 = (undefined8 *)*puVar3 + -1;
        if ((undefined8 **)*puVar3 == &DAT_ffffff8008a78860) {
          return (undefined8 *)0xffffffffffffffed;
        }
      }
LAB_ffffff800863b400:
      puVar3 = puVar2 + 1;
      puVar2 = (undefined8 *)*puVar3 + -1;
    } while ((undefined8 **)*puVar3 != &DAT_ffffff8008a78860);
  }
  return (undefined8 *)0xffffffffffffffed;
}

