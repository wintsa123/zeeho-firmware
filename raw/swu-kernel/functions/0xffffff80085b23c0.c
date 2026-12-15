// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085b23c0
// address: 0xffffff80085b23c0
// body: available
// range: 0xffffff80085b23c0-0xffffff80085b25cb inclusive
// range: 0xffffff80085b2690-0xffffff80085b26ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085b23c0(long param_1,long param_2,int *param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  ushort uVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  
  FUN_ffffff8008014090();
  uVar3 = param_4 & 0xfffffffe;
  if ((*(byte *)((long)param_3 + 0xf) & 4) == 0) {
    uVar3 = param_4;
  }
  uVar2 = uVar3 & 1;
  FUN_ffffff8008683f08(param_2 + 0x14);
  plVar9 = (long *)FUN_ffffff80085b9d78(param_2 + 0x18,param_3 + 10,param_3 + 0xe);
  iVar13 = *param_3;
  lVar11 = plVar9[3];
  if (iVar13 != 0) goto LAB_ffffff80085b24a0;
LAB_ffffff80085b2440:
  if (*(long *)(param_3 + 0xe) == 0 && *(long *)(param_3 + 0x10) == 0) {
    iVar8 = *(int *)(lVar11 + 0xd0);
  }
  else {
    lVar14 = 0;
    lVar12 = lVar11;
    iVar8 = iRam00000000000000d0;
    if (lVar11 != 0) goto LAB_ffffff80085b24ac;
  }
  if (iVar8 == 0) goto LAB_ffffff80085b2470;
LAB_ffffff80085b2458:
  lVar11 = FUN_ffffff80085b22e8(lVar11,param_3,0,uVar3);
LAB_ffffff80085b2470:
  lVar14 = *(long *)(param_1 + 0x9a0);
  if (lVar11 != *(long *)(param_1 + 0x9a0)) {
LAB_ffffff80085b252c:
    uVar6 = DAT_ffffff80089b6a80;
    piVar1 = (int *)(lVar11 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    *(undefined8 *)(lVar11 + 0x88) = uVar6;
    *(int *)(lVar11 + 0x84) = *(int *)(lVar11 + 0x84) + 1;
    FUN_ffffff80086842f0(param_2 + 0x14);
    return lVar11;
  }
LAB_ffffff80085b247c:
  uVar7 = *(ushort *)((long)plVar9 + 0x22);
  lVar11 = lVar14;
LAB_ffffff80085b2480:
  do {
    if ((uVar7 & 1) != 0) goto LAB_ffffff80085b252c;
    plVar9 = (long *)*plVar9;
    uVar7 = *(ushort *)((long)plVar9 + 0x22);
  } while ((uVar7 >> 2 & 1) == 0);
  if (plVar9 == (long *)0x0) goto LAB_ffffff80085b252c;
  iVar13 = *param_3;
  lVar11 = plVar9[3];
  if (iVar13 == 0) goto LAB_ffffff80085b2440;
LAB_ffffff80085b24a0:
  lVar14 = 0;
  lVar12 = lVar11;
  if (lVar11 == 0) {
LAB_ffffff80085b25c0:
    lVar11 = lVar12;
    if (uVar2 != 0) {
      lVar11 = *(long *)(param_1 + 0x9a0);
      lVar14 = lVar11;
      if (*(int *)(lVar11 + 0xd0) != 0) {
        if (*param_3 == 0) goto LAB_ffffff80085b2458;
        uVar7 = *(ushort *)((long)plVar9 + 0x22);
        goto LAB_ffffff80085b2480;
      }
      goto LAB_ffffff80085b247c;
    }
  }
  else {
LAB_ffffff80085b24ac:
    do {
      lVar10 = *(long *)(lVar11 + 0x18);
      if (iVar13 == 0) {
        iVar8 = FUN_ffffff80085a7ee0(param_1,param_3 + 0xe,lVar10,uVar2);
        if (iVar8 != 0) goto LAB_ffffff80085b2510;
      }
      else {
        if (iVar13 == *(int *)(lVar10 + 0x128)) goto LAB_ffffff80085b2510;
        if ((*(uint *)(lVar10 + 0x230) >> 3 & 1) != 0) {
          if ((*(long **)(lVar11 + 0x158) == (long *)0x0) ||
             (iVar13 != *(int *)(**(long **)(lVar11 + 0x158) + 0x128))) {
            if (uVar2 == 0) {
              if (lVar14 == 0) goto LAB_ffffff80085b2588;
              if (iVar13 != *(int *)(**(long **)(lVar14 + 0x158) + 0x128)) {
                lVar14 = lVar11;
              }
            }
          }
          else {
LAB_ffffff80085b2588:
            lVar14 = lVar11;
          }
        }
      }
      lVar11 = *(long *)(lVar11 + 0x98);
    } while (lVar11 != 0);
    lVar11 = lVar12;
    if ((iVar13 != 0) && (lVar11 = lVar14, lVar14 == 0)) goto LAB_ffffff80085b25c0;
  }
LAB_ffffff80085b2510:
  if ((*(int *)(lVar11 + 0xd0) == 0) || (*param_3 != 0)) goto LAB_ffffff80085b2470;
  goto LAB_ffffff80085b2458;
}

