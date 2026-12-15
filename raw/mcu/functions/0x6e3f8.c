// 功能：功能未能确认；可见将 param_1 写入 *DAT_0006e4b8 的操作。
// rea decompile_all
// name: FUN_0006e3f8
// address: 0x6e3f8
// body: available
// range: 0x6e3f8-0x6e4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006e3f8(char param_1,char param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  
  *DAT_0006e4b8 = param_1;
  *DAT_0006e4bc = param_2;
  iVar4 = FUN_00042730();
  if (iVar4 == 1) {
    iVar4 = FUN_0007c0dc();
    if (iVar4 == 2) {
      if ((*DAT_0006e4c0 != '\0') && (*DAT_0006e4c4 != '\0')) {
        *DAT_0006e4c0 = '\0';
        *DAT_0006e4c4 = '\0';
        *DAT_0006e4c8 = *DAT_0006e4c8 & 0xf0;
      }
    }
    else {
      cVar1 = *DAT_0006e4bc;
      if ((*DAT_0006e4c0 != cVar1) || (*DAT_0006e4b8 != *DAT_0006e4c4)) {
        *DAT_0006e4c0 = cVar1;
        cVar2 = *DAT_0006e4b8;
        *DAT_0006e4c4 = cVar2;
        if (cVar1 == '\x01') {
          bVar3 = FUN_000640b0(cVar2);
          *DAT_0006e4c8 = *DAT_0006e4c8 & 0xf0 | bVar3 & 0xf;
        }
        else if (cVar2 == '\x04') {
          bVar3 = FUN_000640b0(4);
          *DAT_0006e4c8 = *DAT_0006e4c8 & 0xf0 | bVar3 & 0xf;
        }
        else {
          *DAT_0006e4c8 = *DAT_0006e4c8 & 0xf0;
        }
        FUN_00040c88(3,DAT_0006e4d4,DAT_0006e4d0,0x3488,DAT_0006e4cc,cVar2,cVar1);
        FUN_00046a30(0x88);
      }
    }
  }
  return;
}

