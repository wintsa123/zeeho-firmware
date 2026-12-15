// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// rea decompile_all
// name: FUN_1006c4e6
// address: 0x1006c4e6
// body: available
// range: 0x1006c4e6-0x1006c5bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006c4e6(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_58 [4];
  int local_54 [12];
  
  *param_1 = 0;
  FUN_1006c7d6(auStack_58,2);
  iVar1 = FUN_1006c6e2(param_2,1);
  uVar4 = iVar1 - 1;
  (param_1 + 1)[iVar1 * 2 + -1] = 0;
  puVar7 = (undefined4 *)(param_2 + 4);
  puVar6 = param_1 + 2;
  param_1[1] = 0;
  if (0 < (int)uVar4) {
    uVar3 = *puVar7;
    puVar7 = (undefined4 *)(param_2 + 8);
    uVar3 = FUN_1006dc58(puVar6,puVar7,uVar4 & 0xffff,uVar3);
    puVar6[uVar4] = uVar3;
    puVar6 = param_1 + 4;
  }
  for (iVar8 = iVar1 + -2; 0 < iVar8; iVar8 = iVar8 + -1) {
    uVar3 = *puVar7;
    puVar7 = puVar7 + 1;
    uVar4 = uVar4 - 1;
    uVar3 = FUN_1006dcb6(puVar6,puVar7,uVar4 & 0xffff,uVar3);
    puVar6[uVar4] = uVar3;
    puVar6 = puVar6 + 2;
  }
  FUN_1006dc1e(param_1 + 1,param_1 + 1,param_1 + 1,iVar1 << 1);
  if (iVar1 != 0) {
    for (iVar8 = 0; iVar8 < iVar1; iVar8 = iVar8 + 1) {
      uVar4 = *(uint *)(param_2 + 4 + iVar8 * 4);
      uVar2 = uVar4 & 0xffff;
      uVar4 = uVar4 >> 0x10;
      iVar5 = uVar4 * uVar4 + (uVar2 * uVar4 >> 0xf);
      uVar4 = uVar2 * uVar4 * 0x20000;
      if (CARRY4(uVar2 * uVar2,uVar4)) {
        iVar5 = iVar5 + 1;
      }
      local_54[iVar8 * 2] = uVar2 * uVar2 + uVar4;
      local_54[iVar8 * 2 + 1] = iVar5;
    }
  }
  FUN_1006dc1e(param_1 + 1,param_1 + 1,local_54,iVar1 << 1);
  return 1;
}

