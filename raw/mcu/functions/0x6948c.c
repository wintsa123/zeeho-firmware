// 功能：功能未能确认；检查条件 param_2 < 3。
// rea decompile_all
// name: FUN_0006948c
// address: 0x6948c
// body: available
// range: 0x6948c-0x695d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006948c(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  
  bVar1 = DAT_000695d4[1];
  bVar2 = (byte)param_2;
  if (bVar1 == param_2) {
    if (*DAT_000695d4 == param_2) goto LAB_0006954c;
    if (param_2 < 3) {
LAB_000694a6:
      *(char *)(DAT_000695d8 + 7) = (char)param_1;
      *DAT_000695d4 = bVar2;
      iVar4 = DAT_000695dc;
      *(byte *)(DAT_000695dc + 0x26a) =
           *(byte *)(DAT_000695dc + 0x26a) & 0xfb | (byte)((param_2 & 1) << 2);
      *(byte *)(iVar4 + 0x26f) = bVar1;
      FUN_00040c88(3,DAT_000695e8,DAT_000695e4,0xf18,DAT_000695e0,param_2,(uint)bVar1);
      iVar4 = FUN_0004bcb0(0x11,iVar4 + 0x268);
      if (param_1 != 3) {
        FUN_00046a30(0x75);
      }
      FUN_00079710(*DAT_000695d4);
      if (1 < *(byte *)(DAT_000695d8 + 7)) {
LAB_0006953e:
        FUN_0007a0ec(DAT_000695ec,*DAT_000695d4);
        return;
      }
      FUN_00075904(*(byte *)(DAT_000695d8 + 7),iVar4);
      FUN_0007a0ec(DAT_000695ec,*DAT_000695d4);
LAB_00069506:
      if (iVar4 == 0) {
        FUN_00046e10(1,DAT_000695e4,0xf31);
        return;
      }
      FUN_00046e10(2,DAT_000695e4,0xf35);
      return;
    }
    if (1 < param_1) {
      return;
    }
  }
  else {
    if (2 < param_2) {
      *(char *)(DAT_000695d8 + 7) = (char)param_1;
      pbVar3 = DAT_000695d4;
      DAT_000695d4[1] = bVar2;
      iVar4 = DAT_000695dc;
      bVar1 = *pbVar3;
      *(byte *)(DAT_000695dc + 0x26a) = *(byte *)(DAT_000695dc + 0x26a) & 0xfb | (bVar1 & 1) << 2;
      *(byte *)(iVar4 + 0x26f) = bVar2;
      FUN_00040c88(3,DAT_000695e8,DAT_000695e4,0xf18,DAT_000695e0,bVar1,param_2);
      iVar4 = FUN_0004bcb0(0x11,iVar4 + 0x268);
      if (param_1 != 3) {
        FUN_00046a30(0x75);
      }
      FUN_00079764(DAT_000695d4[1]);
      if (1 < *(byte *)(DAT_000695d8 + 7)) goto LAB_0006953e;
      FUN_00075754(*(byte *)(DAT_000695d8 + 7),iVar4);
      goto LAB_00069506;
    }
    if (*DAT_000695d4 != param_2) goto LAB_000694a6;
LAB_0006954c:
    if (1 < param_1) {
      return;
    }
    if (param_2 < 3) {
      FUN_00075904(param_1,0);
      goto LAB_0006955c;
    }
  }
  FUN_00075754(param_1,0);
LAB_0006955c:
  FUN_00046e10(1,DAT_000695e4,0xf4d);
  return;
}

