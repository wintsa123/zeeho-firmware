// 功能：功能未能确认；可见将 5 写入 iVar4 偏移 0x37 处的操作。
// rea decompile_all
// name: FUN_1004fdd8
// address: 0x1004fdd8
// body: available
// range: 0x1004fdd8-0x1004fe15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x1004b5dc) */
/* WARNING: Removing unreachable block (ram,0x1004b5e2) */

void FUN_1004fdd8(uint param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(DAT_1004fe18 + (param_1 >> 8) * 4);
  *(undefined1 *)(iVar4 + 0x37) = 5;
  if (*(char *)(iVar4 + 0x21c) != '\0') {
    *(undefined1 *)(iVar4 + 0x181) = 1;
  }
  if (*(char *)(iVar4 + 0x2ab) != '\0') {
    FUN_1003bb70(param_1);
  }
  FUN_1004fd80(param_1 >> 8,5);
  iVar4 = *(int *)(DAT_1004b668 + (param_1 >> 8) * 4);
  *(undefined1 *)(iVar4 + 0x17a) = 0;
  *(undefined1 *)(iVar4 + 0x21c) = 1;
  if (((*(char *)(iVar4 + 0x2b5) != '\0') && (iVar1 = FUN_1004a098(param_1), iVar1 != 0)) &&
     (*(char *)(iVar4 + 0x2c1) == '\0')) {
    puVar2 = (undefined1 *)FUN_100489c0(0x1103,0,6,4);
    *puVar2 = 5;
    *(short *)(puVar2 + 2) = (short)(param_1 >> 8) + 0x80;
    FUN_10046b9c();
  }
  *(undefined1 *)(iVar4 + 0x2b5) = 0;
  if (*(char *)(iVar4 + 0x2ac) == '\0') {
    FUN_1004a444(param_1,5);
    return;
  }
  uVar5 = param_1 >> 8;
  iVar1 = *(int *)(DAT_1004b1c8 + uVar5 * 4);
  iVar4 = thunk_FUN_10039142(iVar1 + 0x54,0x2a);
  if (iVar4 == 0) {
    *(undefined1 *)(iVar1 + 0x2ac) = 0;
    *(undefined1 *)(iVar1 + 0x2af) = 0;
    FUN_1004a444(param_1,0);
    return;
  }
  FUN_1005145c(uVar5);
  FUN_100501e0(param_1);
  if (*(char *)(iVar1 + 0x43) == '\0') {
    if (*(char *)(iVar1 + 0x36) == '\x01') {
      uVar3 = 0x61;
    }
    else {
      uVar3 = 0x60;
    }
  }
  else {
    if (*(char *)(iVar1 + 0x2ab) == '\0') {
      FUN_1004ebea(uVar5,*(undefined1 *)(iVar1 + 0x36));
    }
    else {
      FUN_1006a514();
      FUN_1004ec02(uVar5,*(undefined1 *)(iVar1 + 0x36),iVar1 + 0x250);
    }
    if (*(char *)(iVar1 + 0x36) == '\x01') {
      uVar3 = 0x2b;
    }
    else {
      uVar3 = 0x2d;
    }
  }
  FUN_10048aac(param_1,uVar3);
  return;
}

