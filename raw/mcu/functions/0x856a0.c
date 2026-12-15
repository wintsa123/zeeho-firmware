// 功能：功能未能确认。
// rea decompile_all
// name: FUN_000856a0
// address: 0x856a0
// body: available
// range: 0x856a0-0x85759 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000856a0(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  
  if ((((uint)param_1 ^ (uint)param_2) & 3) != 0) {
    do {
      uVar4 = *param_2;
      *(char *)param_1 = (char)uVar4;
      param_2 = (uint *)((int)param_2 + 1);
      param_1 = (uint *)((int)param_1 + 1);
    } while ((char)uVar4 != '\0');
    return;
  }
  if (((uint)param_2 & 3) != 0) {
    puVar3 = param_2;
    if (((uint)param_2 & 1) != 0) {
      puVar3 = (uint *)((int)param_2 + 1);
      uVar4 = *param_2;
      *(char *)param_1 = (char)uVar4;
      param_1 = (uint *)((int)param_1 + 1);
      if ((char)uVar4 == '\0') {
        return;
      }
    }
    param_2 = puVar3;
    if (((uint)puVar3 & 2) != 0) {
      param_2 = (uint *)((int)puVar3 + 2);
      uVar1 = (ushort)*puVar3;
      bVar7 = (uVar1 & 0xff) != 0;
      if (bVar7) {
        *(ushort *)param_1 = uVar1;
        param_1 = (uint *)((int)param_1 + 2);
      }
      else {
        *(char *)param_1 = (char)*puVar3;
      }
      if (!bVar7 || (uVar1 & 0xff00) == 0) {
        return;
      }
    }
  }
  uVar4 = *param_2;
  puVar3 = param_2 + 1;
  puVar6 = param_1;
  if (((uint)param_2 & 4) != 0) {
    if ((uVar4 + 0xfefefeff & ~uVar4 & 0x80808080) != 0) goto LAB_00085704;
    puVar6 = param_1 + 1;
    *param_1 = uVar4;
    puVar3 = param_2 + 2;
    uVar4 = param_2[1];
  }
  while( true ) {
    puVar2 = puVar3 + 1;
    uVar5 = *puVar3;
    param_1 = puVar6;
    if ((uVar4 + 0xfefefeff & ~uVar4 & 0x80808080) != 0) break;
    param_1 = puVar6 + 1;
    *puVar6 = uVar4;
    if ((uVar5 + 0xfefefeff & ~uVar5 & 0x80808080) != 0) {
      uVar4 = uVar5;
      break;
    }
    puVar3 = puVar3 + 2;
    uVar4 = *puVar2;
    puVar6 = puVar6 + 2;
    *param_1 = uVar5;
  }
LAB_00085704:
  do {
    *(char *)param_1 = (char)uVar4;
    uVar5 = uVar4 & 0xff;
    uVar4 = uVar4 >> 8 | uVar4 << 0x18;
    param_1 = (uint *)((int)param_1 + 1);
  } while (uVar5 != 0);
  return;
}

