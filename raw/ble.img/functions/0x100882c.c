// 功能：功能未能确认；函数体调用了 FUN_01008aa8、FUN_01008ae4。
// rea decompile_all
// name: FUN_0100882c
// address: 0x100882c
// body: available
// range: 0x100882c-0x1008907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100882c(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 auStack_34 [8];
  undefined4 local_2c;
  
  *(ushort *)(param_1 + 8) =
       *(ushort *)((int)param_2 + 10) |
       *(ushort *)(param_2 + 2) | *(ushort *)(param_2 + 1) | *(ushort *)((int)param_2 + 6) |
       *(ushort *)(param_1 + 8) & (ushort)DAT_01008908;
  if (param_1 == DAT_0100890c) {
    iVar1 = FUN_01008aa8(0);
    if (iVar1 == 0x4000000) {
      uVar7 = 0x8000;
      goto LAB_01008868;
    }
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == DAT_01008910) {
    uVar7 = 0x8000;
  }
  else {
    FUN_01008ae4(auStack_34);
    uVar7 = local_2c;
  }
LAB_01008868:
  uVar2 = FUN_01004c44(uVar7,*param_2);
  if (uVar2 < 0xb) {
    FUN_0100881c(param_1,0x4000);
  }
  else {
    FUN_0100881c(param_1,0);
  }
  *(short *)(param_1 + 0xc) = (short)uVar2;
  uVar6 = *param_2;
  FUN_01004d50(uVar7,uVar6);
  iVar3 = FUN_01004c44(extraout_r1 * DAT_01008914,uVar6);
  uVar8 = 0;
  iVar1 = iVar3;
  for (uVar2 = 0; uVar2 < 8; uVar2 = uVar2 + 1) {
    iVar4 = FUN_01004c44(iVar1 + iVar3,DAT_01008914);
    iVar5 = FUN_01004c44(iVar1,DAT_01008914);
    if (iVar4 != iVar5) {
      uVar8 = uVar8 | 1 << (uVar2 & 0xff);
    }
    iVar1 = iVar1 + iVar3;
  }
  *(char *)(param_1 + 0x14) = (char)uVar8;
  return;
}

