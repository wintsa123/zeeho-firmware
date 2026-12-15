// 功能：功能未能确认；函数体调用了 FUN_1003aa68、FUN_1003b362。
// rea decompile_all
// name: FUN_1005fd94
// address: 0x1005fd94
// body: available
// range: 0x1005fd94-0x1005fe57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005fd94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = 0;
  iVar6 = *(int *)(DAT_1005fe58 + param_1 * 4);
  iVar4 = FUN_1003aa68(*(char *)(iVar6 + 0x90) + '\x04',*(undefined1 *)(iVar6 + 0x98),param_3,
                       param_4,param_4);
  uVar5 = FUN_1003aa68(*(char *)(iVar6 + 0x8c) + '\x04',*(undefined1 *)(iVar6 + 0x97));
  uVar3 = FUN_1003b362(uVar5,*(undefined2 *)(iVar6 + 0x8e));
  if (-1 < (int)((uint)*(ushort *)(iVar6 + 0x86) << 0x12)) {
    uVar7 = (*(int *)(iVar6 + 0x68) - (uint)*DAT_1005fe5c) - 2 >> 1;
    if ((*(ushort *)(iVar6 + 0x86) & 1) != 0) {
      uVar7 = uVar7 - ((*(int *)(iVar6 + 0x68) *
                       ((uint)*(ushort *)(iVar6 + 0x7a) + (uint)*(ushort *)(DAT_1005fe60 + 0xdc))) /
                       0x640 + 0x10) / 0x271;
      if (*(short *)(iVar6 + 0x78) != 0) {
        uVar7 = FUN_1003b362(uVar7);
      }
    }
  }
  iVar2 = DAT_1005fe68;
  puVar1 = DAT_1005fe64;
  *(short *)((uint)*DAT_1005fe64 + param_1 * 0x94 + DAT_1005fe68 + 0x30) = (short)uVar7;
  *(short *)((uint)*puVar1 + param_1 * 0x94 + iVar2 + 0x2e) = (short)uVar7;
  uVar7 = (iVar4 + (uint)uVar3) * 2 + 0x26c;
  *(uint *)(iVar6 + 0x60) = uVar7;
  *(uint *)(iVar6 + 0x14) = uVar7;
  FUN_100746bc(4,*(undefined1 *)(iVar6 + 0x92),*(undefined4 *)(iVar6 + 0x68),uVar7 & 0xffff,0);
  return;
}

