// 功能：功能未能确认；函数体调用了 FUN_1005a094、FUN_100489c0。
// rea decompile_all
// name: FUN_1005cdf8
// address: 0x1005cdf8
// body: available
// range: 0x1005cdf8-0x1005ce67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1005cdf8(undefined4 param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_3 >> 8;
  iVar6 = *(int *)(DAT_1005ce68 + uVar5 * 4);
  iVar2 = FUN_1005a094(uVar5);
  if (iVar2 == 0) {
    if ((*(byte *)(iVar6 + 0x7e) & 3) == 0) {
      if ((param_2[1] != 0) || (-1 < (int)((uint)*DAT_1005ce6c << 0x1c))) {
        puVar3 = (ushort *)FUN_100489c0(0x1106,uVar5,0,8);
        uVar1 = (ushort)(param_3 >> 8);
        *puVar3 = uVar1;
        uVar4 = (ushort)(byte)param_2[2];
        if (uVar4 != 2) {
          uVar4 = 1;
        }
        *puVar3 = uVar1 | uVar4 << 0xc;
        puVar3[1] = param_2[1];
        *(uint *)(puVar3 + 2) = (uint)*param_2;
        FUN_10046b9c();
        FUN_1005a3bc(uVar5);
        return 0;
      }
    }
    else {
      FUN_1005995c(uVar5,0x3d,1);
    }
  }
  FUN_1003aa00(*param_2);
  return 0;
}

