// 功能：功能未能确认；检查条件 *param_2 == 1。
// rea decompile_all
// name: FUN_010287d4
// address: 0x10287d4
// body: available
// range: 0x10287d4-0x1028869 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010287d4(undefined4 param_1,byte *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  bVar1 = *param_2;
  if (bVar1 == 3) {
    uVar5 = DAT_01028878;
  }
  else {
    uVar5 = DAT_01028880;
    if (bVar1 < 4) {
      if (bVar1 == 1) {
        uVar5 = DAT_0102887c;
      }
      else if (bVar1 == 2) {
        uVar5 = DAT_0102886c;
      }
    }
    else if (bVar1 == 4) {
      uVar5 = DAT_01028874;
    }
  }
  FUN_010080f0(0x200,DAT_01028870,uVar5,param_3 + -1,param_4);
  FUN_01008130(0x200,param_2 + 1,param_2 + param_3);
  if (*param_2 == 1) {
    FUN_0102dd70(*(undefined2 *)(param_2 + 1),param_2[3],param_2 + 4);
  }
  else if (*param_2 == 2) {
    uVar2 = *(undefined2 *)(param_2 + 1);
    uVar3 = *(undefined2 *)(param_2 + 3);
    iVar4 = FUN_0102dbf0(uVar2,uVar3);
    if (iVar4 != 0) {
      FUN_010182d8(iVar4,param_2 + 5,uVar3);
      FUN_0102de70(uVar2,uVar3,iVar4);
    }
  }
  return;
}

