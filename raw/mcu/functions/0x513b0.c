// 功能：功能未能确认；函数体调用了 FUN_00030054、FUN_0001a898。
// rea decompile_all
// name: FUN_000513b0
// address: 0x513b0
// body: available
// range: 0x513b0-0x5152f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_000513b0(char *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  char local_18 [8];
  
  local_18[0] = *param_1;
  if ((byte)(local_18[0] - 1U) < 2) {
    if (local_18[0] == '\x01') {
      uVar1 = FUN_00030054(param_1,9);
      if (((uint)(*(ushort *)(param_1 + 9) >> 8) | (uint)(byte)*(ushort *)(param_1 + 9) << 8) ==
          uVar1) {
        if (*(int *)(param_1 + 1) * 0x7e7 == *(int *)(param_1 + 5)) {
          *(undefined1 *)(DAT_00051530 + 0x11) = 1;
          FUN_0001a898();
          FUN_0008558c();
          uVar2 = FUN_0008559c();
          local_18[0] = -0x7f;
          local_18[1] = 0;
          local_18[2] = (char)uVar2;
          local_18[3] = (char)((uint)uVar2 >> 8);
          local_18[4] = (char)((uint)uVar2 >> 0x10);
          local_18[5] = (char)((uint)uVar2 >> 0x18);
          FUN_00051354(local_18,6);
          uVar3 = 1;
        }
        else {
          local_18[0] = -0x7f;
          local_18[1] = 1;
          local_18[2] = 0;
          local_18[3] = 0;
          local_18[4] = 0;
          local_18[5] = 0;
          FUN_00051354(local_18,2);
          uVar3 = 0xff;
        }
      }
      else {
        local_18[0] = -0x7f;
        local_18[1] = 4;
        local_18[2] = 0;
        local_18[3] = 0;
        local_18[4] = 0;
        local_18[5] = 0;
        FUN_00051354(local_18,2);
        uVar3 = 0xff;
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 1);
      iVar5 = *(int *)(param_1 + 5);
      uVar1 = FUN_00030054(param_1,9);
      if (((uint)(*(ushort *)(param_1 + 9) >> 8) | (uint)(byte)*(ushort *)(param_1 + 9) << 8) ==
          uVar1) {
        if ((*(char *)(DAT_00051530 + 0x11) == '\x01') && (iVar4 * 0x7e7 == iVar5)) {
          local_18[0] = -0x7e;
          uVar3 = 0;
          local_18[1] = 0;
          *(undefined1 *)(DAT_00051534 + 0x416) = 1;
          FUN_00051354(local_18,2);
        }
        else {
          local_18[0] = -0x7e;
          local_18[1] = 8;
          FUN_00051354(local_18,2);
          uVar3 = 0xff;
        }
      }
      else {
        local_18[0] = -0x7e;
        local_18[1] = 4;
        local_18[2] = 0;
        local_18[3] = 0;
        local_18[4] = 0;
        local_18[5] = 0;
        FUN_00051354(local_18,2);
        uVar3 = 0xff;
      }
    }
  }
  else {
    local_18[1] = 1;
    FUN_00051354(local_18,2);
    uVar3 = 0xff;
  }
  return uVar3;
}

