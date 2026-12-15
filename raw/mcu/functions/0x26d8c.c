// 功能：功能未能确认；可见将 0 写入 *DAT_00026f68 的操作。
// rea decompile_all
// name: FUN_00026d8c
// address: 0x26d8c
// body: available
// range: 0x26d8c-0x26f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00026d8c(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  ushort local_1a;
  
  iVar4 = DAT_00026f5c;
  iVar9 = *(int *)*DAT_00026f58;
  local_1a = 0;
  do {
    iVar8 = iVar4 + (uint)local_1a * 0x10;
    *(byte *)(iVar8 + 0xd) = *(byte *)(iVar8 + 0xd) & 0xfd;
    local_1a = local_1a + 1;
  } while (local_1a < 0x28);
  FUN_00026808(0,1);
  iVar4 = DAT_00026f5c;
  local_1a = 0;
  do {
    if ((*(byte *)(iVar4 + (uint)local_1a * 0x10 + 0xd) & 2) != 0) {
      FUN_0002670c(*(undefined4 *)(iVar4 + (uint)local_1a * 0x10));
      iVar8 = iVar4 + (uint)local_1a * 0x10;
      *(byte *)(iVar8 + 0xd) = *(byte *)(iVar8 + 0xd) & 0xfd;
    }
    iVar5 = DAT_00026f60;
    iVar8 = DAT_00026f5c;
    puVar2 = DAT_00026f58;
    local_1a = local_1a + 1;
  } while (local_1a < 0x28);
  local_1a = 0;
  do {
    uVar1 = *(ushort *)(*(int *)*puVar2 + (uint)local_1a * 0x28);
    FUN_0002791a(*(undefined1 *)(iVar5 + (uint)uVar1 * 4 + 2),0,0x10,iVar8 + (uint)local_1a * 0x10);
    *(ushort *)(iVar8 + (uint)local_1a * 0x10 + 4) = uVar1;
    *(uint *)(iVar8 + (uint)local_1a * 0x10) = iVar9 + (uint)local_1a * 0x28;
    iVar6 = DAT_00026f64;
    iVar4 = DAT_00026f60;
    puVar3 = DAT_00026f58;
    local_1a = local_1a + 1;
  } while (local_1a < 0x28);
  local_1a = 0;
  do {
    *(undefined2 *)(iVar6 + (uint)local_1a * 8) = 0;
    *(undefined1 *)(iVar6 + (uint)local_1a * 8 + 2) = 0;
    FUN_0002791a(*(undefined1 *)
                  (iVar4 + (uint)*(ushort *)(*(int *)*puVar3 + (uint)local_1a * 0x28) * 4 + 2),3,8,
                 iVar6 + (uint)local_1a * 8);
    puVar7 = DAT_00026f68;
    local_1a = local_1a + 1;
  } while (local_1a < 0x28);
  *DAT_00026f68 = 0;
  puVar7[1] = 7;
  puVar7[2] = 1;
  puVar7[3] = 1;
  puVar7[4] = 0;
  puVar7[5] = 1;
  *(undefined2 *)(puVar7 + 6) = 0x28;
  *DAT_00026f6c = 0;
  *DAT_00026f70 = 2;
  return;
}

