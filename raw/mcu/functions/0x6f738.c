// 功能：功能未能确认；可见将 1 写入 *DAT_0006f8b8 的操作。
// rea decompile_all
// name: FUN_0006f738
// address: 0x6f738
// body: available
// range: 0x6f738-0x6f8a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006f738(undefined4 param_1,undefined4 param_2)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte local_28;
  byte local_27;
  byte local_26;
  undefined1 local_25;
  byte local_24;
  byte local_23;
  byte local_22;
  longlong local_20;
  
  FUN_00040c88(3,DAT_0006f8b0,DAT_0006f8ac,0x3c9c,DAT_0006f8a8);
  local_20 = FUN_00018ee0(param_1,param_2,1000,0);
  local_20 = local_20 + 0x7080;
  puVar4 = (uint *)FUN_00085330(&local_20);
  if (puVar4 != (uint *)0x0) {
    uVar1 = (ulonglong)DAT_0006f8b4 * (ulonglong)(byte)*puVar4 >> 0x23;
    local_28 = (byte)*puVar4 + (char)uVar1 * -10 | (byte)((uint)uVar1 << 4);
    uVar1 = (ulonglong)DAT_0006f8b4 * (ulonglong)(byte)puVar4[1] >> 0x23;
    local_27 = (byte)puVar4[1] + (char)uVar1 * -10 | (byte)((uint)uVar1 << 4);
    uVar1 = (ulonglong)DAT_0006f8b4 * (ulonglong)(byte)puVar4[2] >> 0x23;
    local_26 = (byte)puVar4[2] + (char)uVar1 * -10 | (byte)((uint)uVar1 << 4);
    local_25 = 1;
    uVar1 = (ulonglong)DAT_0006f8b4 * (ulonglong)(byte)puVar4[3] >> 0x23;
    local_24 = (byte)puVar4[3] + (char)uVar1 * -10 | (byte)((uint)uVar1 << 4);
    uVar1 = (ulonglong)DAT_0006f8b4 * (ulonglong)(puVar4[4] + 1 & 0xff) >> 0x23;
    local_23 = (char)(puVar4[4] + 1) + (char)uVar1 * -10 | (byte)((uint)uVar1 << 4);
    uVar1 = (ulonglong)DAT_0006f8b4 * (ulonglong)(puVar4[5] - 100 & 0xff) >> 0x23;
    local_22 = (char)(puVar4[5] - 100) + (char)uVar1 * -10 | (byte)((uint)uVar1 << 4);
    iVar5 = FUN_00050f58(&local_28);
    puVar2 = DAT_0006f8b8;
    if (iVar5 == 0) {
      *DAT_0006f8b8 = 1;
      puVar3 = DAT_0006f8bc;
      *DAT_0006f8bc = param_1;
      puVar3[1] = param_2;
      uVar6 = FUN_0001a898();
      *DAT_0006f8c0 = uVar6;
      uVar12 = *puVar4;
      *DAT_0006f8c4 = (char)uVar12;
      uVar11 = puVar4[1];
      *DAT_0006f8c8 = (char)uVar11;
      uVar7 = puVar4[2];
      *DAT_0006f8cc = (char)uVar7;
      uVar8 = puVar4[3];
      *DAT_0006f8d0 = (char)uVar8;
      uVar9 = puVar4[4];
      *DAT_0006f8d4 = (char)(uVar9 + 1);
      uVar10 = puVar4[5];
      *DAT_0006f8d8 = (char)(uVar10 - 100);
      *puVar2 = 1;
      FUN_00040c88(3,DAT_0006f8b0,DAT_0006f8ac,0x3cba,DAT_0006f8dc,uVar10 - 100 & 0xff,
                   uVar9 + 1 & 0xff,uVar8 & 0xff,uVar7 & 0xff,uVar11 & 0xff,uVar12 & 0xff);
    }
  }
  return;
}

