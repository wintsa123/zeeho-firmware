// 功能：功能未能确认；可见将 0 写入 iVar7 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_10056694
// address: 0x10056694
// body: available
// range: 0x10056694-0x100567c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_10056694(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  
  piVar2 = DAT_100567c4;
  uVar8 = 0xc;
  if (*DAT_100567c4 == 0) {
    iVar4 = FUN_10048888(0x5c,0,param_3,param_4,param_1,param_2,param_3,param_4);
    *piVar2 = iVar4;
    if (iVar4 != 0) {
      uVar5 = FUN_10057284();
      iVar7 = *piVar2;
      FUN_1003818a(iVar7,0x5c);
      *(undefined4 *)(iVar7 + 0x24) = DAT_100567c8;
      iVar4 = DAT_100567d0;
      *(undefined4 *)(iVar7 + 0x1c) = DAT_100567cc;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined1 *)(iVar7 + 0x1a) = *(undefined1 *)(iVar4 + 0x18);
      uVar1 = *(ushort *)(DAT_100567d4 + 4);
      *(undefined4 *)(iVar7 + 4) = uVar5;
      *(uint *)(iVar7 + 0x14) = (uint)uVar1;
      uVar6 = FUN_1003b416();
      *(ushort *)(iVar7 + 0x18) =
           (short)uVar6 + (short)(uVar6 / 4) * -4 + (ushort)*(byte *)(iVar4 + 0x19) & 0x3f | 0x4100;
      *(undefined4 *)(iVar7 + 0x28) = *param_1;
      *(undefined2 *)(iVar7 + 0x2c) = *(undefined2 *)(param_1 + 1);
      *(undefined1 *)(iVar7 + 0x45) = *(undefined1 *)((int)param_1 + 0x11);
      *(undefined4 *)(iVar7 + 0x30) = param_1[2];
      *(short *)(iVar7 + 0x40) = *(short *)(param_1 + 3) << 1;
      *(undefined1 *)(iVar7 + 0x44) = *(undefined1 *)((int)param_1 + 0x12);
      *(undefined2 *)(iVar7 + 0x42) = *(undefined2 *)((int)param_1 + 0xe);
      *(undefined1 *)(iVar7 + 0x58) = *(undefined1 *)((int)param_1 + 0x13);
      *(undefined1 *)(iVar7 + 0x47) = 0;
      *(undefined4 *)(iVar7 + 0x38) = 0xffffffff;
      FUN_100585f8(iVar7 + 0x28,iVar7 + 0x48);
      if (*(char *)(iVar7 + 0x58) == '\0') {
        FUN_100587ce(*DAT_100567dc,DAT_100567d8 + 0x19e,0,*(undefined1 *)(param_1 + 4),
                     DAT_100567d8 + -6,DAT_100567d8,*(undefined1 *)(iVar7 + 0x44),0);
      }
      FUN_10056084();
      FUN_1003aab0(0);
      puVar3 = DAT_100567e0;
      *DAT_100567e0 = *DAT_100567e0 & DAT_100567e4 | (uint)*(ushort *)(iVar7 + 0x42) << 0x10;
      *puVar3 = *puVar3 & 0xbfffffff;
      FUN_1003aab0(1);
      *puVar3 = *puVar3 | 0x10000000;
      uVar5 = thunk_EXT_FUN_1fffe168();
      iVar4 = thunk_EXT_FUN_1fffef9e(iVar7);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar7 + 0x46) = 0;
        uVar8 = 0;
      }
      thunk_EXT_FUN_1fffe176(uVar5);
    }
  }
  return uVar8;
}

