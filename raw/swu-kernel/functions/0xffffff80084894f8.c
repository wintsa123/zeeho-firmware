// 功能：功能未能确认；通过 lVar6 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80084894f8
// address: 0xffffff80084894f8
// body: available
// range: 0xffffff80084894f8-0xffffff800848968f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084894f8(long param_1,long param_2,int *param_3)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar1 = param_1 + 0x468;
  FUN_ffffff8008014090();
  FUN_ffffff8008681d60(lVar1);
  lVar6 = FUN_ffffff8008487ee0(param_1,param_3);
  if (lVar6 == 0) {
    iVar5 = -2;
  }
  else {
    iVar5 = *param_3;
    if (iVar5 == 0) {
      iVar8 = *(int *)(lVar6 + 0x4c);
      iVar5 = param_3[0xf];
    }
    else {
      iVar8 = *(int *)(lVar6 + 0x10);
    }
    uVar2 = iVar5 - iVar8 & -(uint)((uint)(iVar5 - iVar8) < *(uint *)(lVar6 + 0x50));
    lVar7 = lVar6 + (ulong)uVar2 * 0x10;
    if (((*(uint *)(lVar7 + 0x98) >> 1 & 1) == 0) || (*(long *)(lVar6 + 0x68) == 0)) {
      iVar5 = -1;
    }
    else if ((param_2 == 0) ||
            (lVar7 = *(long *)(lVar7 + 0x90), iVar5 = -1, lVar7 == 0 || param_2 == lVar7)) {
      uVar3 = *(undefined8 *)(lVar6 + 0x18);
      *(undefined8 *)param_3 = *(undefined8 *)(lVar6 + 0x10);
      *(undefined8 *)(param_3 + 2) = uVar3;
      uVar3 = *(undefined8 *)(lVar6 + 0x28);
      *(undefined8 *)(param_3 + 4) = *(undefined8 *)(lVar6 + 0x20);
      *(undefined8 *)(param_3 + 6) = uVar3;
      uVar3 = *(undefined8 *)(lVar6 + 0x38);
      *(undefined8 *)(param_3 + 8) = *(undefined8 *)(lVar6 + 0x30);
      *(undefined8 *)(param_3 + 10) = uVar3;
      uVar3 = *(undefined8 *)(lVar6 + 0x40);
      uVar4 = *(undefined8 *)(lVar6 + 0x48);
      *param_3 = *param_3 + uVar2;
      *(undefined8 *)(param_3 + 0xc) = uVar3;
      *(undefined8 *)(param_3 + 0xe) = uVar4;
      param_3[0xf] = param_3[0xf] + uVar2;
      iVar5 = (**(code **)(lVar6 + 0x68))(lVar6,param_3);
      if (0 < iVar5) {
        local_40 = *(undefined8 *)param_3;
        uStack_38 = *(undefined8 *)(param_3 + 2);
        local_30 = *(undefined8 *)(param_3 + 4);
        uStack_28 = *(undefined8 *)(param_3 + 6);
        local_20 = *(undefined8 *)(param_3 + 8);
        uStack_18 = *(undefined8 *)(param_3 + 10);
        local_10 = *(undefined8 *)(param_3 + 0xc);
        uStack_8 = *(undefined8 *)(param_3 + 0xe);
        FUN_ffffff8008071a08(lVar1);
        if ((param_1 != 0) && (*(int *)(param_1 + 0x51c) == 0)) {
          FUN_ffffff80084878c8(param_1,1,&local_40);
        }
        return 0;
      }
    }
  }
  FUN_ffffff8008071a08(lVar1);
  return iVar5;
}

