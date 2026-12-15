// 功能：功能未能确认；函数体调用了 FUN_00029cec、FUN_00030416。
// rea decompile_all
// name: FUN_0002a82c
// address: 0x2a82c
// body: available
// range: 0x2a82c-0x2a90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002a82c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,short *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_18;
  int local_14;
  
  local_14 = 0;
  local_18 = 0;
  iVar1 = FUN_00029cec(param_1,&local_14,&local_18);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = *(int *)(local_14 + 0xc);
    if (*(char *)(local_18 + 0x1c) != '\x02') {
      if (*(char *)(local_18 + 0x1c) != '\x04') {
        if (*(char *)(local_18 + 0x3c) != '\x02') {
          if (*(char *)(local_18 + 0x3c) != '\x04') {
            return 1;
          }
          *(int *)(local_18 + 0x48) = local_18 + 0x3d;
          *(undefined2 *)(local_18 + 0x50) = 0;
          *(undefined1 *)(local_18 + 0x3c) = 2;
        }
        if (*(ushort *)(param_2 + 1) == 0) {
          uVar2 = 0;
        }
        else if ((int)((uint)*(ushort *)(local_18 + 0x4c) - (uint)*(ushort *)(local_18 + 0x50)) <
                 (int)(uint)*(ushort *)(param_2 + 1)) {
          uVar2 = 1;
        }
        else {
          FUN_00030416(*param_2,(uint)*(ushort *)(local_18 + 0x50) + *(int *)(local_18 + 0x48));
          *(short *)(local_18 + 0x50) = *(short *)(local_18 + 0x50) + *(short *)(param_2 + 1);
          uVar2 = 0;
        }
        *param_4 = *(short *)(local_18 + 0x4c) - *(short *)(local_18 + 0x50);
        return uVar2;
      }
      *(undefined2 *)(*(int *)(iVar1 + 0xc) + 2) = 0;
      *(undefined1 *)(local_18 + 0x1c) = 2;
    }
    if (*(ushort *)(param_2 + 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar3 = (uint)*(ushort *)(*(int *)(iVar1 + 0xc) + 2);
      if ((int)(*(ushort *)(local_18 + 0x18) - uVar3) < (int)(uint)*(ushort *)(param_2 + 1)) {
        uVar2 = 1;
      }
      else {
        FUN_00030416(*param_2,uVar3 + *(int *)(local_18 + 0x14));
        *(short *)(*(int *)(iVar1 + 0xc) + 2) =
             *(short *)(*(int *)(iVar1 + 0xc) + 2) + *(short *)(param_2 + 1);
        uVar2 = 0;
      }
    }
    *param_4 = *(short *)(local_18 + 0x18) - *(short *)(*(int *)(iVar1 + 0xc) + 2);
  }
  return uVar2;
}

