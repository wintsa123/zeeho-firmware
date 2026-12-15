// 功能：功能未能确认；可见将 0 写入 *DAT_0004d328 的操作。
// rea decompile_all
// name: FUN_0004d22c
// address: 0x4d22c
// body: available
// range: 0x4d22c-0x4d31d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0004d22c(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined1 local_98 [4];
  undefined4 local_94;
  undefined4 local_90;
  byte local_8c;
  byte local_8b;
  undefined4 local_88;
  undefined1 auStack_84 [8];
  undefined4 local_7c;
  undefined1 local_78 [4];
  undefined4 local_74;
  undefined1 auStack_70 [64];
  byte local_30;
  
  iVar4 = DAT_0004d334;
  iVar3 = DAT_0004d330;
  iVar2 = DAT_0004d324;
  local_7c = 0;
  if ((param_1 < 4) && (param_2 <= param_3)) {
    bVar1 = *(byte *)(DAT_0004d320 + param_1);
    do {
      local_78[0] = (undefined1)param_2;
      iVar5 = FUN_0001e626(*(undefined4 *)(iVar2 + param_1 * 4),param_2);
      if (iVar5 != 0) {
        iVar5 = *(int *)(iVar3 + (uint)bVar1 * 4) + param_2 * 0x14;
        if (*(char *)(iVar5 + 9) == '\x01') {
          *DAT_0004d328 = 0;
          FUN_0001e3f4(*(undefined4 *)(iVar2 + param_1 * 4),local_78);
          local_88 = local_74;
          local_8b = local_30;
          local_8c = bVar1;
          if (local_30 < 9) {
            FUN_00030416(auStack_84,auStack_70);
          }
          if (*DAT_0004d32c != 0) {
            FUN_0001a0e2(*DAT_0004d32c,&local_8c,&local_7c,0);
          }
          FUN_0001e608(*(undefined4 *)(iVar2 + param_1 * 4),local_78[0]);
        }
        else if ((*(char *)(iVar5 + 9) == '\0') && (*(char *)(iVar5 + 0xc) != '\0')) {
          local_94 = *(undefined4 *)(iVar5 + 4);
          local_90 = FUN_0001e348(*(undefined4 *)(iVar2 + param_1 * 4),local_78[0]);
          local_98[0] = *(undefined1 *)(*(int *)(iVar3 + (uint)bVar1 * 4) + param_2 * 0x14 + 10);
          pcVar6 = *(code **)(*(int *)(**(int **)(iVar4 + 4) + 4) + 0xc);
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,local_98);
          }
          FUN_0001e608(*(undefined4 *)(iVar2 + param_1 * 4),local_78[0]);
        }
      }
      param_2 = param_2 + 1 & 0xff;
    } while (param_2 <= param_3);
  }
  return;
}

