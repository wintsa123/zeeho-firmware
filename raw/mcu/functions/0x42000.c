// 功能：功能未能确认；函数体调用了 FUN_00045da4、FUN_00040c88。
// rea decompile_all
// name: FUN_00042000
// address: 0x42000
// body: available
// range: 0x42000-0x4210f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00042000(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  short local_2a [3];
  
  uVar2 = DAT_00042124;
  uVar1 = DAT_00042120;
  local_2a[0] = 0x121;
  uVar10 = ((uint)((ulonglong)DAT_00042110 * (ulonglong)param_3 >> 0x20) & 0x7ff) >> 3;
  if (uVar10 != 0) {
    uVar9 = 0;
    do {
      uVar8 = uVar9 * 0xc & 0xff;
      iVar4 = param_2 + uVar8;
      uVar6 = (uint)*(byte *)(iVar4 + 2) << 0x10 | (uint)*(byte *)(iVar4 + 3) << 0x18 |
              (uint)*(byte *)(param_2 + uVar8) | (uint)*(byte *)(iVar4 + 1) << 8;
      iVar4 = FUN_00045da4(param_1,uVar6,
                           (uint)*(byte *)(iVar4 + 6) << 0x10 | (uint)*(byte *)(iVar4 + 7) << 0x18 |
                           (uint)*(byte *)(iVar4 + 4) | (uint)*(byte *)(iVar4 + 5) << 8,local_2a);
      psVar7 = DAT_00042114;
      if (iVar4 == 0) {
        iVar4 = uVar8 + param_2;
        uVar8 = (uint)*(byte *)(iVar4 + 10) << 0x10 | (uint)*(byte *)(iVar4 + 0xb) << 0x18 |
                (uint)*(byte *)(iVar4 + 8) | (uint)*(byte *)(iVar4 + 9) << 8;
        uVar5 = 0;
        psVar3 = DAT_00042114;
        do {
          if ((*psVar3 == 1) && (psVar3[1] == local_2a[0])) {
            DAT_00042114[(uVar5 & 0xff) * 6] = 1;
            *(uint *)(psVar7 + (uVar5 & 0xff) * 6 + 2) = uVar8;
            goto LAB_0004209e;
          }
          uVar5 = uVar5 + 1 & 0xffff;
          psVar3 = psVar3 + 6;
        } while (uVar5 != 0x14);
        do {
          if (*psVar7 == 0) {
            *psVar7 = 1;
            psVar7[1] = local_2a[0];
            *(uint *)(psVar7 + 2) = uVar8;
            psVar7[4] = 0;
            psVar7[5] = 0;
            goto LAB_0004209e;
          }
          psVar7 = psVar7 + 6;
        } while (DAT_00042114 + 0x78 != psVar7);
        FUN_00040c88(1,uVar2,uVar1,0xc1,DAT_00042118,uVar6);
      }
      else {
        FUN_00040c88(1,uVar2,uVar1,0xc6,DAT_0004211c,uVar6);
      }
LAB_0004209e:
      uVar9 = uVar9 + 1 & 0xff;
    } while (uVar10 != uVar9);
  }
  return;
}

