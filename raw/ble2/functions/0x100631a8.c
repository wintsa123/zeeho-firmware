// 功能：功能未能确认；可见将 0 写入 iVar5 偏移 0x4e 处的操作。
// rea decompile_all
// name: FUN_100631a8
// address: 0x100631a8
// body: available
// range: 0x100631a8-0x1006330b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100631a8(int param_1)

{
  ushort *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  undefined2 local_38 [2];
  short local_34 [2];
  short local_30 [2];
  undefined4 local_2c;
  
  cVar7 = '\0';
  iVar5 = *(int *)(DAT_1006330c + param_1 * 4);
  puVar6 = (uint *)(iVar5 + 0x48);
  uVar9 = (*(byte *)(DAT_10063310 + 2) + 2) * (uint)*(byte *)(iVar5 + 0x56) & 0xff;
  local_38[0] = 0;
  local_30[0] = (ushort)*(byte *)(iVar5 + 0x56) * ((ushort)*(byte *)(DAT_10063310 + 2) * 6 + 0x21) +
                *DAT_10063314;
  local_34[0] = 0;
  uVar2 = FUN_1005f814();
  *(undefined1 *)(iVar5 + 0x5b) = uVar2;
  *(undefined2 *)(iVar5 + 0x4e) = 0;
  *puVar6 = 0;
  local_38[0] = *(undefined2 *)(iVar5 + 0x52);
  local_34[0] = *(short *)(iVar5 + 0x54);
  local_2c = 0;
  iVar3 = FUN_100635e0(param_1,uVar9,7,0,(*(byte *)(iVar5 + 0x4c) & 0x7f) >> 6,0,local_30,local_38,
                       local_34,0);
  *puVar6 = iVar3 + *puVar6;
  FUN_1003c2ec(param_1,*(undefined1 *)(iVar5 + 0x5b));
  iVar3 = DAT_1006331c;
  puVar1 = DAT_10063318;
  iVar4 = (uint)*DAT_10063318 + param_1 * 0x94 + DAT_1006331c;
  *(ushort *)(iVar4 + 6) = *(ushort *)(iVar4 + 6) & 0xffcf | (ushort)*(byte *)(iVar5 + 0x59) << 4;
  *(short *)((uint)*puVar1 + param_1 * 0x94 + iVar3 + 0x44) =
       (short)((uint)*DAT_10063320 + uVar9 * 0x10 >> 2);
  while( true ) {
    cVar7 = cVar7 + '\x01';
    if (local_34[0] == 0) break;
    uVar8 = (uint)(byte)((*(char *)(DAT_10063310 + 2) + '\x02') * *(char *)(iVar5 + 0x56) + cVar7);
    iVar3 = FUN_100635e0(param_1,uVar8,7,0,0,local_2c,local_30,local_38,local_34,0);
    *puVar6 = iVar3 + *puVar6;
    FUN_1003cdd4(uVar9,(uint)*DAT_10063320 + uVar8 * 0x10 >> 2);
    uVar9 = uVar8;
  }
  *(char *)(iVar5 + 0x5c) = cVar7;
  uVar9 = *puVar6 * 2 + 0x140;
  if (uVar9 < 0x273) {
    uVar9 = 0x272;
  }
  *(uint *)(*(int *)(DAT_1006330c + param_1 * 4) + 0x14) = uVar9;
  FUN_1003c7a8(param_1,*puVar6 / 0x271 + 1 & 0xffff);
  return;
}

