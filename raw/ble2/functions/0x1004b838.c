// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 4 处的操作。
// rea decompile_all
// name: FUN_1004b838
// address: 0x1004b838
// body: available
// range: 0x1004b838-0x1004b8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004b838(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  uint local_28;
  uint uStack_24;
  undefined4 uStack_20;
  
  uVar5 = param_3 >> 8;
  iVar6 = *(int *)(DAT_1004b8e4 + uVar5 * 4);
  local_28 = param_2;
  uStack_24 = param_3;
  uStack_20 = param_4;
  iVar2 = FUN_10048a88(param_3);
  sVar1 = (short)(param_3 >> 8) + 0x80;
  if (iVar2 == 0x17) {
LAB_1004b8cc:
    puVar4 = (undefined1 *)FUN_100489c0(0x1103,0,0x1c,6);
    *puVar4 = 2;
    *(short *)(puVar4 + 2) = sVar1;
    *(undefined2 *)(puVar4 + 4) = 0;
LAB_1004b8a4:
    FUN_10046b9c(puVar4);
  }
  else {
    if (0x17 < iVar2) {
      if ((iVar2 != 0x18) && (iVar2 != 0x19)) {
LAB_1004b872:
        uVar3 = 2;
        goto LAB_1004b874;
      }
      goto LAB_1004b8cc;
    }
    if (iVar2 == 0) goto LAB_1004b8cc;
    if (iVar2 != 1) {
      if (iVar2 != 0x16) goto LAB_1004b872;
      goto LAB_1004b8cc;
    }
    if (*(char *)(iVar6 + 0x36) != '\0') {
      puVar4 = (undefined1 *)FUN_100489c0(0x1103,0,0x1c,6);
      *puVar4 = 0;
      *(short *)(puVar4 + 2) = sVar1;
      FUN_10050da0(&local_28,uVar5);
      *(short *)(puVar4 + 4) = (short)((local_28 & 0xffff) >> 1);
      goto LAB_1004b8a4;
    }
    local_28 = CONCAT31(local_28._1_3_,10);
    FUN_1004e8e8(uVar5,&local_28);
    FUN_100501e0(param_3);
    FUN_10048aac(param_3,6);
  }
  uVar3 = 0;
LAB_1004b874:
  return CONCAT44(local_28,uVar3);
}

