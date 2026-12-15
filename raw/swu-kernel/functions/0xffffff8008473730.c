// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008473730
// address: 0xffffff8008473730
// body: available
// range: 0xffffff8008473730-0xffffff8008473963 inclusive
// range: 0xffffff8008473968-0xffffff80084739cb inclusive
// range: 0xffffff80084739d0-0xffffff80084739db inclusive
// range: 0xffffff80084739e0-0xffffff8008473a53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * FUN_ffffff8008473730(ulong param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  ulong *puVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  undefined8 uVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  int iVar17;
  undefined1 auStack_100 [256];
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087db3c8,s_ion_client_create_ffffff80086fc5f8);
    return (ulong *)0xffffffffffffffea;
  }
  lVar2 = sp_el0;
  piVar1 = (int *)(*(long *)(lVar2 + 0x440) + 0x28);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  FUN_ffffff8008683b40(*(long *)(lVar2 + 0x440) + 0x680);
  uVar8 = *(ulong *)(lVar2 + 0x440);
  uVar4 = *(undefined4 *)(uVar8 + 0x408);
  if ((*(uint *)(uVar8 + 0x2c) >> 0x15 & 1) == 0) {
    FUN_ffffff8008683fb8(uVar8 + 0x680);
    puVar9 = (ulong *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xa8);
    if (puVar9 != (ulong *)0x0) goto LAB_ffffff80084737ec;
  }
  else {
    piVar1 = (int *)(uVar8 + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar17 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar17 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar17 + -1 == 0) {
      FUN_ffffff800801d080();
    }
    lVar2 = sp_el0;
    FUN_ffffff8008683fb8(*(long *)(lVar2 + 0x440) + 0x680);
    puVar9 = (ulong *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xa8);
    if (puVar9 == (ulong *)0x0) goto LAB_ffffff800847394c;
    uVar8 = 0;
LAB_ffffff80084737ec:
    puVar9[3] = param_1;
    puVar9[4] = 0;
    FUN_ffffff8008272a08(puVar9 + 5);
    FUN_ffffff8008071340(puVar9 + 10,s__client_>lock_ffffff80087db3e8,&DAT_ffffff8008ad4f78);
    puVar9[0x12] = uVar8;
    *(undefined4 *)(puVar9 + 0x13) = uVar4;
    uVar10 = FUN_ffffff800811e7f0(param_2,0x24000c0);
    puVar9[0xf] = uVar10;
    if (uVar10 != 0) {
      lVar2 = param_1 + 0x80;
      puVar3 = (ulong *)(param_1 + 0xc0);
      FUN_ffffff8008681dc8(lVar2);
      lVar11 = FUN_ffffff8008277c00(puVar3);
      if (lVar11 == 0) {
        iVar17 = 0;
      }
      else {
        iVar17 = -1;
        do {
          iVar7 = FUN_ffffff8008270830(*(undefined8 *)(lVar11 + 0x78),param_2);
          if (iVar7 == 0) {
            if (iVar17 < *(int *)(lVar11 + 0x88)) {
              iVar17 = *(int *)(lVar11 + 0x88);
            }
          }
          lVar11 = FUN_ffffff8008277dd0(lVar11);
        } while (lVar11 != 0);
        iVar17 = iVar17 + 1;
      }
      *(int *)(puVar9 + 0x11) = iVar17;
      uVar10 = FUN_ffffff800827e740(0x24000c0,s__s__d_ffffff80087db3f8,param_2,iVar17);
      puVar9[0x10] = uVar10;
      if (uVar10 != 0) {
        puVar12 = *(ulong **)(param_1 + 0xc0);
        puVar15 = (ulong *)0;
        puVar16 = puVar3;
        while( true ) {
          puVar14 = puVar12;
          if (puVar14 == (ulong *)0x0) break;
          if (puVar9 < puVar14) {
            puVar12 = (ulong *)puVar14[2];
            puVar16 = puVar14 + 2;
          }
          else {
            puVar12 = puVar14;
            if (puVar14 < puVar9) {
              puVar16 = puVar14 + 1;
              puVar12 = (ulong *)puVar14[1];
            }
          }
          puVar15 = puVar14;
        }
        *puVar9 = (ulong)puVar15;
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar16 = (ulong)puVar9;
        FUN_ffffff8008277498(puVar9,puVar3);
        uVar8 = FUN_ffffff80082240c8
                          (puVar9[0x10],0x1b4,*(undefined8 *)(param_1 + 0xd8),puVar9,
                           &DAT_ffffff80086fc610);
        puVar9[0x14] = uVar8;
        if (uVar8 == 0) {
          uVar13 = FUN_ffffff8008177af0(*(undefined8 *)(param_1 + 0xd8),auStack_100,0x100);
          FUN_ffffff80080fcfec(&DAT_ffffff80087db400,uVar13,puVar9[0x10]);
        }
        FUN_ffffff8008071a58(lVar2);
        return puVar9;
      }
      FUN_ffffff8008071a58(lVar2);
      FUN_ffffff8008151e68(puVar9[0xf]);
    }
    FUN_ffffff8008151e68(puVar9);
  }
  if (uVar8 != 0) {
    lVar2 = sp_el0;
    piVar1 = (int *)(*(long *)(lVar2 + 0x440) + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar17 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar17 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar17 + -1 == 0) {
      FUN_ffffff800801d080();
    }
  }
LAB_ffffff800847394c:
  return (ulong *)&DAT_fffffffffffffff4;
}

