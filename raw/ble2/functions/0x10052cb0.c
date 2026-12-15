// 功能：功能未能确认；可见返回表达式 uVar5 & 0xff。
// rea decompile_all
// name: FUN_10052cb0
// address: 0x10052cb0
// body: available
// range: 0x10052cb0-0x10052d75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10052cb0(uint param_1,int param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = 2;
  iVar6 = *(int *)(DAT_10052d78 + param_1 * 4);
  *param_3 = 1;
  if ((*(int *)(iVar6 + 0xe0) == 0) ||
     ((cVar1 = *(char *)(*(int *)(iVar6 + 0xe0) + 2), cVar1 != '\x06' && (cVar1 != '\b')))) {
    if (*(char *)(iVar6 + 0xa9) == '\0') {
      uVar5 = 1;
      do {
        iVar2 = *(int *)(DAT_10052d7c + uVar5 * 4);
        if (((iVar2 != 0) && (*(byte *)(iVar2 + 0x52) == param_1)) &&
           (*(char *)(iVar2 + 0x56) == '\0')) {
          uVar3 = (uint)*(byte *)(iVar2 + 0x4e);
          uVar4 = ((param_2 + uVar3 * 2) - *(int *)(iVar2 + 0x38) & 0xfffffff) >> 1;
          uVar3 = uVar4 - uVar3 * (uVar4 / uVar3) & 0xff;
          if (uVar3 < ((*(char *)(iVar6 + 0x93) == '\x01') + 1) * (uint)*(byte *)(iVar2 + 0x50) +
                      (uint)*(byte *)(iVar2 + 0x51)) {
            FUN_1003ab82(uVar5,1);
            FUN_10051104(param_1,*(int *)(iVar6 + 0x68) + param_2 & 0xfffffff);
            *(uint *)(uVar5 * 0x20 + 0x40000628) = (uint)*(ushort *)(iVar6 + 0x74);
            *param_3 = uVar3 == 0;
            return uVar5 & 0xff;
          }
        }
        uVar5 = uVar5 - 1;
      } while (-1 < (int)uVar5);
    }
    else {
      uVar7 = (uint)(byte)(*(char *)(iVar6 + 0xa9) - 1);
    }
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

