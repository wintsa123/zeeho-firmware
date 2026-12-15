// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2d 处的操作。
// rea decompile_all
// name: FUN_1001d4ec
// address: 0x1001d4ec
// body: available
// range: 0x1001d4ec-0x1001d5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_1001d4ec(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  char local_44 [2];
  char local_42;
  uint local_40;
  int local_38;
  undefined1 auStack_2c [32];
  
  uVar6 = 0;
  uVar2 = 0;
  *(undefined1 *)(param_1 + 0x2d) = 1;
  do {
    while( true ) {
      FUN_1001c8f8(param_1,uVar2,local_44,0);
      if (local_44[0] == '\0') {
        uVar6 = uVar6 + 1;
        if (*(char *)(param_1 + 0x16) != '\0') goto LAB_1001d512;
        FUN_1001c78c(param_1,local_40);
      }
      if (local_40 != 0xffffffff) break;
      uVar2 = 0;
    }
    uVar3 = *(uint *)(param_1 + 0xc);
    uVar2 = local_40;
    if (local_38 != -1) {
      uVar2 = uVar3 * local_38 + local_40;
    }
    if (local_38 == -1) {
      uVar2 = uVar2 + uVar3;
    }
  } while (uVar2 < *(uint *)(param_1 + 0x10));
  if (*(char *)(param_1 + 0x16) == '\0') {
    if (*(uint *)(param_1 + 0x10) / uVar3 == uVar6) {
LAB_1001d522:
      FUN_1001d46c(param_1);
    }
  }
  else {
LAB_1001d512:
    if (uVar6 != 0) {
      uVar5 = 2;
      goto LAB_1001d5c2;
    }
    if (*(uint *)(param_1 + 0x10) / *(uint *)(param_1 + 0xc) == 0) goto LAB_1001d522;
  }
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))(param_1);
  }
  uVar2 = 0;
  do {
    while( true ) {
      FUN_1001c8f8(param_1,uVar2,local_44,0);
      if ((local_44[0] != '\0') && (local_42 == '\x03')) {
        *(undefined1 *)(param_1 + 0x2c) = 1;
        FUN_1001d0b8(param_1);
      }
      uVar1 = DAT_1001d5e8;
      if (local_40 != 0xffffffff) break;
      uVar2 = 0;
    }
    if (local_38 == -1) {
      iVar4 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar4 = *(int *)(param_1 + 0xc) * local_38;
    }
    uVar2 = iVar4 + local_40;
  } while (uVar2 < *(uint *)(param_1 + 0x10));
  while (FUN_1001ca38(param_1,auStack_2c,param_1,0,uVar1), *(char *)(param_1 + 0x2c) != '\0') {
    FUN_1001d0b8(param_1);
  }
  *(undefined1 *)(param_1 + 0x2d) = 0;
  uVar5 = 0;
LAB_1001d5c2:
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))(param_1);
  }
  return uVar5;
}

