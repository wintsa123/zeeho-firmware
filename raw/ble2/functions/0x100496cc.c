// 功能：功能未能确认；可见将 1 写入 iVar4 偏移 0x240 处的操作。
// rea decompile_all
// name: FUN_100496cc
// address: 0x100496cc
// body: available
// range: 0x100496cc-0x1004978b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100496cc(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_28;
  uint local_24;
  undefined4 uStack_20;
  
  param_1 = param_1 >> 8;
  iVar4 = *(int *)(DAT_1004978c + param_1 * 4);
  local_28 = param_2;
  local_24 = param_3;
  uStack_20 = param_4;
  puVar2 = (undefined4 *)FUN_10069598();
  if ((param_2 != 0) || (iVar3 = FUN_100381c6(iVar4 + 0x228,puVar2,10), iVar3 != 0)) {
    if (*(char *)(iVar4 + 0x3c) == '\x02') {
      local_28 = local_28 & 0xffff0000;
      local_24 = local_24 & 0xffffff00;
      FUN_1004f474(param_1,&local_28,&local_24);
      uVar5 = (local_28 & 0xffff) * ((local_24 & 0xff) + 6);
    }
    else {
      iVar3 = FUN_1005391c(param_1);
      uVar5 = iVar3 * 6;
    }
    if (uVar5 < 0x65) {
      uVar5 = 100;
    }
    FUN_10050da0(&local_28,param_1);
    uVar1 = local_28;
    iVar3 = FUN_10057284();
    uVar5 = ((iVar3 + uVar5 * 2 + uVar1 & 0xfffffff) >> 1) + 1 & 0xfffffffe;
    iVar3 = FUN_10050878(param_1,uVar5,1,puVar2);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar4 + 0x228) = *puVar2;
      *(undefined4 *)(iVar4 + 0x22c) = puVar2[1];
      *(undefined2 *)(iVar4 + 0x230) = *(undefined2 *)(puVar2 + 2);
      FUN_1004eca0(param_1,uVar5,1,*(undefined1 *)(iVar4 + 0x36));
      *(undefined1 *)(iVar4 + 0x240) = 1;
    }
  }
  return;
}

