// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 0x4a 处的操作。
// rea decompile_all
// name: FUN_10062eec
// address: 0x10062eec
// body: available
// range: 0x10062eec-0x10062fad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10062eec(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1 * 0x100 + 4;
  iVar4 = *(int *)(DAT_10062fb0 + param_1 * 4);
  cVar1 = *(char *)(iVar4 + 0x4a);
  if (cVar1 == '\x01') {
    FUN_10048a28(0x20f,iVar5,0xff);
    FUN_100611d4(param_1,*(undefined1 *)(iVar4 + 0x98),*(undefined4 *)(iVar4 + 0x68));
    FUN_1005fd94(param_1);
  }
  else {
    if (cVar1 == '\x02') {
      uVar3 = 0x210;
    }
    else {
      if (cVar1 != '\x03') goto LAB_10062f9c;
      *(undefined1 *)(iVar4 + 0x97) = *(undefined1 *)(iVar4 + 0x39);
      cVar1 = *(char *)(iVar4 + 0x38);
      *(char *)(iVar4 + 0x98) = cVar1;
      if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
        uVar2 = FUN_1003b34a(*(undefined2 *)(iVar4 + 0x8a),0xa90);
        *(undefined2 *)(iVar4 + 0x8a) = uVar2;
      }
      if ((*(char *)(iVar4 + 0x97) == '\x02') || (*(char *)(iVar4 + 0x97) == '\x03')) {
        uVar2 = FUN_1003b34a(*(undefined2 *)(iVar4 + 0x8e),0xa90);
        *(undefined2 *)(iVar4 + 0x8e) = uVar2;
      }
      FUN_100611d4(param_1,*(undefined1 *)(iVar4 + 0x98),*(undefined4 *)(iVar4 + 0x68));
      FUN_1005fd94(param_1);
      uVar3 = 0x211;
    }
    FUN_10048a28(uVar3,iVar5,0xff);
  }
LAB_10062f9c:
  *(undefined1 *)(iVar4 + 0x4a) = 0;
  *(undefined4 *)(iVar4 + 0x38) = 0;
  *(undefined4 *)(iVar4 + 0x3c) = 0;
  *(undefined4 *)(iVar4 + 0x40) = 0;
  *(undefined4 *)(iVar4 + 0x44) = 0;
  return;
}

