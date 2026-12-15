// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008563438
// address: 0xffffff8008563438
// body: available
// range: 0xffffff8008563438-0xffffff800856351b inclusive
// range: 0xffffff8008563520-0xffffff800856352b inclusive
// range: 0xffffff8008563530-0xffffff8008563593 inclusive
// range: 0xffffff8008563598-0xffffff800856362b inclusive
// range: 0xffffff8008563630-0xffffff800856364b inclusive
// range: 0xffffff8008563650-0xffffff800856366b inclusive
// range: 0xffffff8008563670-0xffffff8008563697 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008563438(long param_1,long param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  undefined4 uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  uint local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  long lStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar8 = *(uint *)(param_2 + 0x20);
  if ((uVar8 >> 3 & 1) == 0) {
    local_3c = *(uint *)(param_2 + 4);
    if ((uVar8 >> 2 & 1) != 0) {
      *(uint *)(param_2 + 0x20) = uVar8 | 2;
    }
    if (param_3 == 0) {
      local_8 = 0;
      local_18 = 0;
      local_38 = 0;
      uStack_30 = 0x100000000;
      local_28 = 0;
      uStack_20 = 0;
      lStack_10 = (ulong)local_3c << 0x20;
      uVar9 = FUN_ffffff8008529bc0(param_1,&local_38,0);
      if (0xfffffffffffff000 < uVar9) goto LAB_ffffff8008563504;
      param_3 = *(long *)(uVar9 + 0x18);
      FUN_ffffff80084ec600();
      if (param_3 == 0) {
        return 0xffffffea;
      }
    }
    if (*(short *)(param_3 + 0x244) != *(short *)(param_2 + 0x10)) {
      return 0xffffffea;
    }
    uVar5 = FUN_ffffff80084ed6a0(&DAT_ffffff8008a711f0,&local_3c,param_3);
    if (uVar5 == 0) {
      uVar5 = FUN_ffffff80084f0880(&DAT_ffffff8008a711f0,&local_3c,param_3,1);
    }
    uVar9 = uVar5 & 0xffffffff;
    if (uVar5 < 0xfffffffffffff001) {
      lVar7 = param_2 + 0x12;
      uVar6 = 0x80;
      if ((*(uint *)(param_2 + 0x20) & 4) == 0) {
        uVar6 = 4;
      }
      if ((*(uint *)(param_2 + 0x20) & 2) == 0) {
        lVar7 = 0;
      }
      uVar9 = FUN_ffffff80084f1490(uVar5,lVar7,uVar6,0x80000001);
      piVar1 = (int *)(uVar5 + 0x2c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      uVar9 = uVar9 & 0xffffffff;
      if (iVar2 + -1 == 0) {
        FUN_ffffff80084eff40(uVar5);
        return uVar9;
      }
    }
    goto LAB_ffffff8008563504;
  }
  iVar2 = *(int *)(param_2 + 0x28);
  local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(param_2 + 4));
  if (iVar2 - 1U < 0xfffffffe) {
    return 0xffffffea;
  }
  if (param_3 == 0) {
    uVar9 = (ulong)(uVar8 & 2);
    if ((uVar8 >> 1 & 1) != 0) {
      param_3 = FUN_ffffff80084da138(param_1,*(undefined2 *)(param_2 + 0x10),param_2 + 0x12);
      if (param_3 == 0) {
        uVar9 = 0xffffffed;
        goto LAB_ffffff8008563504;
      }
      goto LAB_ffffff800856356c;
    }
    if (iVar2 == 0) {
      *(undefined4 *)(*(long *)(param_1 + 0x2a8) + 0x10) = 1;
      goto LAB_ffffff8008563504;
    }
  }
  else {
LAB_ffffff800856356c:
    if (iVar2 == 0) {
      lVar7 = *(long *)(param_3 + 0x2e0);
      if (lVar7 == 0) {
        uVar9 = 0xfffffffa;
      }
      else {
        uVar9 = 0;
        FUN_ffffff800826f480(2,lVar7 + 0x148);
        *(undefined4 *)(lVar7 + 0xd0) = 1;
      }
      goto LAB_ffffff8008563504;
    }
  }
  lVar7 = FUN_ffffff80084ede50(&DAT_ffffff8008a711f0,param_1,&local_38,param_3,1);
  uVar8 = 0;
  if (lVar7 == 0) {
    uVar8 = 0xffffff97;
  }
  uVar9 = (ulong)uVar8;
LAB_ffffff8008563504:
  return uVar9 & 0xffffffff;
}

