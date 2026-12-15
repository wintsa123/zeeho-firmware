// 功能：功能未能确认；函数体调用了 FUN_01004c44、FUN_0101af12。
// rea decompile_all
// name: FUN_01019914
// address: 0x1019914
// body: available
// range: 0x1019914-0x1019a29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01019914(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  int local_20;
  
  iVar1 = 0;
  if (*(int *)(param_2 + 0x10) <= *(int *)(param_1 + 0x10)) {
    iVar11 = *(int *)(param_2 + 0x10) + -1;
    puVar12 = (uint *)(param_2 + 0x14);
    puVar10 = puVar12 + iVar11;
    puVar4 = (uint *)(param_1 + 0x14);
    puVar3 = puVar4 + iVar11;
    uVar5 = *puVar3;
    uVar6 = *puVar10 + 1;
    iVar1 = FUN_01004c44(uVar5,uVar6,param_3,uVar6,*puVar10);
    if (uVar6 <= uVar5) {
      uVar5 = 0;
      local_20 = 0;
      puVar2 = puVar4;
      do {
        uVar7 = *puVar12;
        puVar12 = puVar12 + 1;
        uVar6 = iVar1 * (uVar7 & 0xffff) + uVar5;
        uVar7 = iVar1 * (uVar7 >> 0x10) + (uVar6 >> 0x10);
        uVar5 = uVar7 >> 0x10;
        uVar6 = ((*puVar2 & 0xffff) + local_20) - (uVar6 & 0xffff);
        iVar8 = ((*puVar2 >> 0x10) - (uVar7 & 0xffff)) + ((int)uVar6 >> 0x10);
        local_20 = iVar8 >> 0x10;
        *puVar2 = uVar6 & 0xffff | iVar8 * 0x10000;
        puVar2 = puVar2 + 1;
      } while (puVar12 <= puVar10);
      if (*puVar3 == 0) {
        while ((puVar3 = puVar3 + -1, puVar4 < puVar3 && (*puVar3 == 0))) {
          iVar11 = iVar11 + -1;
        }
        *(int *)(param_1 + 0x10) = iVar11;
      }
    }
    iVar8 = FUN_0101af12(param_1,param_2);
    if (-1 < iVar8) {
      iVar8 = 0;
      iVar1 = iVar1 + 1;
      puVar3 = (uint *)(param_1 + 0x14);
      puVar12 = (uint *)(param_2 + 0x14);
      do {
        uVar6 = *puVar12;
        puVar12 = puVar12 + 1;
        uVar5 = ((*puVar3 & 0xffff) + iVar8) - (uVar6 & 0xffff);
        iVar9 = ((*puVar3 >> 0x10) - (uVar6 >> 0x10)) + ((int)uVar5 >> 0x10);
        iVar8 = iVar9 >> 0x10;
        *puVar3 = iVar9 * 0x10000 | uVar5 & 0xffff;
        puVar3 = puVar3 + 1;
      } while (puVar12 <= puVar10);
      puVar10 = puVar4 + iVar11;
      if (*puVar10 == 0) {
        while ((puVar10 = puVar10 + -1, puVar4 < puVar10 && (*puVar10 == 0))) {
          iVar11 = iVar11 + -1;
        }
        *(int *)(param_1 + 0x10) = iVar11;
      }
    }
  }
  return iVar1;
}

