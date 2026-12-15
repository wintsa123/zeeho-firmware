// 功能：功能未能确认；函数体调用了 FUN_0100b004、FUN_010112b8。
// rea decompile_all
// name: FUN_01011324
// address: 0x1011324
// body: available
// range: 0x1011324-0x1011409 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01011324(int param_1,int param_2,undefined1 *param_3,int *param_4,ushort *param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  if ((((param_1 == 0) || (param_4 == (int *)0x0)) || (param_3 == (undefined1 *)0x0)) ||
     (param_5 == (ushort *)0x0)) {
    FUN_0100b004(DAT_01011410,1,0x44,DAT_0101140c);
    iVar2 = 0x108;
  }
  else {
    iVar2 = FUN_010112b8(param_1,param_2);
    if (iVar2 == 0) {
      uVar1 = *(ushort *)(param_1 + 3);
      uVar3 = (uint)uVar1;
      if (uVar3 + 7 == param_2) {
        pbVar4 = (byte *)(uVar3 + 5 + param_1);
        if (pbVar4[1] == 0xcf) {
          uVar3 = FUN_0101129c(param_1 + 2,uVar3 + 3 & 0xffff);
          if (*pbVar4 == uVar3) {
            *param_3 = *(undefined1 *)(param_1 + 2);
            *param_4 = param_1 + 5;
            *param_5 = uVar1;
          }
          else {
            FUN_0100b004(DAT_01011410,1,0x5b,DAT_0101141c,(uint)*pbVar4,uVar3);
            FUN_0100b1f4(DAT_01011420,param_1,param_2);
            FUN_0100e254(0xe,*pbVar4,uVar3);
            iVar2 = 0x10c;
          }
        }
        else {
          FUN_0100b004(DAT_01011410,1,0x55,DAT_01011418,pbVar4[1]);
          iVar2 = 0x10a;
        }
      }
      else {
        FUN_0100b004(DAT_01011410,1,0x4f,DAT_01011414,param_2,uVar3);
        iVar2 = 0x10b;
      }
    }
  }
  return iVar2;
}

