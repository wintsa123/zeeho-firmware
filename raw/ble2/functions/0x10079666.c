// 功能：功能未能确认；反编译遇到无效指令，控制流可能截断。
// rea decompile_all
// name: FUN_10079666
// address: 0x10079666
// body: available
// range: 0x100783e4-0x100783ed inclusive
// range: 0x10079666-0x10079803 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10079666(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  ushort uVar5;
  short sVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint extraout_r2;
  undefined1 uVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  int unaff_r7;
  bool bVar13;
  undefined1 uVar14;
  
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) >> 3;
  *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) >> 3;
  *(byte *)((int)param_1 + 0x1a) = *(byte *)((int)param_1 + 0x1a) >> 3;
  iVar10 = DAT_10079808;
  uVar12 = (uint)*(byte *)(DAT_10079808 + 0x101);
  bVar13 = 0xd < (uVar12 - *(byte *)(DAT_10079808 + 0x100) & 0xf);
  puVar7 = (undefined4 *)(DAT_10079808 + uVar12 * 0x10);
  *puVar7 = param_1[1];
  puVar7[2] = param_1[5];
  puVar7[1] = *param_1;
  iVar4 = DAT_10079804;
  *(undefined1 *)(puVar7 + 3) = 1;
  puVar11 = (ushort *)(iVar4 + uVar12 * 0x10);
  puVar11[1] = *(ushort *)(param_1 + 1);
  puVar11[2] = (ushort)((uint)param_1[1] >> 0x10) & 0xfff;
  puVar11[3] = 0x270 - *(short *)(param_1 + 2);
  uVar8 = param_1[4];
  if (uVar8 < 0x8000) {
    uVar5 = (ushort)(uVar8 + 1 >> 1);
  }
  else {
    uVar5 = (ushort)((uVar8 + 0x271) / 0x271) | 0x8000;
  }
  puVar11[5] = uVar5;
  puVar11[6] = *(ushort *)((int)param_1 + 0x19);
  uVar8 = puVar11[7] & 0xffffe0ff;
  puVar11[7] = (ushort)uVar8 | (ushort)*(byte *)((int)param_1 + 0x1b) << 8;
  if (*(char *)((int)param_1 + 0x1d) == '\0') {
    puVar11[4] = (ushort)((uint)*DAT_1007980c + (uint)*(byte *)(param_1 + 7) * 0x94 >> 2);
    if (*(char *)(param_1 + 8) == '\0') {
      uVar14 = 0;
      uVar1 = *(undefined1 *)((int)param_1 + 0x1e);
      uVar2 = *(undefined1 *)(param_1 + 6);
      uVar9 = 0;
    }
    else {
      uVar14 = *(undefined1 *)((int)param_1 + 0x1f);
      uVar1 = *(undefined1 *)((int)param_1 + 0x1e);
      uVar9 = *(undefined1 *)((int)param_1 + 0x21);
      uVar2 = *(undefined1 *)(param_1 + 6);
    }
    FUN_10079634(uVar12,uVar2,bVar13,uVar9,uVar1,uVar14,*(char *)(param_1 + 8) != '\0',0,2);
    uVar8 = extraout_r2;
  }
  if (*(char *)((int)param_1 + 0x1d) == '\x01') {
    cVar3 = *(char *)((int)param_1 + 0x1e);
    if ((cVar3 == '\x02') || (cVar3 == '\x04')) {
      uVar5 = (ushort)*(byte *)((int)param_1 + 0x1f);
    }
    else {
      uVar5 = 0;
    }
    puVar11[4] = (ushort)((uint)*DAT_10079810 + (uint)*(byte *)(param_1 + 7) * 0x60 >> 2);
    puVar11[7] = puVar11[7] & 0xfffc | uVar5;
    uVar8 = (uint)(cVar3 == '\x01');
    if ((cVar3 == '\x02') || (cVar3 == '\x04')) {
      sVar6 = 1;
    }
    else {
      sVar6 = 0;
    }
    *puVar11 = (ushort)*(byte *)(param_1 + 6) << 0xb | (ushort)bVar13 << 10 |
               (ushort)(cVar3 == '\x03') << 9 | (ushort)(cVar3 == '\x01') << 8 |
               (ushort)(cVar3 == '\x02') << 7 | sVar6 << 6 | 1;
  }
  _DAT_40000110 = uVar12 | 0x80000000;
  *(byte *)(iVar10 + 0x101) = *(char *)(iVar10 + 0x101) + 1U & 0xf;
  *(char *)(iVar10 + 0x102) = *(char *)(iVar10 + 0x102) + '\x01';
  iVar4 = DAT_1007586c;
  iVar10 = *(int *)(unaff_r7 + 0x5c);
  *(undefined2 *)(unaff_r7 + iVar10) = 0x200;
  *(char *)(uVar8 + 0xd) = (char)iVar10;
  _DAT_00000088 = uVar8;
  *(char *)(iVar4 + 0x19) = (char)uVar8;
  uRam0000020e = (short)_DAT_0000003c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

