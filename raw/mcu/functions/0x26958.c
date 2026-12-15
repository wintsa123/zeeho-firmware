// 功能：功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00026958
// address: 0x26958
// body: available
// range: 0x26958-0x26a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00026958(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  undefined2 *local_1c [2];
  
  local_1c[0] = (undefined2 *)0x0;
  bVar1 = *(byte *)((int)param_1 + 0xb);
  if ((bVar1 & 0x4a) == 8) {
    iVar2 = FUN_00026728(*(undefined2 *)(param_1 + 1),local_1c,param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_00026728(0,local_1c,param_2);
      if (iVar2 == 0) {
        return 0;
      }
      *local_1c[0] = *(undefined2 *)(param_1 + 1);
      *(char *)(local_1c[0] + 1) = *(char *)(local_1c[0] + 1) + '\x01';
    }
    else {
      *(char *)(local_1c[0] + 1) = *(char *)(local_1c[0] + 1) + '\x01';
      psVar6 = (short *)*param_1;
      if (*(byte *)(*(int *)(psVar6 + 2) + 9) <= *(byte *)(local_1c[0] + 1)) {
        bVar1 = *(byte *)((int)param_1 + 0xb);
        if (param_2 == 1) {
          psVar5 = DAT_00026a44 + 0xa0;
          psVar4 = DAT_00026a44;
          do {
            if (*psVar4 == *psVar6) {
              psVar4[0] = 0;
              psVar4[1] = 0;
              *(uint *)(psVar4 + 2) = (uint)*(byte *)(psVar4 + 2);
            }
            psVar4 = psVar4 + 4;
          } while (psVar4 != psVar5);
        }
        bVar3 = *(byte *)((int)param_1 + 0xb) & 0x73;
        *(byte *)((int)param_1 + 0xb) = bVar3;
        *(undefined1 *)((int)param_1 + 10) = 0;
        if (bVar3 != bVar1) {
          FUN_000278e4(*param_1);
        }
        FUN_0003078c(*(undefined2 *)(param_1 + 1),DAT_00026a40);
        FUN_0002670c(*param_1);
      }
    }
  }
  else {
    if ((bVar1 & 2) == 0) {
      return bVar1 & 2;
    }
    iVar2 = FUN_00026728(*(undefined2 *)(param_1 + 1),local_1c,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    if (*(char *)(local_1c[0] + 1) == '\0') {
      return 0;
    }
    *(undefined1 *)(local_1c[0] + 1) = 0;
  }
  FUN_000278e6(*(undefined1 *)(DAT_00026a3c + (uint)*(ushort *)(param_1 + 1) * 4 + 2),3,8,
               local_1c[0]);
  return 1;
}

