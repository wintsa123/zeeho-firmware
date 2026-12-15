// 功能：功能未能确认；可见将 0 写入 param_3 偏移 6 处的操作。
// rea decompile_all
// name: FUN_1006b264
// address: 0x1006b264
// body: available
// range: 0x1006b264-0x1006b3d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1006b264(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  int iVar6;
  char cVar7;
  
  iVar3 = DAT_1006b3d4;
  puVar5 = *(undefined1 **)(DAT_1006b3d4 + param_1 * 4);
  cVar7 = *(char *)(param_3 + 6);
  iVar6 = FUN_1006d9b8(param_1,*puVar5,*(undefined1 *)(param_3 + 7),*(undefined1 *)(param_3 + 8),
                       *(undefined2 *)(param_3 + 10),*(undefined2 *)(param_3 + 0xc),
                       *(undefined1 *)(param_3 + 5),*(undefined1 *)(param_3 + 4),cVar7,
                       *(undefined2 *)(puVar5 + 4));
  if (iVar6 != 0) {
    return iVar6;
  }
  if (param_2 == 0) {
    if ((*(char *)(param_3 + 7) != '\x02') && (*(char *)(param_3 + 7) != '\0')) {
      return 0x1c;
    }
    if (1 < *(byte *)(DAT_1006b3d4 + -0xc)) {
      return 10;
    }
    cVar7 = '\0';
    *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x34) = 2;
    *(undefined1 *)(param_3 + 6) = 0;
  }
  else if (param_2 == 2) {
    iVar6 = *(int *)(iVar3 + param_1 * 4);
    if (*(char *)(iVar6 + 8) == '\0') {
      uVar2 = *(ushort *)(param_3 + 10);
      uVar1 = *(ushort *)(param_3 + 0xc);
      iVar6 = FUN_1006bd08();
      *(char *)(*(int *)(iVar3 + param_1 * 4) + 3) = (char)iVar6;
      if (iVar6 == 0) {
        return 9;
      }
      *(char *)(param_3 + 2) = (char)iVar6;
    }
    else {
      uVar2 = *(ushort *)(param_3 + 0xc);
      uVar1 = *(ushort *)(param_3 + 10);
      *(undefined1 *)(iVar6 + 3) = *(undefined1 *)(param_3 + 2);
    }
    *(uint *)(*(int *)(iVar3 + param_1 * 4) + 0xc) =
         ((uint)uVar2 * 0x640) / (uint)*(byte *)(param_3 + 5) & 0xffff;
    *(uint *)(*(int *)(iVar3 + param_1 * 4) + 0x10) =
         ((uint)uVar1 * 0x640) / (uint)*(byte *)(param_3 + 5) & 0xffff;
    uVar4 = FUN_1006a900(*(undefined1 *)(param_3 + 7),*(undefined1 *)(param_3 + 8));
    *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x34) = uVar4;
  }
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x2b) = *(undefined1 *)(param_3 + 7);
  *(undefined2 *)(*(int *)(iVar3 + param_1 * 4) + 0x2e) = *(undefined2 *)(param_3 + 10);
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x2c) = *(undefined1 *)(param_3 + 8);
  *(undefined2 *)(*(int *)(iVar3 + param_1 * 4) + 0x30) = *(undefined2 *)(param_3 + 0xc);
  if (*(char *)(param_3 + 6) == cVar7) {
    *(undefined1 *)(param_3 + 0xf) = 0;
    *(char *)(*(int *)(iVar3 + param_1 * 4) + 0x2a) = *(char *)(param_3 + 6);
  }
  else {
    *(undefined1 *)(param_3 + 0xf) = 4;
    *(char *)(*(int *)(iVar3 + param_1 * 4) + 0x2a) = cVar7;
  }
  iVar6 = *(int *)(iVar3 + param_1 * 4);
  if (*(char *)(iVar6 + 8) == '\0') {
    FUN_1006a92c(param_1,*(undefined1 *)(param_3 + 5),param_3 + 4,*(undefined1 *)(iVar6 + 0x34),0,
                 *(undefined1 *)(param_3 + 3));
  }
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x32) = *(undefined1 *)(param_3 + 3);
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x28) = *(undefined1 *)(param_3 + 4);
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x29) = *(undefined1 *)(param_3 + 5);
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x33) = *(undefined1 *)(param_3 + 0xe);
  return 0;
}

