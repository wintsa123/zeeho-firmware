// 功能：功能未能确认；函数体调用了 thunk_EXT_FUN_1fffef9e、FUN_1003b402。
// rea decompile_all
// name: FUN_10057d78
// address: 0x10057d78
// body: available
// range: 0x10057d78-0x10057e51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10057d78(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(DAT_10057e54 + param_1 * 4);
  uVar4 = (uint)*(byte *)(iVar3 + 0x51);
  iVar1 = *(int *)(DAT_10057e58 + (uint)*(byte *)(iVar3 + 0x52) * 4);
  *(uint *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + (uint)*(byte *)(iVar3 + 0x4e) * 2 & 0xfffffff;
  *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(iVar1 + 0x78);
  if ((((*(char *)(DAT_10057e5c + 8) != '\0') && (*(char *)(iVar3 + 0x50) != '\0')) &&
      ((*(char *)(iVar1 + 0x93) == '\x01' ||
       ((*(char *)(iVar1 + 0x93) == '\0' && (*(char *)(iVar1 + 0x9d) == '\0')))))) &&
     (*(char *)(iVar1 + 0x9e) == '\0')) {
    uVar4 = uVar4 + 1 & 0xff;
  }
  do {
    *(uint *)(iVar3 + 0x14) = uVar4 * 0x4e2 + -0xa0;
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar3 + 0x38);
    iVar1 = thunk_EXT_FUN_1fffef9e(iVar3);
    if (iVar1 == 0) {
      return;
    }
    if (*(byte *)(iVar3 + 0x51) < uVar4) {
      *(uint *)(iVar3 + 0x14) = (uint)*(byte *)(iVar3 + 0x51) * 0x4e2 + -0xa0;
      iVar1 = thunk_EXT_FUN_1fffef9e(iVar3);
      if (iVar1 == 0) {
        return;
      }
    }
    if (*(char *)(iVar3 + 0x50) != '\0') {
      *(uint *)(iVar3 + 4) = *(int *)(iVar3 + 0x38) + (uint)*(byte *)(iVar3 + 0x51) * 2 & 0xfffffff;
      iVar1 = thunk_EXT_FUN_1fffef9e(iVar3);
      if (iVar1 == 0) {
        return;
      }
    }
    uVar2 = FUN_1003b402();
    *(char *)(iVar3 + 0x1a) =
         (char)uVar2 + (char)(uVar2 / 4) * -4 +
         *(char *)(iVar3 + 0x1a) + *(char *)(DAT_10057e60 + 0xb);
    *(uint *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + (uint)*(byte *)(iVar3 + 0x4e) * 2 & 0xfffffff
    ;
  } while( true );
}

