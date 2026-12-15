// 功能：功能未能确认；可见将 0 写入 iVar5 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0007a700
// address: 0x7a700
// body: available
// range: 0x7a700-0x7a7c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007a700(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_5c;
  undefined1 auStack_58 [28];
  undefined1 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_38 = 0xffffffff;
  local_34 = 0xffffffff;
  local_30 = 0xffffffff;
  local_2c = 0xffffffff;
  local_5c = 0;
  FUN_0003042c(auStack_58,0,0x1d);
  uVar6 = (uint)*(byte *)(DAT_0007a7c8 + 0xdf);
  uVar7 = (uint)*(byte *)(DAT_0007a7c8 + 0xde);
  uVar8 = (uint)*(byte *)(DAT_0007a7c8 + 0xdd);
  puVar1 = (undefined1 *)(DAT_0007a7c8 + 0xdc);
  FUN_00040c88(4,DAT_0007a7d4,DAT_0007a7d0,0x17da,DAT_0007a7cc,*puVar1,uVar8,uVar7,uVar6);
  iVar5 = FUN_0003043c(puVar1,&local_28,0x10);
  if ((iVar5 != 0) &&
     (iVar5 = FUN_0003043c(DAT_0007a7d8,&local_38,0x10), uVar4 = DAT_0007a7d8, iVar5 != 0)) {
    FUN_000751c8(DAT_0007a7d8,&local_5c);
    uVar3 = DAT_0007a7d4;
    uVar2 = DAT_0007a7d0;
    local_3c = 0;
    FUN_00040c88(4,DAT_0007a7d4,DAT_0007a7d0,0x17e6,DAT_0007a7dc,&local_5c,uVar8,uVar7,uVar6);
    iVar5 = DAT_0007a7e0;
    FUN_000751c8(uVar4,DAT_0007a7e0);
    *(undefined1 *)(iVar5 + 0x20) = 0;
    FUN_00040c88(4,uVar3,uVar2,0x17eb,DAT_0007a7e4,iVar5);
    FUN_00040c00(DAT_0007a7e8);
  }
  return;
}

