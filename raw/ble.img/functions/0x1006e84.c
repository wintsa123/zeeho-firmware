// 功能：功能未能确认。
// rea decompile_all
// name: FUN_01006e84
// address: 0x1006e84
// body: available
// range: 0x1006e84-0x1006f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01006e84(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar3 = param_4 & 0xfffff;
  uVar6 = param_2 & 0xfffff;
  uVar5 = (param_2 & 0x7fffffff) >> 0x14;
  iVar1 = -((int)param_2 >> 0x1f);
  uVar4 = (param_4 & 0x7fffffff) >> 0x14;
  iVar2 = -((int)param_4 >> 0x1f);
  if (uVar5 == DAT_01006f5c) {
    if (uVar6 != 0 || param_1 != 0) {
      return 2;
    }
    if (uVar4 == uVar5) goto LAB_01006ede;
LAB_01006f1a:
    if ((uVar4 == 0) && (param_3 == 0 && uVar3 == 0)) goto LAB_01006ef6;
  }
  else {
    if (uVar4 == DAT_01006f5c) {
LAB_01006ede:
      if (param_3 != 0 || uVar3 != 0) {
        return 2;
      }
      if (uVar5 != 0) goto LAB_01006ef2;
      bVar7 = param_1 == 0 && uVar6 == 0;
    }
    else {
      if (uVar5 != 0) goto LAB_01006f1a;
      bVar7 = param_1 == 0 && uVar6 == 0;
      if ((uVar4 == 0) && (param_3 == 0 && uVar3 == 0)) {
        if (param_1 == 0 && uVar6 == 0) {
          return 0;
        }
        goto LAB_01006ef6;
      }
    }
    if (bVar7) goto LAB_01006f10;
  }
LAB_01006ef2:
  if (iVar1 == iVar2) {
    if (uVar4 < uVar5) {
      return (-(uint)(iVar2 == 0) & 2) - 1;
    }
    if (uVar5 < uVar4) {
LAB_01006f10:
      if ((int)param_4 < 0) {
        return iVar2;
      }
      return -1;
    }
    if (uVar6 <= uVar3) {
      if (uVar6 == uVar3) {
        if (param_3 < param_1) goto LAB_01006ef6;
        if (param_3 <= param_1) {
          return 0;
        }
      }
      else if (uVar3 <= uVar6) {
        return 0;
      }
      if (iVar1 == 0) {
        return -1;
      }
      return iVar1;
    }
  }
LAB_01006ef6:
  return (iVar1 - 1U & 2) - 1;
}

