// 功能：功能未能确认；函数体调用了 thunk_EXT_FUN_1fffe168、thunk_EXT_FUN_1fffe176。
// rea decompile_all
// name: FUN_10066ae0
// address: 0x10066ae0
// body: available
// range: 0x10066ae0-0x10066b95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_10066ae0(int param_1,undefined1 *param_2,undefined2 *param_3,undefined1 *param_4,
            undefined1 *param_5,undefined4 *param_6,undefined2 *param_7,undefined2 *param_8,
            undefined4 *param_9,undefined1 *param_10)

{
  undefined2 uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = 0xc;
  uVar4 = thunk_EXT_FUN_1fffe168();
  iVar5 = *(int *)(DAT_10066b98 + param_1 * 4);
  if (iVar5 != 0) {
    *param_2 = *(undefined1 *)(iVar5 + 0x62);
    puVar2 = DAT_10066b9c;
    *param_3 = (short)(*(uint *)(iVar5 + 0x48) >> 2);
    iVar3 = DAT_10066ba0;
    uVar1 = *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + DAT_10066ba0 + 0xe);
    *param_4 = (char)uVar1;
    param_4[1] = (char)((ushort)uVar1 >> 8);
    uVar1 = *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar3 + 0x10);
    param_4[2] = (char)uVar1;
    param_4[3] = (char)((ushort)uVar1 >> 8);
    uVar1 = *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar3 + 0x12);
    *param_5 = (char)uVar1;
    param_5[1] = (char)((ushort)uVar1 >> 8);
    param_5[2] = (char)*(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar3 + 0x14);
    *param_6 = *(undefined4 *)(iVar5 + 0x4c);
    *param_7 = *(undefined2 *)(iVar5 + 0x50);
    *param_8 = *(undefined2 *)(iVar5 + 0x52);
    *param_9 = *(undefined4 *)(iVar5 + 0x65);
    *(undefined1 *)(param_9 + 1) = *(undefined1 *)(iVar5 + 0x69);
    uVar6 = 0;
    *param_10 = *(undefined1 *)(iVar5 + 99);
  }
  thunk_EXT_FUN_1fffe176(uVar4);
  return uVar6;
}

