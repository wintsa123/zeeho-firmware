// 功能：功能未能确认；函数体调用了 FUN_ffffff8008183a20、FUN_ffffff8008681dc8。
// rea decompile_all
// name: FUN_ffffff80081634d8
// address: 0xffffff80081634d8
// body: available
// range: 0xffffff80081634d8-0xffffff80081635a3 inclusive
// range: 0xffffff80081635a8-0xffffff8008163617 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081634d8(undefined8 *param_1)

{
  int iVar1;
  ushort uVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  ushort *puVar6;
  
  lVar3 = sp_el0;
  FUN_ffffff8008014090();
  *(undefined4 *)(param_1[0x16] + 0x14) = *(undefined4 *)(*(long *)(lVar3 + 0x5c0) + 0x14);
  *(undefined4 *)(param_1[0x16] + 0x18) = *(undefined4 *)(*(long *)(lVar3 + 0x5c0) + 0x18);
  cVar4 = FUN_ffffff8008183a20(*(undefined8 *)(param_1[0x15] + 0x10));
  if (((cVar4 != '\0') && ((*(ulong *)(lVar3 + 0x3d0) & 1) == 0)) &&
     (puVar6 = *(ushort **)(param_1[0x15] + 0x20), (*puVar6 & 0xc00) != 0)) {
    FUN_ffffff8008681dc8(puVar6 + 0x50);
    iVar5 = *(int *)(puVar6 + 2);
    iVar1 = *(int *)(puVar6 + 4);
    uVar2 = *puVar6;
    FUN_ffffff8008071a58(puVar6 + 0x50);
    if (iVar1 != -1 && iVar5 != -1) {
      if ((uVar2 >> 0xb & 1) != 0) {
        *(uint *)((long)param_1 + 0xbc) = *(uint *)((long)param_1 + 0xbc) | 0x740000;
        *(int *)(param_1[0x16] + 0x14) = iVar5;
      }
      if ((uVar2 & 0x408) == 0x408) {
        *(uint *)((long)param_1 + 0xbc) = *(uint *)((long)param_1 + 0xbc) | 0x740000;
        *(int *)(param_1[0x16] + 0x18) = iVar1;
      }
    }
  }
  iVar5 = FUN_ffffff8008232668(param_1);
  if (iVar5 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    FUN_ffffff80081620f0(param_1[0x15],0,param_1,0x80);
  }
  return;
}

