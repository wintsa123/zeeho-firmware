// 功能：功能未能确认；可见将 0xff 写入 iVar4 偏移 0x1ad 处的操作。
// rea decompile_all
// name: FUN_0003b794
// address: 0x3b794
// body: available
// range: 0x3b794-0x3b8b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0003b794(int param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = DAT_0003b8d8;
  iVar1 = DAT_0003b8d0;
  iVar4 = DAT_0003b8b8;
  if (param_1 == 0) {
    bVar3 = *(byte *)(DAT_0003b8b8 + 0x224);
    uVar5 = (uint)bVar3;
    if (uVar5 != 0) {
      bVar3 = 1;
    }
    *(byte *)(DAT_0003b8b8 + 0x1ad) = bVar3;
    *(uint *)(iVar4 + 0x1ae) = uVar5;
    if (uVar5 == 0xff) {
      *(undefined1 *)(iVar4 + 0x1ad) = 0xff;
      *(undefined2 *)(iVar4 + 0x1ae) = 0;
      *(undefined2 *)(iVar4 + 0x1b0) = 0;
    }
    *param_2 = 5;
    iVar4 = DAT_0003b8b8;
    FUN_00040c88(4,DAT_0003b8cc,DAT_0003b8c8,0xcb1,DAT_0003b8c4,DAT_0003b8c0,DAT_0003b8bc,
                 *(undefined1 *)(DAT_0003b8b8 + 0x224));
    iVar4 = iVar4 + 0x1ad;
  }
  else if (param_1 == 2) {
    bVar3 = *(byte *)(DAT_0003b8d0 + 0x111);
    uVar5 = (uint)bVar3;
    if (uVar5 != 0) {
      bVar3 = 1;
    }
    *(byte *)(DAT_0003b8d0 + 0x9a) = bVar3;
    *(uint *)(iVar1 + 0x9b) = uVar5;
    if (uVar5 == 0xff) {
      *(undefined1 *)(iVar1 + 0x9a) = 0xff;
      *(undefined1 *)(iVar1 + 0x9b) = 0;
      *(undefined1 *)(iVar1 + 0x9c) = 0;
      *(undefined1 *)(iVar1 + 0x9d) = 0;
      *(undefined1 *)(iVar1 + 0x9e) = 0;
    }
    *param_2 = 5;
    iVar4 = DAT_0003b8d0;
    FUN_00040c88(4,DAT_0003b8cc,DAT_0003b8c8,0xcb1,DAT_0003b8c4,DAT_0003b8d4,DAT_0003b8bc,
                 *(undefined1 *)(DAT_0003b8d0 + 0x111));
    iVar4 = iVar4 + 0x9a;
  }
  else if (param_1 == 1) {
    bVar3 = *(byte *)(DAT_0003b8d8 + 0x102);
    uVar5 = (uint)bVar3;
    if (uVar5 != 0) {
      bVar3 = 1;
    }
    *(byte *)(DAT_0003b8d8 + 0x8b) = bVar3;
    *(uint *)(iVar2 + 0x8c) = uVar5;
    if (uVar5 == 0xff) {
      *(undefined1 *)(iVar2 + 0x8b) = 0xff;
      *(undefined4 *)(iVar2 + 0x8c) = 0;
    }
    *param_2 = 5;
    iVar4 = DAT_0003b8d8;
    FUN_00040c88(4,DAT_0003b8cc,DAT_0003b8c8,0xcb1,DAT_0003b8c4,DAT_0003b8d4,DAT_0003b8bc,
                 *(undefined1 *)(DAT_0003b8d8 + 0x102));
    iVar4 = iVar4 + 0x8b;
  }
  else {
    iVar4 = 0;
    *param_2 = 0;
  }
  return iVar4;
}

