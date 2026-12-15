// 功能：功能未能确认；函数体调用了 FUN_0007c0dc、FUN_00080e40。
// rea decompile_all
// name: FUN_0007d834
// address: 0x7d834
// body: available
// range: 0x7d834-0x7d9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007d834(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0007c0dc();
  *DAT_0007d9c8 = iVar2 == 2;
  if ((bool)*DAT_0007d9cc == (iVar2 == 2)) {
    return;
  }
  if (iVar2 != 2) {
    FUN_00080e40();
    FUN_0007fdec(0);
    FUN_0007fe68(0);
    FUN_00080044(0);
    FUN_00080060(0);
    FUN_0008007c(0);
    FUN_00080098(0);
    FUN_000800b4(0);
    FUN_0004718c(0xc,0);
    FUN_0004718c(0x4e,0);
    FUN_0004718c(0x43,0);
    FUN_0004718c(0x44,0);
    FUN_0004718c(0x45,0);
    FUN_0004718c(0x46,0);
    FUN_0004718c(0x47,0);
    FUN_0004718c(0x48,0);
    FUN_0004718c(0x49,0);
    FUN_0004718c(0x4a,0);
    FUN_0004718c(0x4b,0);
    FUN_0004718c(0x4c,0);
    FUN_0004718c(0x4d,0);
    FUN_0004718c(0x4e,0);
    FUN_0004718c(0x4f,0);
    FUN_0004718c(0x50,0);
    FUN_0004718c(0x51,0);
    iVar2 = FUN_0007d6d8();
    if ((iVar2 == 0) || (*DAT_0007d9d0 != '\x02')) {
      FUN_00080060(0);
      FUN_0007b998(0);
    }
    else {
      iVar3 = FUN_0002d43c(0x14);
      if (iVar3 != 0) {
        FUN_0002d41c(0x14);
      }
      FUN_0002d3e8(0x14,iVar2 * 1000,DAT_0007d9e0);
      FUN_0007b998(1);
      FUN_00080060(1);
      FUN_00040c88(3,DAT_0007d9dc,DAT_0007d9d8,0x3fa,DAT_0007d9e4,iVar2);
    }
    FUN_000825c0();
    FUN_0007f2ac();
    if (*DAT_0007d9c8 == '\0') goto LAB_0007d95c;
  }
  iVar2 = FUN_0002d43c(0x14);
  if (iVar2 != 0) {
    FUN_0002d41c(0x14);
  }
  FUN_0007b998(0);
  FUN_00080060(0);
  FUN_00080d64(2,1);
LAB_0007d95c:
  cVar1 = *DAT_0007d9c8;
  *DAT_0007d9cc = cVar1;
  FUN_00040c88(3,DAT_0007d9dc,DAT_0007d9d8,0x4e7,DAT_0007d9d4,cVar1,cVar1);
  return;
}

