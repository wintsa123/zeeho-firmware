// 功能：功能未能确认；函数体调用了 FUN_01010344、FUN_01017000。
// rea decompile_all
// name: FUN_010170d0
// address: 0x10170d0
// body: available
// range: 0x10170d0-0x10171a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_010170d0(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_40 [36];
  
  pbVar2 = DAT_010171a8;
  iVar5 = FUN_01010344(*DAT_010171a8);
  iVar6 = FUN_01017000(auStack_40,0x1f,*pbVar2);
  if (iVar6 == 0) {
    *DAT_010171a8 = *DAT_010171a8 + 1 & 1;
    uVar7 = 0;
  }
  else {
    iVar6 = FUN_01016f1c(auStack_40,iVar6);
    pbVar2 = DAT_010171a8;
    if (iVar6 == 0) {
      FUN_01010c2c(*DAT_010171a8 + 4);
      *pbVar2 = *pbVar2 + 1 & 1;
      uVar7 = 0;
    }
    else {
      bVar1 = *DAT_010171a8;
      uVar4 = FUN_01004d58((uint)*(byte *)(iVar6 + 10) * 0x13a + 0x32,100);
      iVar3 = DAT_010171ac;
      iVar8 = (uint)bVar1 * 0x10;
      iVar9 = DAT_010171ac + iVar8;
      *(undefined2 *)(iVar9 + 0xe) = uVar4;
      *(undefined1 *)(iVar9 + 0xd) = *(undefined1 *)(iVar6 + 0xb);
      uVar7 = FUN_01006000(*(undefined1 *)(iVar6 + 0xc));
      uVar7 = FUN_010052f0(uVar7,DAT_010171b0);
      uVar7 = FUN_010055e0(uVar7,DAT_010171b4);
      *(char *)(iVar9 + 9) = (char)uVar7;
      *(char *)(iVar9 + 10) = (char)((uint)uVar7 >> 8);
      *(char *)(iVar9 + 0xb) = (char)((uint)uVar7 >> 0x10);
      *(char *)(iVar9 + 0xc) = (char)((uint)uVar7 >> 0x18);
      *(byte *)(iVar9 + 1) = bVar1 + 1;
      FUN_010182d8(iVar9 + 3,iVar5 + 2,6);
      *(undefined1 *)(iVar8 + iVar3) = 1;
      *param_1 = bVar1;
      FUN_01010c18(bVar1 + 4 & 0xff);
      *pbVar2 = *pbVar2 + 1 & 1;
      uVar7 = 1;
    }
  }
  return uVar7;
}

