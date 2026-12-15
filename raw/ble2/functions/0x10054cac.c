// 功能：功能未能确认；可见对 *DAT_10054d8c 执行掩码为 0xfffffffe 的按位与操作。
// rea decompile_all
// name: FUN_10054cac
// address: 0x10054cac
// body: available
// range: 0x10054cac-0x10054d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10054cac(void)

{
  byte bVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  
  FUN_1003ac58(0);
  puVar7 = DAT_10054d88;
  *DAT_10054d88 = *DAT_10054d88 & 0x7fffffff | 0x80000000;
  do {
  } while ((int)*puVar7 < 0);
  *DAT_10054d8c = *DAT_10054d8c & 0xfffffffe;
  iVar4 = 0;
  do {
    *(uint *)(iVar4 * 0x20 + 0x40000610) = *(uint *)(iVar4 * 0x20 + 0x40000610) & 0xffffbfff;
    iVar3 = DAT_10054d94;
    puVar2 = DAT_10054d90;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  for (iVar4 = 0; uVar6 = (uint)*(byte *)(iVar3 + 5), iVar4 < (int)uVar6; iVar4 = iVar4 + 1) {
    FUN_1003da34(iVar4,0,((uint)*puVar2 + ((iVar4 + 1U) - uVar6 * ((iVar4 + 1U) / uVar6)) * 0x18 &
                         0x3ffff) >> 2);
    iVar5 = FUN_1003ac6c();
    FUN_1003d864(iVar4,*(undefined2 *)(iVar5 + 8));
    FUN_1003d9b8(iVar4,(uint)*DAT_10054d98 + iVar4 * 0x14 & 0xffff);
  }
  DAT_10054d88[10] = (uint)(*puVar2 >> 2);
  DAT_10054d88[3] = DAT_10054d9c;
  DAT_10054d88[5] = 0xffffffff;
  *puVar7 = 0xe0d;
  FUN_10058948(1);
  iVar4 = DAT_10054da0;
  puVar7 = DAT_10054d88 + 0x24;
  *(byte *)(DAT_10054da0 + 0x1ad) = (byte)*puVar7 & 0x7f;
  bVar1 = (byte)(*puVar7 >> 8) & 0x7f;
  *(byte *)(iVar4 + 0x1ae) = bVar1;
  *(byte *)(iVar4 + 0x1af) = bVar1 + 0x44;
  return;
}

