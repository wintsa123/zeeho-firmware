// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_100740c8
// address: 0x100740c8
// body: available
// range: 0x100740c8-0x100741f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100740c8(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_30;
  
  local_30 = 0;
  uVar1 = *(ushort *)(param_1 + 4);
  uVar8 = (uint)uVar1;
  if (param_2 == 0) {
    uVar2 = *(ushort *)(param_1 + 6);
  }
  else {
    uVar2 = *(ushort *)(param_1 + 8);
  }
  uVar7 = (uint)uVar2;
  if ((uVar8 != 0) && (uVar7 != 0)) {
    uVar6 = (uint)*(ushort *)(param_1 + 10);
    if (uVar6 <= *(ushort *)(param_1 + 0xc)) {
      uVar9 = *(ushort *)(param_1 + 0xc) - uVar6 & 0xffff;
      puVar5 = (undefined4 *)*DAT_100741f8;
      while( true ) {
        if ((puVar5 == (undefined4 *)0x0) || (*(ushort *)(param_1 + 0xc) < uVar6))
        goto LAB_100741de;
        if (*(short *)(puVar5 + 4) == *(short *)(param_1 + 0xe)) goto LAB_100741d4;
        uVar10 = ((uint)*(byte *)(puVar5 + 5) + (uint)*(byte *)(param_1 + 0x12)) *
                 (uint)(*(short *)((int)puVar5 + 0x12) != *(short *)(param_1 + 0x10)) & 0xff;
        uVar2 = uVar1;
        if (uVar8 <= *(ushort *)(puVar5 + 2)) {
          uVar2 = *(ushort *)(puVar5 + 2);
        }
        uVar11 = (uint)uVar2;
        uVar2 = FUN_1003b38a(uVar8);
        uVar3 = (uint)uVar2;
        if (uVar3 < uVar7 + uVar10 + (uint)*(ushort *)(puVar5 + 3)) break;
        uVar4 = ((*(ushort *)((int)puVar5 + 10) + uVar3) - uVar10) -
                (uVar6 - uVar3 * (uVar6 / uVar3));
        uVar4 = uVar4 - uVar3 * (uVar4 / uVar3) & 0xffff;
        uVar10 = uVar10 * 2 + -1 + *(ushort *)(puVar5 + 3) + uVar4;
        uVar10 = uVar10 - uVar3 * (uVar10 / uVar3) & 0xffff;
        if ((uVar11 == uVar3 * (uVar11 / uVar3)) || (uVar11 * 2 == uVar3 * ((uVar11 * 2) / uVar3)))
        {
          if (((uVar7 - 1 & 0xffff) < uVar4) && (uVar4 <= uVar10)) {
            if (uVar4 < uVar9 + uVar7) {
              uVar9 = uVar4 - uVar7 & 0xffff;
            }
            goto LAB_100741d4;
          }
          uVar6 = uVar6 + uVar10 + 1 & 0xffff;
          if (uVar8 <= uVar6 + uVar7) {
            uVar6 = uVar8;
            goto LAB_100741de;
          }
          uVar9 = (uVar8 - uVar7) - uVar6 & 0xffff;
          puVar5 = (undefined4 *)*DAT_100741f8;
        }
        else {
LAB_100741d4:
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      local_30 = 3;
LAB_100741de:
      if (*(ushort *)(param_1 + 0xc) < uVar6) {
        return 3;
      }
      *(short *)(param_1 + 10) = (short)uVar6;
      *(short *)(param_1 + 0xc) = (short)uVar6 + (short)uVar9;
      return local_30;
    }
  }
  return 1;
}

