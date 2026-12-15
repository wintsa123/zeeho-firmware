// 功能：功能未能确认；可见将 0xffffffff 写入 param_2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_1005100c
// address: 0x1005100c
// body: available
// range: 0x1005100c-0x100510fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1005100c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  uVar4 = 0xc;
  uVar1 = thunk_EXT_FUN_1fffe168();
  iVar5 = DAT_10051100;
  iVar3 = *(int *)(DAT_10051100 + param_1 * 4);
  if (iVar3 != 0) {
    uVar6 = (*(ushort *)(param_2 + 10) & 0x3fff) >> 0xc;
    iVar2 = FUN_10057284();
    if (uVar6 == 0) {
      *(undefined4 *)(param_2 + 4) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x5c) = 0xffffffff;
    }
    else if (uVar6 == 1) {
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar3 + 0x5c);
    }
    else if ((uVar6 == 2) || (uVar6 == 3)) {
      *(int *)(param_2 + 4) = iVar2;
      *(int *)(iVar3 + 0x5c) = iVar2;
    }
    FUN_1003b2d6(iVar3 + 0x4c,param_2);
    if (((*(char *)(iVar3 + 0xa2) != '\0') &&
        (FUN_10053fe8(param_1,iVar2), *(char *)(iVar3 + 0x94) == '\0')) &&
       ((*(char *)(iVar3 + 0x95) == '\0' ||
        ((*(char *)(iVar3 + 0x95) == '\x03' && (*(char *)(iVar3 + 0xd5) != '\0')))))) {
      iVar5 = *(int *)(iVar5 + param_1 * 4);
      uVar6 = *(int *)(iVar5 + 4) - iVar2 & 0xfffffff;
      if (0x8000000 < uVar6) {
        uVar6 = -(iVar2 - *(int *)(iVar5 + 4) & 0xfffffffU);
      }
      if (0x14 < (int)uVar6) {
        thunk_EXT_FUN_1ffff1e8(iVar5,0);
        if (*(char *)(iVar3 + 0x95) == '\0') {
          *(int *)(iVar5 + 4) = iVar2;
          FUN_10052b2c(param_1);
        }
        else {
          uVar6 = *(uint *)(iVar3 + 0xb8);
          while ((uVar6 - iVar2 & 0xfffffff) < 0x7ffffff) {
            uVar6 = uVar6 + (uint)*(ushort *)(iVar3 + 0xc0) * -2 & 0xfffffff;
            *(uint *)(iVar3 + 0xb8) = uVar6;
          }
          FUN_10053110(param_1);
        }
      }
    }
    uVar4 = 0;
  }
  thunk_EXT_FUN_1fffe176(uVar1);
  return uVar4;
}

