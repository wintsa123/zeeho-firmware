// 功能：功能未能确认；反编译遇到无效指令，控制流可能截断。
// rea decompile_all
// name: FUN_1002da98
// address: 0x1002da98
// body: available
// range: 0x1002da98-0x1002db03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002da98(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  byte *unaff_r6;
  uint uVar14;
  
  uVar9 = (uint)unaff_r6[1];
  *(undefined4 *)(uVar9 + 0x70) = 0x73;
  *(char *)(uVar9 + 0x11) = (char)((uint)unaff_r6 >> 0x15);
  iVar10 = *(int *)(unaff_r6 + 0x34);
  *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(uVar9 + 0x40);
  *(int *)(iVar10 + 0x54) = iVar10;
  *(uint *)(((uint)unaff_r6 >> 0x15) + 0x44) = param_2;
  *(undefined1 *)(iVar10 + 0x10) = 0x76;
  uVar9 = (uint)unaff_r6[1];
  *(uint *)(uVar9 + 0x70) = (uint)*unaff_r6;
  uVar2 = (undefined1)(param_2 >> 8);
  *(undefined1 *)(uVar9 + 0x11) = uVar2;
  iVar10 = *(int *)(unaff_r6 + 0x34);
  *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(uVar9 + 0x40);
  *(int *)(iVar10 + 0x54) = iVar10;
  *(uint *)((param_2 >> 8) + 0x44) = param_2;
  *(undefined1 *)(iVar10 + 8) = 0x76;
  *(undefined1 *)(iVar10 + 0xd) = uVar2;
  iVar10 = *(int *)(unaff_r6 + 0x44);
  puVar11 = *(undefined1 **)(unaff_r6 + 0x74);
  *(undefined4 *)(puVar11 + 0x20) = 0x74;
  *(undefined1 **)(iVar10 + 0x54) = puVar11;
  *puVar11 = 0x74;
  *(uint *)(iVar10 + 0x44) = param_2;
  *(uint *)(*(byte *)(param_2 + 1) + 0x34) = param_2;
  uVar9 = (uint)unaff_r6[1];
  *(uint *)(uVar9 + 0x30) = param_4 >> 0x15;
  uVar8 = _DAT_0000009e;
  uVar14 = *(uint *)(uVar9 + 0x14);
  iVar10 = *(int *)(uVar14 + 0x54);
  *(undefined4 *)(uVar9 + 0x14) = 0x3a;
  *(int *)(uVar14 + 0x24) = iVar10;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)(uVar14 + 100) + 0x74) + 0x34);
  uVar13 = param_2 >> 8;
  uVar9 = (uint)*(byte *)(iVar10 + 1);
  *(undefined1 *)(uVar9 + 8) = 0x79;
  *(undefined1 *)(uVar9 + 5) = uVar2;
  *(uint *)(uVar14 + 0x54) = uVar13;
  *(char *)(uVar14 + 0x11) = (char)uVar7;
  *(undefined1 *)(uVar9 + 0x14) = 0x79;
  *(undefined4 *)(uVar13 + 0x14) = uVar8;
  bVar1 = *(byte *)(param_2 + 1);
  *(undefined1 *)(bVar1 + 8) = 100;
  *(byte *)(uVar13 + 0x11) = bVar1;
  uVar12 = (uint)*(byte *)(uVar14 + 1);
  uVar2 = (undefined1)*(undefined4 *)(*(int *)(uVar13 + 0x54) + 100);
  *(undefined1 *)((param_2 >> 8) + 0x11) = uVar2;
  *(uint *)((param_2 >> 8) + 100) = param_2;
  uVar3 = (undefined1)param_2;
  *(undefined1 *)(uVar14 + 0xd) = uVar3;
  uVar8 = *(undefined4 *)(uVar14 + 0x14);
  *(undefined4 *)(uVar12 + 0x30) = 0x79;
  uVar9 = *(uint *)(uVar12 + 0x44);
  *(undefined1 *)(uVar12 + 0xc) = 0x79;
  *(uint *)(uVar14 + 0x14) = uVar12;
  *(undefined1 *)(uVar14 + 0x11) = uVar3;
  bVar1 = *(byte *)(uVar14 + 1);
  *(undefined1 *)(bVar1 + 8) = 0x79;
  *(undefined1 *)(uVar14 + 0xd) = uVar4;
  *(undefined4 *)(bVar1 + 0x14) = uVar8;
  *(uint *)(uVar14 + 0x54) = param_2;
  uVar4 = (undefined1)uVar8;
  *(undefined1 *)(uVar14 + 0x15) = uVar4;
  *(byte *)((uVar9 >> 8) + 0x11) = bVar1;
  uVar12 = uVar9 >> 8;
  bVar1 = *(byte *)(uVar14 + 1);
  *(undefined1 *)(uVar12 + 0x11) = uVar2;
  *(uint *)(uVar12 + 100) = uVar9;
  *(undefined1 *)(uVar14 + 0xd) = uVar3;
  uVar7 = *(undefined4 *)(uVar14 + 0x14);
  *(undefined1 *)(bVar1 + 8) = 0x79;
  *(undefined1 *)(bVar1 + 1) = uVar5;
  *(undefined1 *)(uVar12 + 9) = uVar2;
  uVar12 = (uint)*(byte *)(uVar14 + 1);
  *(undefined1 *)(uVar12 + 8) = 0x79;
  *(undefined1 *)(uVar14 + 0xd) = (char)uVar7;
  *(uint *)(uVar14 + 0x54) = uVar9;
  uVar8 = *(undefined4 *)(uVar14 + 0x74);
  *(char *)(uVar14 + 0x11) = (char)uVar9;
  *(undefined1 *)(uVar12 + 8) = uVar6;
  uVar5 = (undefined1)(uVar9 >> 8);
  *(undefined1 *)(uVar12 + 0xd) = uVar5;
  iVar10 = *(int *)(uVar14 + 0x44);
  *(undefined4 *)(uVar14 + 0x54) = uVar7;
  *(uint *)(iVar10 + 0x44) = uVar14;
  uVar6 = (undefined1)uVar8;
  *(undefined1 *)((uVar14 >> 0x15) + 0xc) = uVar6;
  *(undefined4 *)(iVar10 + 0x54) = uVar7;
  *(undefined4 *)(uVar14 + 0x54) = uVar7;
  *(uint *)(uVar14 + 0x54) = uVar9;
  *(char *)(uVar14 + 0x15) = (char)uVar7;
  *(char *)(iVar10 + 0x11) = (char)(uVar14 >> 0x15);
  *(undefined1 *)(*(byte *)(uVar9 + 1) + 0x14) = 0x74;
  iVar10 = _DAT_00000084;
  _DAT_00000044 = uVar14;
  *(uint *)(uVar14 + 0x54) = uVar14;
  bVar1 = *(byte *)(iVar10 + 1);
  puVar11 = (undefined1 *)(uint)bVar1;
  puVar11[0x18] = 0;
  iVar10 = *(int *)(puVar11 + 4);
  *puVar11 = 0;
  *(undefined1 *)(iVar10 + 0x1d) = uVar2;
  puVar11[9] = (char)iVar10;
  puVar11[0xc] = 0;
  *(undefined1 **)(uVar14 + 0x14) = puVar11;
  *(byte *)(uVar14 + 0x15) = bVar1;
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

