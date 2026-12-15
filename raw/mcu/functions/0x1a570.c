// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 0xd 处的操作。
// rea decompile_all
// name: FUN_0001a570
// address: 0x1a570
// body: available
// range: 0x1a570-0x1a6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0001a570(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int *param_6
            )

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  
  param_3 = param_3 * 4;
  iVar4 = FUN_000197c0(param_3);
  if (iVar4 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    puVar5 = (undefined4 *)FUN_000197c0(0x58);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_000198f8(iVar4);
      uVar6 = 0xffffffff;
    }
    else {
      puVar5[0xc] = iVar4;
      FUN_0003042c(iVar4,0xa5,param_3);
      iVar4 = puVar5[0xc];
      if (param_2 == 0) {
        *(undefined1 *)(puVar5 + 0xd) = 0;
      }
      else {
        pcVar10 = (char *)(param_2 + -1);
        pcVar8 = (char *)((int)puVar5 + 0x33);
        do {
          pcVar10 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar8 = pcVar8 + 1;
          *pcVar8 = cVar1;
          if (cVar1 == '\0') break;
        } while (pcVar10 != (char *)(param_2 + 9));
        *(undefined1 *)((int)puVar5 + 0x3d) = 0;
      }
      if (3 < param_5) {
        param_5 = 4;
      }
      puVar5[0xb] = param_5;
      puVar5[0x12] = param_5;
      puVar5[0x13] = 0;
      FUN_00019d0a(puVar5 + 1);
      FUN_00019d0a(puVar5 + 6);
      puVar5[4] = puVar5;
      puVar5[6] = 5 - param_5;
      puVar5[9] = puVar5;
      puVar5[0x14] = 0;
      *(undefined1 *)(puVar5 + 0x15) = 0;
      uVar6 = FUN_000199f0(param_3 + -4 + iVar4 & 0xfffffff8,param_1,param_4);
      *puVar5 = uVar6;
      if (param_6 != (int *)0x0) {
        *param_6 = (int)puVar5;
      }
      FUN_00019a44();
      piVar2 = DAT_0001a6e4;
      *DAT_0001a6e4 = *DAT_0001a6e4 + 1;
      if (*DAT_0001a6e8 == 0) {
        *DAT_0001a6e8 = (int)puVar5;
        if (*piVar2 == 1) {
          iVar9 = DAT_0001a6f8 + 100;
          iVar4 = DAT_0001a6f8;
          do {
            FUN_00019cf4(iVar4);
            uVar6 = DAT_0001a6fc;
            iVar4 = iVar4 + 0x14;
          } while (iVar9 != iVar4);
          FUN_00019cf4(DAT_0001a6fc);
          uVar3 = DAT_0001a700;
          FUN_00019cf4(DAT_0001a700);
          FUN_00019cf4(DAT_0001a704);
          FUN_00019cf4(DAT_0001a708);
          FUN_00019cf4(DAT_0001a70c);
          *DAT_0001a710 = uVar6;
          *DAT_0001a714 = uVar3;
        }
      }
      else if ((*DAT_0001a6ec == 0) && (*(uint *)(*DAT_0001a6e8 + 0x2c) <= (uint)puVar5[0xb])) {
        *DAT_0001a6e8 = (int)puVar5;
      }
      iVar4 = *DAT_0001a6f0;
      *DAT_0001a6f0 = iVar4 + 1;
      puVar5[0x10] = iVar4 + 1;
      uVar7 = puVar5[0xb];
      *DAT_0001a6f4 = 1 << (uVar7 & 0xff) | *DAT_0001a6f4;
      FUN_00019d10(DAT_0001a6f8 + uVar7 * 0x14,puVar5 + 1);
      FUN_00019a88();
      if (*DAT_0001a6ec == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = 1;
      }
    }
  }
  return uVar6;
}

