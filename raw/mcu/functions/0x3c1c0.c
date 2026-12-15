// 功能：功能未能确认；可见将 0xff 写入 iVar1 偏移 0x8b 处的操作。
// rea decompile_all
// name: FUN_0003c1c0
// address: 0x3c1c0
// body: available
// range: 0x3c1c0-0x3c247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0003c1c0(uint param_1,undefined2 *param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  iVar1 = DAT_0003c248;
  if (param_1 == 1) {
    bVar2 = *(byte *)(DAT_0003c248 + 0x106);
    uVar3 = (uint)bVar2;
    if (uVar3 != 0) {
      bVar2 = 1;
    }
    *(byte *)(DAT_0003c248 + 0x8b) = bVar2;
    *(uint *)(iVar1 + 0x8c) = uVar3;
    if (uVar3 == 0xff) {
      *(undefined1 *)(iVar1 + 0x8b) = 0xff;
      *(undefined4 *)(iVar1 + 0x8c) = 0;
    }
    *param_2 = 5;
    iVar1 = DAT_0003c248;
    FUN_00040c88(4,DAT_0003c25c,DAT_0003c258,0xe5b,DAT_0003c254,DAT_0003c250,DAT_0003c24c,
                 *(undefined1 *)(DAT_0003c248 + 0x106));
    iVar1 = iVar1 + 0x8b;
  }
  else if ((param_1 & 0xfd) == 0) {
    FUN_00040c88(4,DAT_0003c25c,DAT_0003c258,0xe5e,DAT_0003c260,param_1);
    *param_2 = 0x11;
    iVar1 = DAT_0003c264;
  }
  else {
    *param_2 = 0;
    iVar1 = 0;
  }
  return iVar1;
}

