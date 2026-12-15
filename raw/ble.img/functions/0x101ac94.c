// 功能：功能未能确认；函数体调用了 FUN_0101aad4。
// rea decompile_all
// name: FUN_0101ac94
// address: 0x101ac94
// body: available
// range: 0x101ac94-0x101adc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0101ac94(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  uint *local_3c;
  uint *local_38;
  int local_34;
  
  iVar8 = param_2;
  if (*(int *)(param_2 + 0x10) < *(int *)(param_3 + 0x10)) {
    iVar8 = param_3;
    param_3 = param_2;
  }
  iVar12 = *(int *)(iVar8 + 0x10);
  iVar10 = *(int *)(param_3 + 0x10);
  iVar3 = *(int *)(iVar8 + 4);
  local_34 = iVar12 + iVar10;
  if (*(int *)(iVar8 + 8) < iVar12 + iVar10) {
    iVar3 = iVar3 + 1;
  }
  iVar3 = FUN_0101aad4(param_1,iVar3);
  local_3c = (uint *)(iVar3 + 0x14);
  puVar13 = local_3c + iVar12 + iVar10;
  for (puVar4 = local_3c; puVar4 < puVar13; puVar4 = puVar4 + 1) {
    *puVar4 = 0;
  }
  local_38 = (uint *)(param_3 + 0x14);
  puVar4 = (uint *)(iVar8 + 0x14) + iVar12;
  puVar5 = local_38 + iVar10;
  for (; local_38 < puVar5; local_38 = local_38 + 1) {
    uVar6 = *local_38 & 0xffff;
    if (uVar6 != 0) {
      uVar11 = 0;
      puVar2 = local_3c;
      puVar9 = (uint *)(iVar8 + 0x14);
      do {
        uVar1 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar14 = puVar2 + 1;
        uVar7 = uVar6 * (uVar1 & 0xffff) + (*puVar2 & 0xffff) + uVar11;
        uVar1 = uVar6 * (uVar1 >> 0x10) + (*puVar2 >> 0x10) + (uVar7 >> 0x10);
        uVar11 = uVar1 >> 0x10;
        *puVar2 = uVar7 & 0xffff | uVar1 * 0x10000;
        puVar2 = puVar14;
      } while (puVar9 < puVar4);
      *puVar14 = uVar11;
    }
    uVar6 = *local_38 >> 0x10;
    if (uVar6 != 0) {
      uVar1 = 0;
      uVar11 = *local_3c;
      puVar9 = (uint *)(iVar8 + 0x14);
      puVar2 = local_3c;
      do {
        puVar14 = puVar2 + 1;
        uVar1 = uVar6 * (*puVar9 & 0xffff) + (*puVar2 >> 0x10) + uVar1;
        *puVar2 = uVar11 & 0xffff | uVar1 * 0x10000;
        uVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        uVar11 = uVar6 * (uVar11 >> 0x10) + (puVar2[1] & 0xffff) + (uVar1 >> 0x10);
        uVar1 = uVar11 >> 0x10;
        puVar2 = puVar14;
      } while (puVar9 < puVar4);
      *puVar14 = uVar11;
    }
    local_3c = local_3c + 1;
  }
  while ((0 < local_34 && (puVar13 = puVar13 + -1, *puVar13 == 0))) {
    local_34 = local_34 + -1;
  }
  *(int *)(iVar3 + 0x10) = local_34;
  return iVar3;
}

