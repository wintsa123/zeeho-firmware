// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff8008605698
// address: 0xffffff8008605698
// body: available
// range: 0xffffff8008605698-0xffffff8008605723 inclusive
// range: 0xffffff8008605728-0xffffff80086057cb inclusive
// range: 0xffffff80086057d0-0xffffff8008605803 inclusive
// range: 0xffffff8008605808-0xffffff80086058db inclusive
// range: 0xffffff80086058e0-0xffffff80086059b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008605698(undefined8 param_1,long param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  byte local_a;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  undefined1 local_2;
  
  FUN_ffffff8008014090();
  local_a = *(byte *)((long)param_3 + 6);
  local_10 = (undefined2)*param_3;
  uStack_e = (undefined2)*(undefined4 *)((long)param_3 + 2);
  uStack_c = (undefined2)((uint)*(undefined4 *)((long)param_3 + 2) >> 0x10);
  if ((2 < local_a) || (1 < *(byte *)((long)param_3 + 7))) {
    uVar4 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x1b,0xd,&local_10,7);
    return uVar4;
  }
  FUN_ffffff8008681820(param_2 + 0x10);
  if (((*(ulong *)(param_2 + 0x40) & 1) == 0) ||
     (((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) != 0)) {
    uVar4 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x1b,0xf,&local_10,7);
    uVar4 = uVar4 & 0xffffffff;
    goto LAB_ffffff8008605764;
  }
  if (*(char *)((long)param_3 + 6) == '\0') {
    if (*(char *)((long)param_3 + 7) != '\0') {
      FUN_ffffff8008086b80();
      plVar6 = *(long **)(param_2 + 0xb20);
      while( true ) {
        if ((long *)(param_2 + 0xb20) == plVar6) goto LAB_ffffff80086059b0;
        if ((*(char *)((long)plVar6 + 0x35) == '\x01') &&
           (iVar2 = FUN_ffffff8008270110((long)plVar6 + 0x14,param_3,6), iVar2 == 0)) break;
        plVar6 = (long *)*plVar6;
      }
      FUN_ffffff8008086d88();
      iVar2 = FUN_ffffff80085f3d10(param_2,param_3);
      if (iVar2 < 0) goto LAB_ffffff80086057a8;
      if (plVar6 == (long *)0x0) goto LAB_ffffff8008605880;
LAB_ffffff800860593c:
      lVar5 = FUN_ffffff8008627738(param_1,0x1b,param_2,param_3,8);
      if (lVar5 == 0) {
        uVar4 = 0xfffffff4;
      }
      else {
        *(code **)(lVar5 + 0x38) = FUN_ffffff8008600c10;
        uVar3 = FUN_ffffff8008626bc0(plVar6,0x13);
        uVar4 = (ulong)uVar3;
        if ((int)uVar3 < 0) {
          FUN_ffffff8008627878(lVar5);
        }
      }
      goto LAB_ffffff8008605764;
    }
    goto LAB_ffffff8008605798;
  }
  bVar1 = *(char *)((long)param_3 + 6) != '\x01';
  iVar2 = FUN_ffffff8008621918(param_2,param_3,bVar1);
  if (-1 < iVar2) {
    FUN_ffffff8008086b80();
    for (plVar6 = *(long **)(param_2 + 0xb20); (long *)(param_2 + 0xb20) != plVar6;
        plVar6 = (long *)*plVar6) {
      if (((*(char *)((long)plVar6 + 0x35) == -0x80) &&
          ((bool)*(char *)((long)plVar6 + 0x1a) == bVar1)) &&
         (iVar2 = FUN_ffffff8008270110((long)plVar6 + 0x14,param_3,6), iVar2 == 0)) {
        FUN_ffffff8008086d88();
        if (plVar6 == (long *)0x0) goto LAB_ffffff800860598c;
        FUN_ffffff800826f480(0x13,plVar6 + 0x14);
        lVar5 = FUN_ffffff80085f4e00(param_2,param_3,bVar1);
        if (lVar5 != 0) {
          if (*(char *)(lVar5 + 0x40) == '\0') {
            *(undefined4 *)(lVar5 + 0x30) = 0;
          }
          else {
            *(undefined4 *)(lVar5 + 0x30) = 5;
          }
        }
        if (*(char *)((long)param_3 + 7) != '\0') goto LAB_ffffff800860593c;
        goto LAB_ffffff8008605880;
      }
    }
    FUN_ffffff8008086d88();
LAB_ffffff800860598c:
    FUN_ffffff80085f5000(param_2,param_3,bVar1);
    goto LAB_ffffff8008605880;
  }
LAB_ffffff80086057a8:
  uVar4 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x1b,6,&local_10,7);
  uVar4 = uVar4 & 0xffffffff;
LAB_ffffff8008605764:
  FUN_ffffff8008681908(param_2 + 0x10);
  return uVar4;
LAB_ffffff80086059b0:
  FUN_ffffff8008086d88();
LAB_ffffff8008605798:
  iVar2 = FUN_ffffff80085f3d10(param_2,param_3);
  if (-1 < iVar2) {
LAB_ffffff8008605880:
    uVar4 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x1b,0,&local_10,7);
    uVar4 = uVar4 & 0xffffffff;
    local_2 = *(undefined1 *)((long)param_3 + 6);
    local_8 = (undefined2)*param_3;
    uStack_6 = (undefined2)*(undefined4 *)((long)param_3 + 2);
    uStack_4 = (undefined2)((uint)*(undefined4 *)((long)param_3 + 2) >> 0x10);
    FUN_ffffff8008627188(0x16,param_2,3,&local_8,7,0,param_1);
    goto LAB_ffffff8008605764;
  }
  goto LAB_ffffff80086057a8;
}

