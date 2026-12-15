// 功能：功能未能确认；函数体调用了 FUN_0003042c、FUN_00040c88。
// rea decompile_all
// name: FUN_00075214
// address: 0x75214
// body: available
// range: 0x75214-0x75375 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00075214(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,short param_6
            ,undefined4 param_7,short param_8,undefined4 param_9,short param_10)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_0003042c(param_1,0,param_2);
  if ((((param_4 == 0) || (param_6 == 0)) || (param_8 == 0)) || (param_10 == 0)) {
    FUN_00040c88(3,DAT_00075380,DAT_0007537c,0x30f,DAT_00075384,param_4,param_6,param_8,param_10);
    uVar3 = 0xfffffffe;
  }
  else {
    iVar2 = FUN_000751a4(param_3,param_4);
    if (((iVar2 == 0) && (iVar2 = FUN_000751a4(param_5,param_6), iVar2 == 0)) &&
       ((iVar2 = FUN_000751a4(param_7,param_8), iVar2 == 0 &&
        (iVar2 = FUN_000751a4(param_9,param_10), iVar2 == 0)))) {
      uVar1 = FUN_00019580(param_3);
      uVar5 = (uint)uVar1;
      if ((int)uVar5 < param_2) {
        FUN_00030416(param_1,param_3,uVar5);
        uVar4 = uVar5 + 1 & 0xffff;
        *(undefined1 *)(param_1 + uVar5) = 0;
        uVar1 = FUN_00019580(param_5);
        uVar5 = (uint)uVar1;
        if ((int)(uVar4 + uVar5) < param_2) {
          FUN_00030416(param_1 + uVar4,param_5,uVar5);
          uVar5 = uVar4 + uVar5 & 0xffff;
          uVar4 = uVar5 + 1 & 0xffff;
          *(undefined1 *)(param_1 + uVar5) = 0;
          uVar1 = FUN_00019580(param_7);
          uVar5 = (uint)uVar1;
          if ((int)(uVar4 + uVar5) < param_2) {
            FUN_00030416(param_1 + uVar4,param_7,uVar5);
            uVar4 = uVar4 + uVar5 & 0xffff;
            uVar5 = uVar4 + 1 & 0xffff;
            *(undefined1 *)(param_1 + uVar4) = 0;
            uVar1 = FUN_00019580(param_9);
            uVar4 = (uint)uVar1;
            if ((int)(uVar5 + uVar4) < param_2) {
              FUN_00030416(param_1 + uVar5,param_9,uVar4);
              *(undefined1 *)(param_1 + (uVar5 + uVar4 & 0xffff)) = 0;
              FUN_00040c88(3,DAT_00075380,DAT_0007537c,0x33b,DAT_00075378);
              uVar3 = 0;
            }
            else {
              uVar3 = 0xffffffff;
            }
          }
          else {
            uVar3 = 0xffffffff;
          }
        }
        else {
          uVar3 = 0xffffffff;
        }
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    else {
      FUN_00040c88(3,DAT_00075380,DAT_0007537c,0x31b,DAT_00075388);
      uVar3 = 1;
    }
  }
  return uVar3;
}

