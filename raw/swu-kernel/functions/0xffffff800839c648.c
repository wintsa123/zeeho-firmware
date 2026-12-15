// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800839c648
// address: 0xffffff800839c648
// body: available
// range: 0xffffff800839c648-0xffffff800839c77b inclusive
// range: 0xffffff800839c780-0xffffff800839c813 inclusive
// range: 0xffffff800839c818-0xffffff800839c8e3 inclusive
// range: 0xffffff800839c8e8-0xffffff800839c94b inclusive
// range: 0xffffff800839c950-0xffffff800839c95b inclusive
// range: 0xffffff800839c960-0xffffff800839ca13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800839c648(long param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined1 auStack_608 [520];
  short local_400;
  undefined4 local_3fe;
  undefined4 local_3fa;
  undefined1 auStack_3f6 [1014];
  
  uVar1 = param_2 & 0xff;
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 200);
  FUN_ffffff8008270600(auStack_608,0,0x208);
  if (param_2 == 0x4532) {
    uVar9 = 0xe;
    uVar11 = 0x11;
  }
  else if (param_2 < 0x4533) {
    if (param_2 == 0x4512) {
      uVar9 = 2;
      uVar11 = 0x11;
    }
    else {
      if (param_2 != 0x4522) {
LAB_ffffff800839c6c8:
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087bad08,s_cfcp_device_map_ioctl_ffffff80086ec600,0x1ac,uVar1,0);
        return 0;
      }
      uVar9 = 6;
      uVar11 = 0x11;
    }
  }
  else {
    if (param_2 == 0x4545) {
LAB_ffffff800839c738:
      *(undefined1 *)(lVar10 + 0x2a3d) = 1;
      FUN_ffffff80080fcfec(&DAT_ffffff80087bacd8,s_cfcp_device_map_ioctl_ffffff80086ec600,0x19c);
      return 0;
    }
    if (param_2 == 0x4566) {
      lVar4 = sp_el0;
      bVar3 = 0xfffffffffffffdf7 < param_3;
      uVar5 = param_3 + 0x208;
      uVar7 = 0;
      if (!bVar3 || uVar5 == 0) {
        uVar7 = *(ulong *)(lVar4 + 8);
      }
      if (bVar3) {
        uVar5 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar5,~uVar7) || CARRY8(uVar5 + ~uVar7,(ulong)bVar3)) && uVar5 != uVar7 + !bVar3)
      {
        FUN_ffffff8008270600(auStack_608,0);
      }
      else {
        lVar4 = FUN_ffffff800826f680(auStack_608,param_3,0x208);
        if ((lVar4 == 0) ||
           (FUN_ffffff8008270600(auStack_608 + (0x208 - lVar4),0,lVar4), (int)lVar4 == 0))
        goto LAB_ffffff800839c738;
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087baca8,s_cfcp_device_map_ioctl_ffffff80086ec600,0x195,0x66);
      return 0xfffffffffffffff2;
    }
    if (param_2 != 0x4544) goto LAB_ffffff800839c6c8;
    uVar9 = 2;
    uVar11 = 0x10;
  }
  FUN_ffffff8008270600(&local_400,0,0x400);
  lVar10 = sp_el0;
  bVar3 = 0xfffffffffffffffd < param_3;
  uVar5 = param_3 + 2;
  uVar7 = 0;
  if (!bVar3 || uVar5 == 0) {
    uVar7 = *(ulong *)(lVar10 + 8);
  }
  if (bVar3) {
    uVar5 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar5,~uVar7) || CARRY8(uVar5 + ~uVar7,(ulong)bVar3)) && uVar5 != uVar7 + !bVar3) {
    local_400 = 0;
    uVar7 = 2;
LAB_ffffff800839c7e0:
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087bad48,s_cfcp_device_map_ioctl_ffffff80086ec600,0x1b7,uVar1,uVar7);
  }
  else {
    uVar5 = FUN_ffffff800826f680(&local_400,param_3,2);
    if (uVar5 != 0) {
      uVar7 = uVar5 & 0xffffffff;
      FUN_ffffff8008270600(auStack_608 + (0x20a - uVar5),0,uVar5);
      if ((int)uVar5 != 0) goto LAB_ffffff800839c7e0;
    }
    param_3 = param_3 + 2;
    lVar10 = sp_el0;
    iVar2 = local_400 + -2;
    uVar8 = (ulong)iVar2;
    bVar3 = CARRY8(param_3,uVar8);
    uVar5 = param_3 + uVar8;
    uVar7 = 0;
    if (!bVar3 || uVar5 == 0) {
      uVar7 = *(ulong *)(lVar10 + 8);
    }
    if (bVar3) {
      uVar5 = 0xffffffffffffffff;
    }
    uVar6 = uVar8;
    if (!CARRY8(uVar5,~uVar7) && !CARRY8(uVar5 + ~uVar7,(ulong)bVar3) || uVar5 == uVar7 + !bVar3) {
      uVar6 = FUN_ffffff800826f680(&local_3fe,param_3,uVar8);
    }
    if ((uVar6 == 0) ||
       (FUN_ffffff8008270600(auStack_608 + (uVar8 - uVar6) + 0x20a,0,uVar6), (int)uVar6 == 0)) {
      if (_DAT_ffffff8008ad02f8 != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087badb8,s_cfcp_device_map_ioctl_ffffff80086ec600,0x1ea,iVar2);
      }
      if (_DAT_ffffff8008ad02fc != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087badd8,s_cfcp_device_map_ioctl_ffffff80086ec600,0x1ee,local_3fe,
                   local_3fa,10,(int)local_400,uVar9);
      }
      FUN_ffffff80083a04e0(local_3fe,local_3fa,auStack_3f6,local_400 + -10,uVar9,uVar11);
      return 0;
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087bad80,s_cfcp_device_map_ioctl_ffffff80086ec600,0x1dc,uVar1,
               uVar6 & 0xffffffff);
  }
  return 0xfffffffffffffff2;
}

