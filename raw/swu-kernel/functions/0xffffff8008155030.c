// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008155030
// address: 0xffffff8008155030
// body: available
// range: 0xffffff8008155030-0xffffff80081550c3 inclusive
// range: 0xffffff80081550c8-0xffffff80081550eb inclusive
// range: 0xffffff80081550f0-0xffffff8008155153 inclusive
// range: 0xffffff8008155158-0xffffff8008155173 inclusive
// range: 0xffffff8008155178-0xffffff80081551cb inclusive
// range: 0xffffff80081551d0-0xffffff800815523b inclusive
// range: 0xffffff8008155240-0xffffff8008155283 inclusive
// range: 0xffffff8008155288-0xffffff800815528f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008155030(undefined8 param_1,ulong *param_2,int param_3)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  ulong uVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  uVar7 = param_2[1];
  lVar4 = FUN_ffffff800811eab0(param_2);
  if ((uVar7 & 3) == 2) {
    uVar5 = FUN_ffffff800812a3f0(param_2);
    if ((int)uVar5 == 0) {
      *param_2 = *param_2 & 0xfffffffffff7ffff;
      return uVar5;
    }
    uVar5 = (**(code **)(*(long *)(lVar4 + 0x68) + 0x60))(lVar4,param_1,param_2,param_3);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if ((((uint)*param_2 >> 0x13 & 1) == 0) && (DAT_ffffff8008a8b609 == '\0')) {
      DAT_ffffff8008a8b609 = 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008155284);
      (*pcVar6)();
    }
  }
  else {
    if (lVar4 == 0) {
      uVar5 = FUN_ffffff80081549e8(0,param_1,param_2,param_3);
    }
    else {
      pcVar6 = (code *)(*(long **)(lVar4 + 0x68))[0xc];
      if (pcVar6 == (code *)0x0) {
        puVar1 = param_2;
        if ((param_2[4] & 1) != 0) {
          puVar1 = (ulong *)(param_2[4] - 1);
        }
        if (((uint)*puVar1 >> 4 & 1) != 0) {
          if (param_3 != 2) {
            return 0xfffffff0;
          }
          uStack_20 = 0;
          local_28 = 1;
          local_18 = 0;
          local_10 = 0x7fffffffffffffff;
          uStack_8 = 0x800000000;
          if (**(long **)(lVar4 + 0x68) == 0) {
            return 0xffffffea;
          }
          iVar2 = FUN_ffffff800810b870(param_2);
          if (iVar2 != 0) {
            FUN_ffffff8008154fb8(param_2,param_2,0);
            iVar2 = (*(code *)**(undefined8 **)(lVar4 + 0x68))(param_2,&local_28);
            if (iVar2 != 0x80000) {
              puVar1 = param_2;
              if ((param_2[4] & 1) != 0) {
                puVar1 = (ulong *)(param_2[4] - 1);
              }
              iVar3 = FUN_ffffff800826f530(0,puVar1);
              if (iVar3 != 0) {
                FUN_ffffff80080fe6a0(param_2);
              }
              if (iVar2 < 0) {
                return 0xfffffffb;
              }
            }
          }
          return 0xfffffff5;
        }
        if (((*param_2 & 0x6000) != 0) &&
           (iVar2 = FUN_ffffff8008100e20(param_2,0x24000c0), iVar2 == 0)) {
          return 0xfffffff5;
        }
        uVar5 = FUN_ffffff80081549e8(lVar4,param_1,param_2,param_3);
      }
      else {
        uVar5 = (*pcVar6)(lVar4,param_1,param_2,param_3);
      }
    }
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  if ((param_2[1] & 3) == 2) {
    *param_2 = *param_2 & 0xfffffffffff7ffff;
    return 0;
  }
  if ((param_2[1] & 3) == 0) {
    param_2[1] = 0;
  }
  return 0;
}

