// 功能：功能未能确认；检查 *DAT_000672bc 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_000671dc
// address: 0x671dc
// body: available
// range: 0x671dc-0x672ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000671dc(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  ushort local_a [3];
  
  uVar5 = *DAT_000672b0 + 1;
  *DAT_000672b0 = uVar5;
  lVar1 = (ulonglong)DAT_000672b4 * (ulonglong)(uint)uVar5;
  if (((uint)uVar5 + (uint)((ulonglong)lVar1 >> 0x25) * -0x28 & 0xffff) == 1) {
    bVar4 = *(byte *)(DAT_000672b8 + 0xdd) & 3;
    if (bVar4 != 1) {
      if ((*(byte *)(DAT_000672b8 + 0xdd) & 3) == 0) {
        local_a[0] = 0x3ff;
        FUN_000581a0(0x86,local_a);
        iVar2 = DAT_000672c0;
        if ((*DAT_000672bc & 1) == 0) {
          if (local_a[0] == 0x1ff) {
            local_a[0] = 0x3ff;
          }
          else {
            local_a[0] = local_a[0] & 0x7ff;
          }
        }
        else {
          local_a[0] = 0x3ff;
        }
        *(char *)(DAT_000672c0 + 6) = (char)local_a[0];
        *(byte *)(iVar2 + 7) = *(byte *)(iVar2 + 7) & 0xf8 | (byte)(local_a[0] >> 8);
      }
      else if (bVar4 == 2) {
        iVar2 = FUN_0005d7f4(param_1,(int)lVar1);
        if (((iVar2 == 0) && (iVar2 = FUN_0005e170(), iVar2 != 0x1ff)) &&
           (iVar3 = FUN_0005e170(), iVar2 = DAT_000672c0, iVar3 != 0x1ff)) {
          *(char *)(DAT_000672c0 + 6) = (char)iVar3;
          *(byte *)(iVar2 + 7) = (byte)((uint)iVar3 >> 8) & 7 | *(byte *)(iVar2 + 7) & 0xf8;
        }
        else {
          iVar2 = DAT_000672c0;
          *(undefined1 *)(DAT_000672c0 + 6) = 0xff;
          *(byte *)(iVar2 + 7) = *(byte *)(iVar2 + 7) & 0xf8 | 3;
        }
      }
      return;
    }
  }
  return;
}

