// 功能：功能未能确认；可见将 0 写入 iVar5 偏移 0x49 处的操作。
// rea decompile_all
// name: FUN_1003fcc8
// address: 0x1003fcc8
// body: available
// range: 0x1003fcc8-0x1003fda3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1003fcc8(char *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = DAT_1003fda4;
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    bVar2 = param_1[1];
    if (2 < bVar2 - 1) {
      return 0;
    }
    iVar3 = 0;
    do {
      iVar5 = iVar4 + iVar3 * 10;
      if (*(char *)(iVar5 + 0x4a) == '\x02') {
        *(undefined1 *)(iVar5 + 0x49) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 5);
    iVar4 = FUN_1003fbfc();
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 1) = 2;
      *(undefined1 *)(iVar4 + 2) = 0;
      *(byte *)(iVar4 + 3) = bVar2;
      return 0;
    }
  }
  else {
    if ((cVar1 != '\x01') && (cVar1 != '\x02')) {
      return 0;
    }
    bVar2 = param_1[7];
    if (2 < bVar2 - 1) {
      return 0x12;
    }
    iVar3 = 0;
    do {
      iVar5 = iVar4 + iVar3 * 10;
      if (((*(char *)(iVar5 + 0x49) == '\x01') && (*(char *)(iVar5 + 0x4a) == '\x02')) &&
         (*(char *)(iVar5 + 0x4b) == '\0')) {
        *(undefined1 *)(iVar5 + 0x49) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 5);
    iVar4 = FUN_1003fbfc();
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 1) = 2;
      *(char *)(iVar4 + 2) = *param_1;
      *(byte *)(iVar4 + 3) = bVar2;
      if (*param_1 == '\x01') {
        *(undefined2 *)(iVar4 + 7) = *(undefined2 *)(param_1 + 4);
        *(char *)(iVar4 + 9) = param_1[6];
        *(char *)(iVar4 + 4) = param_1[1] & param_1[4];
        *(char *)(iVar4 + 5) = param_1[2] & param_1[5];
        *(char *)(iVar4 + 6) = param_1[3] & param_1[6];
        return 0;
      }
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_1 + 1);
      *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(param_1 + 5);
      return 0;
    }
  }
  return 7;
}

