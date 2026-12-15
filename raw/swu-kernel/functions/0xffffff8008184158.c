// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008184158
// address: 0xffffff8008184158
// body: available
// range: 0xffffff8008184158-0xffffff80081843ab inclusive
// range: 0xffffff80081843b0-0xffffff80081843db inclusive
// range: 0xffffff80081843e0-0xffffff8008184403 inclusive
// range: 0xffffff8008184408-0xffffff800818443b inclusive
// range: 0xffffff8008184440-0xffffff800818444b inclusive
// range: 0xffffff8008184450-0xffffff800818453b inclusive
// range: 0xffffff8008184540-0xffffff8008184593 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008184158(long param_1,ulong param_2,ulong param_3,long *param_4)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  plVar7 = *(long **)(param_1 + 200);
  FUN_ffffff8008681820(plVar7 + 8);
  plVar7[7] = *(long *)(param_1 + 0xc0);
  lVar5 = *param_4;
  if (lVar5 != plVar7[6]) {
    while (iVar2 = FUN_ffffff8008183e78(plVar7,lVar5), iVar2 == -0xb) {
      lVar5 = *param_4;
    }
    if (iVar2 != 0) {
      uVar8 = (ulong)iVar2;
      lVar5 = 0;
      plVar7[3] = 0;
      plVar7[5] = 0;
      plVar7[6] = 0;
      plVar7[7] = 0;
      goto LAB_ffffff8008184204;
    }
    plVar7[6] = *param_4;
  }
  if (*plVar7 == 0) {
    plVar7[1] = 0x1000;
    lVar5 = FUN_ffffff8008183e10(0x1000);
    *plVar7 = lVar5;
    if (lVar5 == 0) {
      uVar8 = 0xfffffffffffffff4;
      lVar5 = plVar7[7];
      goto LAB_ffffff8008184204;
    }
  }
  uVar9 = plVar7[3];
  if (uVar9 != 0) {
    lVar5 = sp_el0;
    if (param_3 < uVar9) {
      uVar9 = param_3;
    }
    bVar1 = CARRY8(param_2,uVar9);
    uVar8 = param_2 + uVar9;
    uVar3 = 0;
    if (!bVar1 || uVar8 == 0) {
      uVar3 = *(ulong *)(lVar5 + 8);
    }
    if (bVar1) {
      uVar8 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar8,~uVar3) || CARRY8(uVar8 + ~uVar3,(ulong)bVar1)) && uVar8 != uVar3 + !bVar1) {
      iVar2 = (int)uVar9;
    }
    else {
      iVar2 = FUN_ffffff800826fd00(param_2,*plVar7 + plVar7[2],uVar9);
    }
    if (iVar2 != 0) {
      lVar5 = plVar7[7];
      uVar8 = 0xfffffffffffffff2;
      goto LAB_ffffff8008184204;
    }
    uVar8 = 0;
    lVar5 = plVar7[3];
    param_3 = param_3 - uVar9;
    plVar7[3] = lVar5 - uVar9;
    if (lVar5 - uVar9 == 0) {
      plVar7[2] = 0;
      plVar7[5] = plVar7[5] + 1;
    }
    else {
      plVar7[2] = plVar7[2] + uVar9;
    }
    if (param_3 == 0) goto LAB_ffffff8008184388;
    param_2 = param_2 + uVar9;
  }
  local_10 = plVar7[5];
  uVar3 = (**(code **)plVar7[0xd])(plVar7,&local_10);
  while (uVar8 = (ulong)(int)uVar3, uVar3 != 0) {
    while( true ) {
      if (0xfffffffffffff000 < uVar3) goto LAB_ffffff8008184370;
      iVar2 = (**(code **)(plVar7[0xd] + 0x18))(plVar7,uVar3);
      uVar8 = (ulong)iVar2;
      if (iVar2 < 0) goto LAB_ffffff8008184370;
      if (iVar2 != 0) break;
      uVar8 = plVar7[3];
      if (uVar8 == 0) goto LAB_ffffff80081843b4;
      if (uVar8 < (ulong)plVar7[1]) {
        if (param_3 <= uVar8) goto LAB_ffffff80081844c4;
        goto LAB_ffffff800818445c;
      }
      (**(code **)(plVar7[0xd] + 8))(plVar7,uVar3);
      FUN_ffffff800811ede0(*plVar7);
      plVar7[3] = 0;
      lVar5 = plVar7[1];
      plVar7[1] = lVar5 << 1;
      lVar5 = FUN_ffffff8008183e10(lVar5 << 1);
      *plVar7 = lVar5;
      if (lVar5 == 0) {
        uVar8 = 0xfffffffffffffff4;
        goto LAB_ffffff8008184388;
      }
      local_10 = plVar7[5];
      plVar7[7] = 0;
      uVar3 = (**(code **)plVar7[0xd])(plVar7,&local_10);
      uVar8 = (ulong)(int)uVar3;
      if (uVar3 == 0) goto LAB_ffffff8008184370;
    }
    plVar7[3] = 0;
LAB_ffffff80081843b4:
    uVar3 = (**(code **)(plVar7[0xd] + 0x10))(plVar7,uVar3,&local_10);
    plVar7[5] = local_10;
  }
LAB_ffffff8008184370:
  (**(code **)(plVar7[0xd] + 8))(plVar7,uVar3);
  plVar7[3] = 0;
  goto LAB_ffffff8008184388;
  while (local_10 = local_8, uVar8 = uVar6, uVar6 < param_3) {
LAB_ffffff800818445c:
    local_8 = local_10;
    uVar3 = (**(code **)(plVar7[0xd] + 0x10))(plVar7,uVar3,&local_8);
    if ((uVar3 == 0) || (0xfffffffffffff000 < uVar3)) break;
    iVar2 = (**(code **)(plVar7[0xd] + 0x18))(plVar7,uVar3);
    uVar6 = plVar7[3];
    if (plVar7[1] == plVar7[3] || iVar2 != 0) {
      plVar7[3] = uVar8;
      if (iVar2 < 1) break;
      uVar6 = uVar8;
    }
  }
LAB_ffffff80081844c4:
  (**(code **)(plVar7[0xd] + 8))(plVar7,uVar3);
  lVar5 = sp_el0;
  uVar3 = plVar7[3];
  if (param_3 < (ulong)plVar7[3]) {
    uVar3 = param_3;
  }
  bVar1 = CARRY8(param_2,uVar3);
  uVar8 = param_2 + uVar3;
  uVar6 = 0;
  if (!bVar1 || uVar8 == 0) {
    uVar6 = *(ulong *)(lVar5 + 8);
  }
  if (bVar1) {
    uVar8 = 0xffffffffffffffff;
  }
  uVar4 = uVar3;
  if (!CARRY8(uVar8,~uVar6) && !CARRY8(uVar8 + ~uVar6,(ulong)bVar1) || uVar8 == uVar6 + !bVar1) {
    uVar4 = FUN_ffffff800826fd00(param_2,*plVar7,uVar3);
  }
  if ((int)uVar4 == 0) {
    lVar5 = plVar7[3];
    uVar9 = uVar9 + uVar3;
    plVar7[3] = lVar5 - uVar3;
    uVar8 = 0;
    if (lVar5 - uVar3 == 0) {
      local_10 = local_10 + 1;
      plVar7[5] = local_10;
    }
    else {
      plVar7[2] = uVar3;
      plVar7[5] = local_10;
    }
  }
  else {
    uVar8 = 0xfffffffffffffff2;
  }
LAB_ffffff8008184388:
  if (uVar9 == 0) {
    lVar5 = plVar7[7];
  }
  else {
    *param_4 = *param_4 + uVar9;
    lVar5 = plVar7[7];
    plVar7[6] = plVar7[6] + uVar9;
    uVar8 = uVar9;
  }
LAB_ffffff8008184204:
  *(long *)(param_1 + 0xc0) = lVar5;
  FUN_ffffff8008681908(plVar7 + 8);
  return uVar8;
}

