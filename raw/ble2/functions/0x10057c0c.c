// 功能：功能未能确认。
// rea decompile_all
// name: FUN_10057c0c
// address: 0x10057c0c
// body: available
// range: 0x10057c0c-0x10057cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10057c0c(int param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  puVar1 = DAT_10057ce0;
  uVar4 = (*DAT_10057cd8 & 0x3fff) >> 8;
  uVar8 = (DAT_10057cdc * uVar4 * param_3) / param_2;
  iVar7 = (int)(0x400 / (ulonglong)param_2);
  uVar6 = uVar8 >> 8;
  uVar3 = param_2 * iVar7;
  uVar5 = ((uint)(param_3 * 0x271) / param_2) * uVar4;
  uVar2 = uVar5 / 0x20;
  *DAT_10057ce0 = *(undefined4 *)(param_1 * 0x20 + 0x4000061c);
  puVar1[1] = *(undefined4 *)(param_1 * 0x20 + 0x40000618);
  DAT_10057ce0[-3] = uVar6;
  puVar1 = DAT_10057ce0;
  DAT_10057ce0[-2] =
       uVar3 - iVar7 * (param_2 * (uVar8 + uVar6 * -0x100) >> 8) |
       (uVar4 * 0x45 - uVar3 * ((uVar4 * 0x45) / uVar3)) * 0x100000;
  puVar1[-1] = uVar3;
  DAT_10057ce0[-4] = 0;
  puVar1 = DAT_10057ce0;
  DAT_10057ce0[-6] = *(undefined4 *)(DAT_10057ce4 + 0x19a);
  puVar1[-5] = uVar2 | ((uint)*(ushort *)(DAT_10057ce4 + 0x19e) | (uVar2 + 1) * 0x20 - uVar5) <<
                       0x10;
  puVar1[-7] = (uint)*(ushort *)(DAT_10057ce4 + 0x198) | param_1 << 8 | 1;
  return;
}

