// 功能：功能未能确认；可见将 1 写入 iVar5 偏移 0x9e 处的操作。
// rea decompile_all
// name: FUN_100516f0
// address: 0x100516f0
// body: available
// range: 0x100516f0-0x100517eb inclusive
// range: 0x100517ee-0x10051817 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100516f0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar6 = 0xc;
  uVar2 = thunk_EXT_FUN_1fffe168();
  iVar3 = DAT_10051818;
  iVar5 = *(int *)(DAT_10051818 + param_1 * 4);
  if (iVar5 != 0) {
    if ((*(byte *)(iVar5 + 0xa5) < 2) && (*(char *)(iVar5 + 0x95) != '\x04')) {
      cVar1 = *(char *)(iVar5 + 0xa4) + *(char *)(iVar5 + 0x92) * '\x02';
      FUN_1003dc40(cVar1,3);
      FUN_1003dcd8(cVar1,0,*(undefined1 *)(param_2 + 6),1,3);
      FUN_1003dc84(cVar1,*(undefined2 *)(param_2 + 4));
      FUN_1003de28(cVar1,0);
      *(bool *)(iVar5 + 0xa4) = *(char *)(iVar5 + 0xa4) == '\0';
      *(char *)(iVar5 + 0xa5) = *(char *)(iVar5 + 0xa5) + '\x01';
      if (*(char *)(iVar5 + 0x9e) == '\0') {
        *(undefined1 *)(iVar5 + 0x9e) = 1;
      }
      if ((*(char *)(iVar5 + 0x94) == '\0') &&
         ((*(char *)(iVar5 + 0x95) == '\0' ||
          ((*(char *)(iVar5 + 0x95) == '\x03' && (*(char *)(iVar5 + 0xd5) != '\0')))))) {
        iVar7 = *(int *)(iVar3 + param_1 * 4);
        iVar3 = FUN_10057284();
        uVar4 = *(int *)(iVar7 + 4) - iVar3 & 0xfffffff;
        if (0x8000000 < uVar4) {
          uVar4 = -(iVar3 - *(int *)(iVar7 + 4) & 0xfffffffU);
        }
        if (0x14 < (int)uVar4) {
          thunk_EXT_FUN_1ffff1e8(iVar7,0);
          if (*(char *)(iVar5 + 0x95) == '\0') {
            *(int *)(iVar7 + 4) = iVar3;
            FUN_10052b2c(param_1);
          }
          else {
            uVar4 = *(uint *)(iVar5 + 0xb8);
            while ((uVar4 - iVar3 & 0xfffffff) < 0x7ffffff) {
              uVar4 = uVar4 + (uint)*(ushort *)(iVar5 + 0xc0) * -2 & 0xfffffff;
              *(uint *)(iVar5 + 0xb8) = uVar4;
            }
            FUN_10053110(param_1);
          }
        }
      }
    }
    else {
      FUN_1003b2d6(iVar5 + 0x44,param_2);
    }
    uVar6 = 0;
  }
  thunk_EXT_FUN_1fffe176(uVar2);
  return uVar6;
}

