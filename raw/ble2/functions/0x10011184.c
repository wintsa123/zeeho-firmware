// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x286 处的操作。
// rea decompile_all
// name: FUN_10011184
// address: 0x10011184
// body: available
// range: 0x10011184-0x10011233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10011184(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [20];
  
  iVar1 = FUN_1000a318();
  if (iVar1 == 0) {
    return;
  }
  if ((*(char *)(iVar1 + 0x295) == '\0') || (*(char *)(iVar1 + 0x295) == '\x1a')) {
    if (*(char *)(iVar1 + 0x296) == '\x03') {
      FUN_10009e94(*(undefined4 *)(iVar1 + 0x2b0),0,0,auStack_20,0,0,0,0);
      iVar2 = FUN_1000d964(auStack_20);
      if (iVar2 == 0) {
        *(undefined1 *)(iVar1 + 0x286) = 1;
        *(undefined1 *)(iVar1 + 0x295) = 0x1b;
        if (*(char *)(iVar1 + 0x2b5) == '\0') {
          FUN_1000e684(iVar1 + 0x280);
        }
        goto LAB_1001119a;
      }
      FUN_10009834();
    }
    else if (*(char *)(iVar1 + 0x296) != '\x04') {
      *(undefined1 *)(iVar1 + 0x286) = 1;
      goto LAB_1001119a;
    }
    *(undefined1 *)(iVar1 + 0x286) = 1;
    *(undefined1 *)(iVar1 + 0x295) = 0x1b;
    if (*(char *)(iVar1 + 0x2b4) == '\0') {
      FUN_1000e0f0(iVar1 + 0x280);
    }
  }
LAB_1001119a:
  if (*DAT_10011234 == '\0') {
    return;
  }
  FUN_1001508c(DAT_10011238);
  FUN_10015014(DAT_10011238,0);
  FUN_10015048(DAT_10011238);
  return;
}

