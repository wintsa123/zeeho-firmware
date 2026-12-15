// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff80080cfcc8。
// rea decompile_all
// name: FUN_ffffff80080d19d0
// address: 0xffffff80080d19d0
// body: available
// range: 0xffffff80080d19d0-0xffffff80080d1ad3 inclusive
// range: 0xffffff80080d1ad8-0xffffff80080d1b13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080d19d0(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  FUN_ffffff8008681820(&DAT_ffffff80089d8be0);
  puVar1 = DAT_ffffff80089be1a0;
  if ((DAT_ffffff8008aae4f0 != '\0') ||
     (iVar2 = FUN_ffffff80080cfcc8(param_1,DAT_ffffff80089d8d10,0xffffffff),
     puVar1 = DAT_ffffff80089be1a0, -1 < iVar2)) {
    for (; puVar1 != (undefined8 *)0x0; puVar1 = (undefined8 *)puVar1[0x10]) {
      iVar2 = FUN_ffffff8008270830(*puVar1,param_2);
      if (iVar2 == 0) {
        puVar3 = *(undefined8 **)(param_1 + 0x60);
        if (puVar3 == puVar1) {
          iVar2 = 0;
          goto LAB_ffffff80080d1ab0;
        }
        if (((*(uint *)(param_1 + 0x8c) & 1) != 0) || (*(char *)((long)puVar1 + 0x99) != '\0')) {
          if (*(int *)((long)puVar3 + 0x94) != 0) {
            iVar2 = -0x10;
            goto LAB_ffffff80080d1ab0;
          }
          *(int *)(puVar3 + 0x12) = *(int *)(puVar3 + 0x12) + -1;
          pcVar4 = *(code **)(*(long *)(param_1 + 0x60) + 0x10);
          if (pcVar4 != (code *)0x0) {
            (*pcVar4)(param_1);
          }
          *(undefined ***)(param_1 + 0x60) = &PTR_DAT_ffffff80089be668;
          if (puVar1[1] != 0) {
            FUN_ffffff80080d1790(param_1 + 0x18);
            iVar2 = (*(code *)puVar1[1])(param_1);
            if (iVar2 != 0) goto LAB_ffffff80080d1ab0;
          }
          *(undefined8 **)(param_1 + 0x60) = puVar1;
          iVar2 = 0;
          *(int *)(puVar1 + 0x12) = *(int *)(puVar1 + 0x12) + 1;
          goto LAB_ffffff80080d1ab0;
        }
        break;
      }
    }
    iVar2 = -0x16;
  }
LAB_ffffff80080d1ab0:
  FUN_ffffff8008681908(&DAT_ffffff80089d8be0);
  return iVar2;
}

