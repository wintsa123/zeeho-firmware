// 功能：功能未能确认；可见将 0 写入 *DAT_0006f6e0 的操作。
// rea decompile_all
// name: FUN_0006f570
// address: 0x6f570
// body: available
// range: 0x6f570-0x6f6d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006f570(void)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  ushort uVar4;
  int iVar5;
  char cVar6;
  char local_9 [5];
  
  local_9[0] = '\0';
  FUN_000581a0(0x7f,local_9);
  iVar5 = DAT_0006f6d4;
  if ((*(char *)(DAT_0006f6d4 + 0x21b) != local_9[0]) ||
     ((*(byte *)(DAT_0006f6d4 + 0x21a) & 1) == 0)) {
    cVar6 = local_9[0];
    if (2 < (byte)(local_9[0] - 1U)) {
      cVar6 = '\0';
    }
    *(char *)(DAT_0006f6d4 + 0x21b) = cVar6;
    *(byte *)(iVar5 + 0x21a) = *(byte *)(iVar5 + 0x21a) | 1;
    FUN_0004bcb0(0xe,iVar5 + 500);
  }
  if (*DAT_0006f6d8 == '\0') {
    *DAT_0006f6e0 = 0;
  }
  else if ((byte)(*DAT_0006f6dc + 1) < 10) {
    *DAT_0006f6dc = *DAT_0006f6dc + 1;
  }
  else {
    *DAT_0006f6dc = 0;
    uVar4 = FUN_0005d668(2);
    *DAT_0006f6e8 = (short)((ulonglong)DAT_0006f6e4 * (ulonglong)(uint)uVar4 >> 0x25);
    *(bool *)DAT_0006f6ec = 99 < uVar4;
    if ((*DAT_0006f6f0 & 1) == 0) {
      FUN_000581a0(0x7f,local_9);
    }
    else {
      local_9[0] = '\0';
    }
    *DAT_0006f6f4 = local_9[0];
    iVar5 = FUN_00063770();
    *(bool *)DAT_0006f6f8 = iVar5 != 0;
    puVar3 = DAT_0006f700;
    piVar2 = DAT_0006f6fc;
    *DAT_0006f700 = *DAT_0006f6fc != 0;
    if ((char)piVar2[1] == '\0') {
      bVar1 = *DAT_0006f704;
      *DAT_0006f704 = bVar1 + 1;
      if (0x32 < (byte)(bVar1 + 1)) {
        *puVar3 = 0;
      }
    }
    else {
      *DAT_0006f704 = 0;
    }
    iVar5 = DAT_0006f6d4;
    bVar1 = *(byte *)(DAT_0006f6d4 + 0x21a);
    *DAT_0006f708 = (char)((bVar1 & 3) >> 1);
    *DAT_0006f70c = *(undefined2 *)(iVar5 + 0x21c);
    *DAT_0006f710 = bVar1 & 1;
    *DAT_0006f714 = *(undefined1 *)(iVar5 + 0x21b);
    FUN_00059930();
    iVar5 = (int)*DAT_0006f718;
    if (iVar5 < 0) {
      *DAT_0006f71c = 0;
    }
    else if (iVar5 < 0x2711) {
      *DAT_0006f71c =
           (short)((longlong)(int)DAT_0006f6e4 * (longlong)iVar5 >> 0x25) - (*DAT_0006f718 >> 0xf);
    }
    else {
      *DAT_0006f71c = 100;
    }
    *DAT_0006f6e0 = 1;
  }
  return;
}

