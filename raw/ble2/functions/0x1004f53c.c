// 功能：功能未能确认；可见将 2 写入 iVar9 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_1004f53c
// address: 0x1004f53c
// body: available
// range: 0x1004f0e0-0x1004f1eb inclusive
// range: 0x1004f53c-0x1004f553 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004f1e8 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004f53c(uint param_1)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint local_34 [4];
  
  FUN_10048c8c(0x605,param_1);
  uVar8 = param_1 >> 8;
  iVar9 = *(int *)(DAT_1004f1ec + uVar8 * 4);
  iVar7 = DAT_1004f1f0 + uVar8 * 0x34;
  uVar1 = *(ushort *)(DAT_1004f1f0 + uVar8 * 0x34);
  uVar4 = *(ushort *)(iVar7 + 2);
  local_34[0] = (*(byte *)(iVar7 + 8) & 3) >> 1;
  FUN_10052e60(uVar8,(uint)uVar4,uVar1,*(undefined2 *)(iVar7 + 4),*(undefined2 *)(iVar7 + 6));
  if ((*(ushort *)(iVar9 + 0x1c) != 0) && (*(ushort *)(iVar9 + 0x1c) < uVar1)) {
    FUN_10051840(uVar8,uVar1);
    if (*(char *)(iVar9 + 0x36) == '\0') {
      FUN_1004eb40(uVar8,uVar1);
    }
  }
  *(undefined1 *)(iVar9 + 0x3c) = 2;
  FUN_10050da0(local_34,uVar8);
  uVar8 = local_34[0];
  uVar5 = FUN_10057284();
  uVar3 = FUN_1004b79a((uVar4 & 0x7fff) << 1,uVar1 << 1,uVar5,uVar8,(*(byte *)(iVar7 + 8) & 3) >> 1)
  ;
  *(undefined2 *)(iVar7 + 0x26) = uVar3;
  *(ushort *)(iVar7 + 0x24) = uVar1 << 1;
  uVar3 = FUN_1003b37a((uint)*(ushort *)(iVar7 + 4) << 1,4);
  *(undefined2 *)(iVar7 + 0x28) = uVar3;
  *(short *)(iVar7 + 0x2a) = *(short *)(iVar7 + 4) << 2;
  uVar4 = (ushort)*(byte *)(iVar9 + 0x36);
  if (*(byte *)(iVar9 + 0x36) != 1) {
    uVar4 = 0;
  }
  *(ushort *)(iVar7 + 0x30) = uVar4;
  sVar2 = (short)(param_1 >> 8) + 0x80;
  *(short *)(iVar7 + 0x2c) = sVar2;
  *(short *)(iVar7 + 0x2e) = sVar2;
  *(undefined4 *)(iVar7 + 0x20) = 0;
  *(undefined1 *)(iVar7 + 0x32) = 0;
  FUN_1007424c(iVar7 + 0x1c);
  if (*(short *)(iVar7 + 0x10) != 0) {
    FUN_10048a28(0x61f,param_1);
  }
  puVar6 = (undefined1 *)FUN_100489c0(0x1103,0,0x14,8);
  *puVar6 = 0;
  *(short *)(puVar6 + 2) = sVar2;
  *(ushort *)(puVar6 + 6) = uVar1;
  puVar6[4] = *(undefined1 *)(iVar9 + 0x3c);
  FUN_10046b9c();
  FUN_10048aac(param_1,1);
  return;
}

