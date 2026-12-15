// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 0x31 处的操作。
// rea decompile_all
// name: FUN_0002a90c
// address: 0x2a90c
// body: available
// range: 0x2a90c-0x2a9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002a90c(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 local_40;
  int local_3c [4];
  undefined2 *local_2c;
  undefined2 *local_28;
  int local_24 [6];
  
  local_24[4] = 0;
  local_24[3] = 0;
  local_24[2] = 0;
  local_24[1] = 0;
  local_24[0] = 0;
  local_28 = (undefined2 *)0x0;
  local_2c = (undefined2 *)0x0;
  iVar2 = FUN_00029cec(param_1,local_24 + 1,&local_28);
  if ((iVar2 != 0) &&
     (iVar2 = FUN_00029cac(*local_28,local_24 + 4,local_24 + 3,local_24 + 2,local_24,&local_2c),
     puVar1 = local_2c, iVar2 != 0)) {
    if (*(char *)(local_28 + 0xe) == '\x02') {
      **(undefined1 **)(*(int *)(local_24[0] + 0xc) + 0xc) = 0;
      if (*(int *)(local_24[0] + 8) != 0) {
        **(undefined1 **)(*(int *)(local_24[0] + 8) + 0xc) = 0;
      }
      *(undefined1 *)(local_2c + 0xe) = 0;
      *(undefined1 *)(local_2c + 4) = 0;
      *(undefined2 *)(*(int *)(*(int *)(local_24[0] + 0xc) + 0xc) + 4) = 0xffff;
      if (*(char *)(local_2c + 0x31) != '\0') {
        local_40 = 0;
        local_3c[0] = 0;
        local_3c[1] = 0;
        local_3c[2] = 0;
        local_3c[3] = 0;
        iVar2 = FUN_00029cac(*local_2c,&local_40,local_3c,local_3c + 1,local_3c + 2,local_3c + 3);
        if (iVar2 != 0) {
          **(undefined1 **)(*(int *)(**(int **)(local_3c[0] + 4) + 0xc) + 0xc) = 0;
          *(undefined1 *)(*(int *)(**(int **)(local_3c[0] + 4) + 0x1c) + 0x1c) = 0;
        }
      }
      *(undefined1 *)(puVar1 + 0x31) = 0;
      local_2c[0x2d] =
           (short)((ulonglong)DAT_0002a9f8 *
                   (ulonglong)*(ushort *)(*(int *)(local_24[0] + 0x14) + 8) >> 0x22);
      *(undefined1 *)(local_2c + 0x2e) = 1;
      FUN_00029c3c(*(undefined2 *)(*(int *)(local_24[3] + 0x10) + 4),param_2);
    }
    else if (*(char *)(local_28 + 0x1e) == '\x02') {
      *(undefined1 *)(local_28 + 0x1e) = 0;
    }
  }
  return;
}

