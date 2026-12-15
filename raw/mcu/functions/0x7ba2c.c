// 功能：功能未能确认；检查 uVar1 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0007ba2c
// address: 0x7ba2c
// body: available
// range: 0x7ba2c-0x7bb4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0007ba2c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *DAT_0007bb50;
  uVar2 = uVar1 & 1;
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x20000;
  }
  if ((uVar1 & 2) != 0) {
    uVar2 = uVar2 | 2;
    uVar3 = uVar3 | 0x10000;
  }
  if ((uVar1 & 4) != 0) {
    uVar2 = uVar2 | 4;
    uVar3 = uVar3 | 0x40000;
  }
  if ((uVar1 & 8) != 0) {
    uVar2 = uVar2 | 8;
    uVar3 = uVar3 | 0x40000;
  }
  if ((uVar1 & 0x10) != 0) {
    uVar2 = uVar2 | 0x10;
    uVar3 = uVar3 | 0x20000;
  }
  if ((uVar1 & 0x20) != 0) {
    uVar2 = uVar2 | 0x20;
    uVar3 = uVar3 | 0x10000;
  }
  if ((uVar1 & 0x40) != 0) {
    uVar2 = uVar2 | 0x40;
    uVar3 = uVar3 | 0x10000;
  }
  if ((uVar1 & 0x80) != 0) {
    uVar2 = uVar2 | 0x80;
    uVar3 = uVar3 | 0x40000;
  }
  if ((uVar1 & 0x100) != 0) {
    uVar2 = uVar2 | 0x100;
    uVar3 = uVar3 | 0x40000;
  }
  if ((uVar1 & 0x200) != 0) {
    uVar2 = uVar2 | 0x200;
    uVar3 = uVar3 | 0x10000;
  }
  if ((uVar1 & 0x400) != 0) {
    uVar2 = uVar2 | 0x400;
    uVar3 = uVar3 | 0x20000;
  }
  if ((uVar1 & 0x800) != 0) {
    uVar2 = uVar2 | 0x800;
    uVar3 = uVar3 | 0x10000;
  }
  if ((uVar1 & 0x1000) != 0) {
    uVar2 = uVar2 | 0x1000;
    uVar3 = uVar3 | 0x10000;
  }
  if ((uVar1 & 0x2000) == 0) {
    if ((uVar1 & 0x4000) == 0) {
      if (uVar2 == 0) {
        if (*(char *)(DAT_0007bb58 + 0x3ac) != '\0') {
          return 0;
        }
        uVar3 = uVar3 | 0x40000;
        uVar2 = 0x8000;
      }
      goto LAB_0007bb04;
    }
  }
  else {
    uVar2 = uVar2 | 0x2000;
    uVar3 = uVar3 | 0x40000;
    if ((uVar1 & 0x4000) == 0) goto LAB_0007bb04;
  }
  uVar2 = uVar2 | 0x4000;
  uVar3 = uVar3 | 0x40000;
LAB_0007bb04:
  if (*DAT_0007bb54 != uVar2) {
    *DAT_0007bb54 = uVar2;
    FUN_00040c88(3,DAT_0007bb64,DAT_0007bb60,0xd7,DAT_0007bb5c,0,0);
  }
  return uVar2 | uVar3;
}

