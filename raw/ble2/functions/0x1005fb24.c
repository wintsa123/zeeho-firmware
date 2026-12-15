// 功能：功能未能确认；可见将 param_3 写入 iVar3 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_1005fb24
// address: 0x1005fb24
// body: available
// range: 0x1005fb24-0x1005fbad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_1005fb24(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5
            )

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0xc;
  uVar2 = thunk_EXT_FUN_1fffe168();
  iVar3 = *(int *)(DAT_1005fbb0 + param_1 * 4);
  if (iVar3 != 0) {
    *(undefined2 *)(iVar3 + 0x88) = param_3;
    *(short *)(iVar3 + 0x8a) = (short)param_2;
    *(undefined2 *)(iVar3 + 0x8c) = param_5;
    *(undefined2 *)(iVar3 + 0x8e) = param_4;
    if ((*(char *)(iVar3 + 0x98) == '\x02') || (*(char *)(iVar3 + 0x98) == '\x03')) {
      uVar1 = FUN_1003b34a(param_2,0xa90);
      *(undefined2 *)(iVar3 + 0x8a) = uVar1;
    }
    if ((*(char *)(iVar3 + 0x97) == '\x02') || (*(char *)(iVar3 + 0x97) == '\x03')) {
      uVar1 = FUN_1003b34a(*(undefined2 *)(iVar3 + 0x8e),0xa90);
      *(undefined2 *)(iVar3 + 0x8e) = uVar1;
    }
    FUN_100611d4(param_1,*(undefined1 *)(iVar3 + 0x98),*(undefined4 *)(iVar3 + 0x68));
    FUN_1005fd94(param_1);
    uVar4 = 0;
  }
  thunk_EXT_FUN_1fffe176(uVar2);
  return uVar4;
}

