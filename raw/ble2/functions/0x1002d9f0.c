// 功能：功能未能确认；反编译遇到无效指令，控制流可能截断。
// rea decompile_all
// name: FUN_1002d9f0
// address: 0x1002d9f0
// body: available
// range: 0x1002d9f0-0x1002d9fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002d9f0(int param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined1 *unaff_r4;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  uint unaff_r6;
  uint uVar15;
  int unaff_r7;
  undefined4 uVar16;
  undefined4 uVar17;
  
  iVar13 = *(int *)(unaff_r4 + 4);
  *unaff_r4 = (char)param_1;
  *(char *)(iVar13 + 0x1d) = (char)unaff_r7;
  unaff_r4[9] = (char)iVar13;
  unaff_r4[0xc] = (char)param_1;
  *(undefined1 **)(unaff_r6 + 0x14) = unaff_r4;
  *(char *)(unaff_r6 + 0x15) = (char)unaff_r4;
  uRam00000014 = unaff_r6 >> 0x15;
  cVar2 = *(char *)((uint)*(byte *)(param_2 + 1) + param_1);
  bVar1 = *(byte *)(param_2 + 1);
  uVar10 = (uint)bVar1;
  *(int *)(uVar10 + 0x10) = (int)cVar2;
  *(byte *)(uVar10 + 0x19) = bVar1;
  *(char *)(uVar10 + 0x10) = cVar2;
  DAT_62726172 = (undefined1)param_2;
  *(undefined1 *)(unaff_r7 + 1) = DAT_62726172;
  uVar10 = (uint)*(byte *)(param_2 + 1);
  *(int *)(uVar10 + 0x20) = (int)cVar2;
  DAT_62726176 = (undefined1)uRam00000014;
  *(undefined1 *)(uVar10 + 0x11) = DAT_62726172;
  *(undefined4 *)(uVar10 + 0x40) = 0x20;
  *(undefined4 *)(uVar10 + 0x40) = 0x2c;
  _DAT_00000060 = 0x2c;
  uVar10 = (uint)*(byte *)(param_2 + 1);
  *(int *)(uVar10 + 0x20) = (int)_DAT_62726191;
  *(uint *)(uVar10 + 0x44) = param_2;
  *(undefined1 *)(uVar10 + 9) = DAT_62726172;
  *(undefined4 *)(*(byte *)(param_2 + 1) + 0x20) = 0x76;
  iVar13 = CONCAT22(uRam000000a2,_DAT_000000a0);
  _DAT_00000080 = 0x62726165;
  uVar10 = param_2 >> 8;
  bVar1 = *(byte *)(param_2 + 1);
  *(undefined4 *)(bVar1 + 0x50) = 0x74;
  *(undefined4 *)(iVar13 + 0x34) = 0x74;
  uVar3 = (undefined1)(param_2 >> 8);
  *(undefined1 *)(bVar1 + 1) = uVar3;
  iVar13 = _DAT_62726179;
  uVar16 = *(undefined4 *)(uVar10 + 100);
  *(undefined1 *)(_DAT_62726179 + 8) = 0x74;
  *(undefined1 *)(iVar13 + 1) = uVar3;
  *(char *)(uVar10 + 9) = (char)uVar16;
  *(undefined4 *)(*(byte *)(param_2 + 1) + 0x60) = 0x74;
  _DAT_627261b9 = 0x62726165;
  uVar10 = *(uint *)(uVar10 + 0x74);
  uVar11 = (uint)bRam62726166;
  *(undefined4 *)(uVar11 + 0x70) = 0x73;
  *(undefined1 *)(uVar11 + 0x11) = 0x13;
  iVar13 = iRam62726199;
  *(undefined4 *)(iRam62726199 + 0x20) = *(undefined4 *)(uVar11 + 0x40);
  *(int *)(iVar13 + 0x54) = iVar13;
  uRam00000357 = uVar10;
  *(undefined1 *)(iVar13 + 0x10) = 0x76;
  uVar11 = (uint)bRam62726166;
  *(uint *)(uVar11 + 0x70) = (uint)bRam62726165;
  uVar3 = (undefined1)(uVar10 >> 8);
  *(undefined1 *)(uVar11 + 0x11) = uVar3;
  iVar13 = iRam62726199;
  *(undefined4 *)(iRam62726199 + 0x20) = *(undefined4 *)(uVar11 + 0x40);
  *(int *)(iVar13 + 0x54) = iVar13;
  *(uint *)((uVar10 >> 8) + 0x44) = uVar10;
  *(undefined1 *)(iVar13 + 8) = 0x76;
  *(undefined1 *)(iVar13 + 0xd) = uVar3;
  puVar12 = puRam627261d9;
  iVar13 = iRam627261a9;
  *(undefined4 *)(puRam627261d9 + 0x20) = 0x74;
  *(undefined1 **)(iVar13 + 0x54) = puVar12;
  *puVar12 = 0x74;
  *(uint *)(iVar13 + 0x44) = uVar10;
  *(uint *)(*(byte *)(uVar10 + 1) + 0x34) = uVar10;
  uVar11 = (uint)bRam62726166;
  *(undefined4 *)(uVar11 + 0x30) = 0;
  uVar16 = CONCAT22(_DAT_000000a0,_DAT_0000009e);
  uVar15 = *(uint *)(uVar11 + 0x14);
  iVar13 = *(int *)(uVar15 + 0x54);
  *(undefined4 *)(uVar11 + 0x14) = 0x3a;
  *(int *)(uVar15 + 0x24) = iVar13;
  uVar9 = *(undefined4 *)(*(int *)(*(int *)(uVar15 + 100) + 0x74) + 0x34);
  uVar14 = uVar10 >> 8;
  uVar11 = (uint)*(byte *)(iVar13 + 1);
  *(undefined1 *)(uVar11 + 8) = 0x79;
  *(undefined1 *)(uVar11 + 5) = uVar3;
  *(uint *)(uVar15 + 0x54) = uVar14;
  *(char *)(uVar15 + 0x11) = (char)uVar9;
  *(undefined1 *)(uVar11 + 0x14) = 0x79;
  *(undefined4 *)(uVar14 + 0x14) = uVar16;
  bVar1 = *(byte *)(uVar10 + 1);
  *(undefined1 *)(bVar1 + 8) = 100;
  *(byte *)(uVar14 + 0x11) = bVar1;
  uVar17 = *(undefined4 *)(*(int *)(uVar14 + 0x54) + 100);
  uVar14 = (uint)*(byte *)(uVar15 + 1);
  *(undefined1 *)((uVar10 >> 8) + 0x11) = uVar8;
  *(uint *)((uVar10 >> 8) + 100) = uVar10;
  *(undefined1 *)(uVar15 + 0xd) = uVar5;
  uVar16 = *(undefined4 *)(uVar15 + 0x14);
  *(undefined4 *)(uVar14 + 0x30) = 0x79;
  uVar11 = *(uint *)(uVar14 + 0x44);
  *(undefined1 *)(uVar14 + 0xc) = 0x79;
  *(uint *)(uVar15 + 0x14) = uVar14;
  *(undefined1 *)(uVar15 + 0x11) = uVar5;
  bVar1 = *(byte *)(uVar15 + 1);
  *(undefined1 *)(bVar1 + 8) = 0x79;
  *(undefined1 *)(uVar15 + 0xd) = uVar4;
  *(undefined4 *)(bVar1 + 0x14) = uVar16;
  *(uint *)(uVar15 + 0x54) = uVar10;
  uVar4 = (undefined1)uVar16;
  *(undefined1 *)(uVar15 + 0x15) = uVar4;
  *(byte *)((uVar11 >> 8) + 0x11) = bVar1;
  uVar14 = uVar11 >> 8;
  bVar1 = *(byte *)(uVar15 + 1);
  *(undefined1 *)(uVar14 + 0x11) = uVar8;
  *(uint *)(uVar14 + 100) = uVar11;
  uVar5 = (undefined1)uVar10;
  *(undefined1 *)(uVar15 + 0xd) = uVar5;
  uVar9 = *(undefined4 *)(uVar15 + 0x14);
  *(undefined1 *)(bVar1 + 8) = 0x79;
  *(undefined1 *)(bVar1 + 1) = uVar6;
  *(undefined1 *)(uVar14 + 9) = uVar8;
  uVar10 = (uint)*(byte *)(uVar15 + 1);
  *(undefined1 *)(uVar10 + 8) = 0x79;
  *(undefined1 *)(uVar15 + 0xd) = (char)uVar9;
  *(uint *)(uVar15 + 0x54) = uVar11;
  uVar16 = *(undefined4 *)(uVar15 + 0x74);
  *(char *)(uVar15 + 0x11) = (char)uVar11;
  *(undefined1 *)(uVar10 + 8) = uVar7;
  uVar6 = (undefined1)(uVar11 >> 8);
  *(undefined1 *)(uVar10 + 0xd) = uVar6;
  iVar13 = *(int *)(uVar15 + 0x44);
  *(undefined4 *)(uVar15 + 0x54) = uVar9;
  *(uint *)(iVar13 + 0x44) = uVar15;
  uVar7 = (undefined1)uVar16;
  *(undefined1 *)((uVar15 >> 0x15) + 0xc) = uVar7;
  *(undefined4 *)(iVar13 + 0x54) = uVar9;
  *(undefined4 *)(uVar15 + 0x54) = uVar9;
  *(uint *)(uVar15 + 0x54) = uVar11;
  *(char *)(uVar15 + 0x15) = (char)uVar9;
  *(char *)(iVar13 + 0x11) = (char)(uVar15 >> 0x15);
  *(undefined1 *)(*(byte *)(uVar11 + 1) + 0x14) = 0x74;
  iVar13 = _DAT_00000084;
  _DAT_00000044 = uVar15;
  *(uint *)(uVar15 + 0x54) = uVar15;
  bVar1 = *(byte *)(iVar13 + 1);
  puVar12 = (undefined1 *)(uint)bVar1;
  puVar12[0x18] = 0;
  iVar13 = *(int *)(puVar12 + 4);
  *puVar12 = 0;
  uVar8 = (undefined1)uVar17;
  *(undefined1 *)(iVar13 + 0x1d) = uVar8;
  puVar12[9] = (char)iVar13;
  puVar12[0xc] = 0;
  *(undefined1 **)(uVar15 + 0x14) = puVar12;
  *(byte *)(uVar15 + 0x15) = bVar1;
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

