// 功能：功能未能确认；可见将 0x100000 写入 param_1 偏移 200 处的操作。
// rea decompile_all
// name: FUN_ffffff8008067978
// address: 0xffffff8008067978
// body: available
// range: 0xffffff8008067978-0xffffff8008067a03 inclusive
// range: 0xffffff8008067a08-0xffffff8008067b0b inclusive
// range: 0xffffff8008067b10-0xffffff8008067b57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008067978(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff8008150d68((long)DAT_ffffff80089bda00 << 3,0x24080c0);
  *(long *)(param_1 + 0xc0) = lVar2;
  if (lVar2 != 0) {
    lVar2 = FUN_ffffff8008150d68((long)DAT_ffffff80089bda00 << 3,0x24080c0);
    *(long *)(param_1 + 0xb8) = lVar2;
    if (lVar2 != 0) {
      iVar1 = -1;
      *(undefined8 *)(param_1 + 200) = 0x100000;
      while( true ) {
        iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar1 + 1));
        if (DAT_ffffff80089bda00 <= iVar1) {
          return 1;
        }
        lVar2 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xf0);
        if (lVar2 == 0) {
          return 0;
        }
        puVar3 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x180);
        lVar4 = (long)iVar1;
        if (puVar3 == (undefined8 *)0x0) break;
        lVar7 = *(long *)(param_2 + 0xb8);
        lVar5 = (&DAT_ffffff80089be8c8)[lVar4];
        *(undefined8 *)(lVar2 + 0xa0) = 0;
        lVar6 = *(long *)(param_1 + 0xc0);
        *(undefined8 *)(lVar2 + 0x20) = 0xfffffffffff00000;
        *(undefined8 *)(lVar2 + 0x28) = 0;
        *(undefined8 *)(lVar2 + 0x98) = 0;
        *(undefined8 *)(lVar2 + 0xa8) = 0;
        lVar7 = *(long *)(lVar7 + lVar4 * 8);
        *(undefined **)(lVar2 + 200) = &DAT_ffffff8008983700 + lVar5;
        *(long *)(lVar2 + 0xe8) = param_1;
        *(long *)(lVar6 + lVar4 * 8) = lVar2;
        *(undefined8 **)(*(long *)(param_1 + 0xb8) + lVar4 * 8) = puVar3;
        if (lVar7 == 0) {
          *(undefined4 *)(puVar3 + 0xd) = 0;
          puVar3[0xf] = &DAT_ffffff8008983768 + lVar5;
        }
        else {
          puVar3[0xf] = *(undefined8 *)(lVar7 + 0x80);
          *(int *)(puVar3 + 0xd) = *(int *)(lVar7 + 0x68) + 1;
        }
        puVar3[0xe] = lVar7;
        *(undefined4 *)(puVar3 + 1) = 0;
        *puVar3 = 0x100000;
        puVar3[0x10] = lVar2;
        puVar3[0x20] = 0;
        puVar3[0x24] = 0;
        *(undefined4 *)(puVar3 + 0x22) = 0;
        *(undefined4 *)((long)puVar3 + 0x114) = 0x3ff;
        puVar3[0x21] = puVar3[0x23] * 0xba7e;
      }
      FUN_ffffff8008151e68(lVar2);
    }
  }
  return 0;
}

