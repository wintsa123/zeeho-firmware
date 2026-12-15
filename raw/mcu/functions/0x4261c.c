// 功能：功能未能确认；通过 iVar4 + 0xc 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0004261c
// address: 0x4261c
// body: available
// range: 0x4261c-0x42713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0004261c(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined2 local_30;
  ushort local_2e;
  int local_2c [2];
  
  iVar3 = FUN_0002fdb0(DAT_00042714);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_0003042c(DAT_00042718,0,0x1f0);
    uVar2 = DAT_0004272c;
    iVar3 = DAT_00042728;
    uVar1 = DAT_00042714;
    uVar6 = 0;
    local_30 = 0;
    local_2e = 0;
    local_2c[0] = 0;
    iVar9 = 0;
    while (iVar4 = FUN_0002fe04(uVar1,&local_30), iVar4 == 0) {
      iVar4 = FUN_00045dee(iVar3,local_30,&local_2e);
      if (iVar4 == 0) {
        iVar4 = iVar3 + (uint)local_2e * 0x14;
        uVar8 = *(undefined4 *)(iVar4 + 4);
        uVar7 = *(undefined4 *)(iVar4 + 8);
        if (*(code **)(iVar4 + 0xc) != (code *)0x0) {
          iVar9 = (**(code **)(iVar4 + 0xc))(local_2c);
        }
        iVar4 = DAT_00042718;
        if (0x1f0 < (int)(uVar6 + 10 + iVar9)) break;
        iVar5 = (iVar9 + 10U & 0xffff) - 2;
        *(char *)(DAT_00042718 + uVar6) = (char)iVar5;
        iVar4 = iVar4 + uVar6;
        *(char *)(iVar4 + 1) = (char)((uint)iVar5 >> 8);
        *(char *)(iVar4 + 2) = (char)uVar8;
        *(char *)(iVar4 + 3) = (char)((uint)uVar8 >> 8);
        *(char *)(iVar4 + 4) = (char)((uint)uVar8 >> 0x10);
        *(char *)(iVar4 + 5) = (char)((uint)uVar8 >> 0x18);
        *(char *)(iVar4 + 6) = (char)uVar7;
        *(char *)(iVar4 + 7) = (char)((uint)uVar7 >> 8);
        *(char *)(iVar4 + 8) = (char)((uint)uVar7 >> 0x10);
        *(char *)(iVar4 + 9) = (char)((uint)uVar7 >> 0x18);
        if ((local_2c[0] != 0) && (iVar9 != 0)) {
          FUN_00030416(uVar6 + DAT_0004271c,local_2c[0],iVar9);
        }
        FUN_0002fdd0(uVar1);
        uVar6 = iVar9 + (uVar6 + 10 & 0xffff) & 0xffff;
      }
      else {
        FUN_00040c88(1,DAT_00042724,uVar2,0x244,DAT_00042720,iVar4);
      }
    }
    *param_1 = DAT_00042718;
  }
  return uVar6;
}

