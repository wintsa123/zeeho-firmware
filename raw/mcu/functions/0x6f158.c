// 功能：功能未能确认；函数体调用了 FUN_0005ed60、FUN_0005eda4。
// rea decompile_all
// name: FUN_0006f158
// address: 0x6f158
// body: available
// range: 0x6f158-0x6f2bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006f158(void)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  uVar3 = FUN_0005ed60();
  if ((*DAT_0006f2c0 != uVar3) || (uVar3 = FUN_0005eda4(), *DAT_0006f2d0 != uVar3)) {
    uVar4 = FUN_0005ed60();
    uVar5 = FUN_0005eda4();
    FUN_00040c88(3,PTR_s_DATA_HANDLE_0006f2cc,PTR_s____Application_src_App_DASH_DASH_0006f2c8,0x3a27
                 ,PTR_s_OTA_state_changed__UpGradeSts__d_0006f2c4,uVar4,uVar5);
    bVar2 = FUN_0005ed60();
    *DAT_0006f2c0 = bVar2;
    bVar2 = FUN_0005eda4();
    *DAT_0006f2d0 = bVar2;
  }
  iVar6 = FUN_0005ed60();
  if ((iVar6 == 1) && (iVar6 = FUN_0005eda4(), iVar6 == 0)) {
    FUN_00081150(0x11,1);
  }
  else {
    FUN_00081150(0x11,0);
  }
  iVar7 = FUN_0007c0dc();
  iVar6 = DAT_0006f2d4;
  if (iVar7 == 2) {
    FUN_00081150(0x10,(*(byte *)(DAT_0006f2d4 + 2) & 0x1a) == 2);
    FUN_00081150(9,(*(byte *)(iVar6 + 2) & 0x1e) == 4);
    pbVar1 = DAT_0006f2d8;
    if ((*(byte *)(iVar6 + 2) & 0x1e) == 8) {
      FUN_00081150(1,(*DAT_0006f2d8 & 0xf0) == 0x10);
      FUN_00081150(3,(*pbVar1 & 0xf0) == 0x20);
      FUN_00081150(2,(*pbVar1 & 0xf0) == 0x30);
      FUN_00081150(8,(*pbVar1 & 0xf0) == 0x40);
    }
    else {
      FUN_00081150(1,0);
      FUN_00081150(3,0);
      FUN_00081150(2,0);
      FUN_00081150(8,0);
      FUN_00081150(5,0);
    }
  }
  else {
    FUN_00081150(1,0);
    FUN_00081150(3,0);
    FUN_00081150(2,0);
    FUN_00081150(8,0);
    FUN_00081150(5,0);
    FUN_00081150(0x10,0);
    FUN_00081150(9,0);
  }
  return;
}

