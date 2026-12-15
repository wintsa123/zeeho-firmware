// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00040d64
// address: 0x40d64
// body: available
// range: 0x40d64-0x40e19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00040d64(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  
  iVar4 = FUN_00085840(param_5,0x2f);
  uVar5 = FUN_0001a88c();
  uVar6 = (uint)((ulonglong)DAT_00040e1c * (ulonglong)uVar5 >> 0x26);
  FUN_0003042c(DAT_00040e20,0,0x801,(int)((ulonglong)DAT_00040e1c * (ulonglong)uVar5));
  iVar1 = DAT_00040e20;
  if (iVar4 != 0) {
    param_5 = iVar4 + 1;
  }
  uVar3 = FUN_00085660(DAT_00040e20,DAT_00040e24,uVar6,uVar5 + uVar6 * -1000,param_5,param_6);
  uVar5 = (uint)uVar3;
  iVar4 = FUN_00040c0e(uVar5,iVar1 + uVar5,*(undefined4 *)(DAT_00040e28 + param_1 * 4));
  uVar5 = uVar5 + iVar4 & 0xffff;
  iVar4 = FUN_00085660(iVar1 + uVar5,DAT_00040e2c,param_2);
  uVar2 = DAT_00040e34;
  iVar1 = DAT_00040e20;
  uVar5 = uVar5 + iVar4 & 0xffff;
  if (param_4 != 0) {
    puVar7 = (undefined1 *)(param_3 + -1);
    do {
      puVar7 = puVar7 + 1;
      FUN_00085660(iVar1 + uVar5,uVar2,*puVar7);
      uVar5 = uVar5 + 3 & 0xffff;
    } while (puVar7 != (undefined1 *)(param_3 + (param_4 - 1U & 0xffff)));
  }
  iVar1 = DAT_00040e20;
  *(undefined4 *)(DAT_00040e20 + uVar5) = *DAT_00040e30;
  FUN_00040f00(3,iVar1,uVar5 + 3 & 0xffff);
  return;
}

