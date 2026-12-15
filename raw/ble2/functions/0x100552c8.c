// 功能：功能未能确认；可见将 0 写入 iVar6 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_100552c8
// address: 0x100552c8
// body: available
// range: 0x100552c8-0x10055427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_100552c8(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  
  piVar1 = DAT_10055428;
  uVar7 = 0xc;
  if (*DAT_10055428 == 0) {
    local_28 = param_3;
    local_24 = param_4;
    iVar4 = FUN_10048888(0x40,0);
    *piVar1 = iVar4;
    if (iVar4 != 0) {
      uVar5 = FUN_10057284();
      iVar6 = *piVar1;
      FUN_1003818a(iVar6,0x40);
      *(undefined4 *)(iVar6 + 0x24) = DAT_1005542c;
      uVar7 = 0;
      *(undefined4 *)(iVar6 + 0x1c) = DAT_10055430;
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(undefined1 *)(iVar6 + 0x1a) = *(undefined1 *)(DAT_10055434 + 0x14);
      *(uint *)(iVar6 + 0x14) = (uint)*(ushort *)(DAT_10055438 + 4);
      *(undefined2 *)(iVar6 + 0x30) = *param_1;
      *(undefined1 *)(iVar6 + 0x32) = *(undefined1 *)(param_1 + 1);
      *(undefined1 *)(iVar6 + 0x38) = *(undefined1 *)(param_1 + 4);
      *(undefined2 *)(iVar6 + 0x34) = param_1[2];
      *(undefined2 *)(iVar6 + 0x36) = param_1[3];
      *(undefined1 *)(iVar6 + 0x3b) = *(undefined1 *)(param_1 + 5);
      *(undefined1 *)(iVar6 + 0x3c) = 0;
      *(undefined1 *)(iVar6 + 0x3d) = *(undefined1 *)((int)param_1 + 0xb);
      *(undefined1 *)(iVar6 + 0x39) = *(undefined1 *)(param_1 + 6);
      *(undefined2 *)(iVar6 + 0x3e) = param_1[7];
      *(undefined4 *)(iVar6 + 0x28) = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x2c) = 0xffffffff;
      FUN_100585f8(iVar6 + 0x30,&local_28);
      uVar3 = (**(code **)(DAT_1005543c + 0x18))((int)*(char *)(iVar6 + 0x3d),1);
      iVar4 = DAT_10055448;
      puVar2 = DAT_10055444;
      *(ushort *)(*DAT_10055444 + 0x1e0 + DAT_10055448) =
           (ushort)((*(byte *)(DAT_10055440 + 4) & 1) << 10) | 0x8000 |
           (ushort)(((*(byte *)(DAT_10055440 + 4) & 3) >> 1) << 9) |
           (ushort)(((*(byte *)(DAT_10055440 + 4) & 7) >> 2) << 8) | 0x48;
      FUN_1003d19c(5,0,*(undefined2 *)(iVar6 + 0x30));
      FUN_1003d19c(5,1,*(undefined1 *)(iVar6 + 0x32));
      FUN_1003d19c(5,2,0);
      iVar4 = *puVar2 + 0x1e0 + iVar4;
      *(undefined2 *)(iVar4 + 0xe) = (undefined2)local_28;
      *(undefined2 *)(iVar4 + 0x10) = local_28._2_2_;
      *(ushort *)(iVar4 + 0x12) = (byte)local_24 & 3 | 0x3c00;
      *(undefined2 *)(iVar4 + 6) = 5;
      *(ushort *)(iVar4 + 0x14) = uVar3 | 0x8000;
      *(ushort *)(iVar4 + 0x16) = (ushort)*(byte *)(iVar6 + 0x39) << 0xb;
      *(undefined2 *)(iVar4 + 0x5c) = 0;
      *(undefined2 *)(iVar4 + 0x18) = 0x1a;
      *(undefined2 *)(iVar4 + 2) = 0;
      *(undefined2 *)(iVar4 + 4) = 0;
      *(undefined2 *)(iVar4 + 0x26) = 0x101;
      *(undefined2 *)(iVar4 + 0x1a) = 0;
      *(undefined2 *)(iVar4 + 0x1c) = 0;
      *(undefined2 *)(iVar4 + 0x1e) = 0;
      *(undefined2 *)(iVar4 + 0x20) = 0;
      *(undefined2 *)(iVar4 + 0x22) = 0;
      *(undefined2 *)(iVar4 + 0x24) = 0;
      *(undefined2 *)(iVar4 + 0x28) = 0;
      *(undefined4 *)(iVar6 + 4) = uVar5;
      uVar5 = thunk_EXT_FUN_1fffe168();
      FUN_100551f8();
      thunk_EXT_FUN_1fffe176(uVar5);
    }
  }
  return uVar7;
}

