// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x94 处的操作。
// rea decompile_all
// name: FUN_1001b0e8
// address: 0x1001b0e8
// body: available
// range: 0x1001b0e8-0x1001b1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001b160 to 0x10029f98 <EXTERNAL>::thunk_EXT_FUN_1fffe176 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001b1b8 to 0x10029f98 <EXTERNAL>::thunk_EXT_FUN_1fffe176 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b0e8(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar4 = *DAT_1001b1c0;
  if (uVar4 == DAT_1001b1c4) {
    if (0x1ff < param_2) {
      param_2 = 0x200;
    }
    param_1 = param_1 & 0x3000;
  }
  else {
    if (DAT_1001b1c4 < uVar4) {
      if (uVar4 != DAT_1001b1c8) {
        if (uVar4 != DAT_1001b1c8 + 0x504) goto LAB_1001b188;
        if ((int)(param_1 << 0x12) < 0) {
          param_1 = 0;
        }
        else {
          param_1 = param_1 & 0x3000;
        }
        if (0x3ff < param_2) {
          param_2 = 0x400;
        }
        goto LAB_1001b11e;
      }
    }
    else if ((uVar4 != DAT_1001b1d4) && (uVar4 != DAT_1001b1d4 + 4)) {
LAB_1001b188:
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (0xff < param_2) {
      param_2 = 0x100;
    }
    param_1 = (param_1 & 0x3000) - 0x1000 >> 4;
  }
LAB_1001b11e:
  uVar7 = thunk_EXT_FUN_1fffe168(0x20);
  iVar1 = DAT_1001b1d0;
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if (param_2 < 8) {
    uVar4 = 0;
  }
  else {
    uVar6 = *DAT_1001b1cc;
    iVar5 = param_3 - param_1;
    uVar2 = 8;
    do {
      uVar4 = uVar2;
      *(uint *)(iVar1 + 0x94) = param_1;
      thunk_EXT_FUN_20004450(uVar6,0,8,iVar5 + param_1);
      param_1 = param_1 + 8;
      uVar3 = extraout_r1;
      uVar2 = uVar4 + 8;
    } while (uVar4 + 8 <= param_2);
  }
  if (uVar4 < param_2) {
    *(uint *)(DAT_1001b1d0 + 0x94) = param_1;
    thunk_EXT_FUN_20004450(*DAT_1001b1cc,0,param_2 - uVar4,param_3 + uVar4);
    thunk_EXT_FUN_1fffe176((int)uVar7);
    return;
  }
  thunk_EXT_FUN_1fffe176((int)uVar7,uVar3,uVar4,param_4);
  return;
}

