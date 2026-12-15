// 功能：功能未能确认；可见将 0 写入 param_2 偏移 3 处的操作。
// rea decompile_all
// name: FUN_1006aa64
// address: 0x1006aa64
// body: available
// range: 0x1006aa64-0x1006ab7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1006aa64(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;
  int iStack_20;
  
  iVar1 = DAT_1006ab7c;
  local_30 = param_2 + 3;
  if (**(char **)(DAT_1006ab7c + param_1 * 4) == '\0') {
    iVar3 = FUN_1006a85c(param_1,param_2 + 5,param_2 + 4,param_2 + 7);
    if (iVar3 != 0) {
      return iVar3;
    }
    *(undefined1 *)(param_2 + 8) = *(undefined1 *)(param_2 + 7);
  }
  else {
    local_24 = param_2 + 6;
    local_28 = param_2 + 0xc;
    iStack_2c = param_2 + 10;
    iStack_20 = local_30;
    local_30 = param_2 + 8;
    iVar3 = FUN_1006a604(param_1,param_2 + 5,param_2 + 4,param_2 + 7);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  *(undefined1 *)(param_2 + 3) = 0;
  pcVar4 = *(char **)(iVar1 + param_1 * 4);
  if ((*pcVar4 == '\x02') || (pcVar4[8] == '\0')) {
    FUN_10050da0(&local_30,*(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 1));
    iVar3 = local_30;
    iVar5 = FUN_10057284();
    if ((iVar5 + iVar3) * 0x10 < 0) {
      *(undefined1 *)(param_2 + 3) = 2;
    }
  }
  *(undefined1 *)(param_2 + 0xe) = *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 0x25);
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 2);
  pcVar4 = *(char **)(iVar1 + param_1 * 4);
  if (*pcVar4 == '\x02') {
    *(undefined2 *)(pcVar4 + 0x2e) = *(undefined2 *)(param_2 + 10);
    *(undefined2 *)(*(int *)(iVar1 + param_1 * 4) + 0x30) = *(undefined2 *)(param_2 + 0xc);
    *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 0x2a) = *(undefined1 *)(param_2 + 6);
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 3);
    *(undefined1 *)(param_2 + 0xf) = 0;
  }
  *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 0x2b) = *(undefined1 *)(param_2 + 7);
  *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 0x2c) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 0x28) = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 0x29) = *(undefined1 *)(param_2 + 5);
  *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 0x33) = *(undefined1 *)(param_2 + 0xe);
  *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 0x32) = *(undefined1 *)(param_2 + 3);
  uVar2 = FUN_1006a900(*(undefined1 *)(param_2 + 7),*(undefined1 *)(param_2 + 8));
  *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 0x34) = uVar2;
  return 0;
}

