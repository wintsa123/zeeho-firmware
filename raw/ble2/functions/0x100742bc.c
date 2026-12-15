// 功能：功能未能确认；函数体调用了 FUN_10073fa0。
// rea decompile_all
// name: FUN_100742bc
// address: 0x100742bc
// body: available
// range: 0x100742bc-0x10074349 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100742bc(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_1c = (undefined2)param_2;
  local_1a = (undefined2)((uint)param_2 >> 0x10);
  local_20 = (undefined2)param_1;
  local_1e = (undefined2)(param_1 >> 0x10);
  local_14 = (undefined4 *)0x0;
  for (puVar4 = (undefined4 *)*DAT_1007434c; puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)*puVar4) {
    if ((*(ushort *)((int)puVar4 + 0x12) == param_1) &&
       (uVar1 = (uint)*(ushort *)((int)puVar4 + 10) + param_2,
       *(ushort *)((int)puVar4 + 10) =
            (short)uVar1 - *(ushort *)(puVar4 + 2) * (short)(uVar1 / *(ushort *)(puVar4 + 2)),
       local_14 == (undefined4 *)0x0)) {
      local_20 = *(undefined2 *)(puVar4 + 2);
      local_1e = *(undefined2 *)(puVar4 + 3);
      local_1a = *(undefined2 *)(puVar4 + 4);
      local_1c = *(undefined2 *)((int)puVar4 + 10);
      local_18 = *(undefined4 *)((int)puVar4 + 0x12);
      iVar2 = FUN_10073fa0(&local_20,&local_14);
      if ((iVar2 == 3) && ((puVar4[1] != 0 || (local_14[1] != 0)))) {
        if (puVar4[1] == 0) {
          puVar3 = local_14;
        }
        else {
          puVar3 = puVar4;
          if ((local_14[1] != 0) &&
             (*(byte *)((int)puVar4 + 0x16) < *(byte *)((int)local_14 + 0x16))) {
            puVar3 = local_14;
          }
        }
        (*(code *)puVar3[1])(*(undefined2 *)(puVar3 + 4));
      }
    }
  }
  return CONCAT26(local_1a,CONCAT24(local_1c,CONCAT22(local_1e,local_20)));
}

