// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_01019594
// address: 0x1019594
// body: available
// range: 0x1019594-0x1019687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01019594(undefined4 *param_1,byte *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  undefined8 uVar9;
  byte *local_2c;
  
  pbVar7 = param_2;
  do {
    pbVar3 = pbVar7;
    uVar6 = (uint)*pbVar3;
    pbVar7 = pbVar3 + 1;
    uVar8 = *(byte *)(DAT_01019688 + uVar6) & 8;
  } while ((*(byte *)(DAT_01019688 + uVar6) & 8) != 0);
  if (uVar6 == 0x2d) {
    uVar6 = (uint)*pbVar7;
    uVar8 = uVar8 + 1;
    pbVar7 = pbVar3 + 2;
  }
  else if (uVar6 == 0x2b) {
    uVar6 = (uint)*pbVar7;
    pbVar7 = pbVar3 + 2;
  }
  if (param_4 == 0) {
    if (uVar6 != 0x30) {
      param_4 = 10;
      goto LAB_010195da;
    }
  }
  else if ((param_4 != 0x10) || (uVar6 != 0x30)) goto LAB_010195da;
  if ((*pbVar7 & 0xdf) == 0x58) {
    param_4 = 0x10;
    uVar6 = (uint)pbVar7[1];
    pbVar7 = pbVar7 + 2;
  }
  else {
    uVar6 = 0x30;
    if (param_4 == 0) {
      param_4 = 8;
    }
  }
LAB_010195da:
  uVar4 = uVar8 + DAT_0101968c;
  uVar9 = FUN_01004d50(uVar4,param_4);
  iVar5 = 0;
  uVar1 = 0;
  do {
    uVar2 = uVar6 - 0x30;
    if (9 < uVar2) {
      if (uVar6 - 0x41 < 0x1a) {
        uVar2 = uVar6 - 0x37;
      }
      else {
        if (0x19 < uVar6 - 0x61) break;
        uVar2 = uVar6 - 0x57;
      }
    }
    if (param_4 <= (int)uVar2) break;
    if (iVar5 != -1) {
      iVar5 = -1;
      if ((uVar1 <= (uint)uVar9) &&
         (((uint)uVar9 != uVar1 || ((int)uVar2 <= (int)((ulonglong)uVar9 >> 0x20))))) {
        iVar5 = 1;
        uVar1 = uVar2 + param_4 * uVar1;
      }
    }
    uVar6 = (uint)*pbVar7;
    pbVar7 = pbVar7 + 1;
  } while( true );
  if (iVar5 == -1) {
    *param_1 = 0x22;
    uVar1 = uVar4;
    if (param_3 == (undefined4 *)0x0) {
      return uVar4;
    }
  }
  else {
    if (uVar8 != 0) {
      uVar1 = -uVar1;
    }
    if (param_3 == (undefined4 *)0x0) {
      return uVar1;
    }
    local_2c = param_2;
    if (iVar5 == 0) goto LAB_0101966e;
  }
  local_2c = pbVar7 + -1;
LAB_0101966e:
  *param_3 = local_2c;
  return uVar1;
}

