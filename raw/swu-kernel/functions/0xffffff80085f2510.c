// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085f2510
// address: 0xffffff80085f2510
// body: available
// range: 0xffffff80085f2510-0xffffff80085f25fb inclusive
// range: 0xffffff80085f2600-0xffffff80085f26db inclusive
// range: 0xffffff80085f26e0-0xffffff80085f283b inclusive
// range: 0xffffff80085f2840-0xffffff80085f2863 inclusive
// range: 0xffffff80085f2868-0xffffff80085f2883 inclusive
// range: 0xffffff80085f2888-0xffffff80085f2937 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085f2510(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  long *plVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  
  FUN_ffffff8008014090();
  if ((((((uint)*(undefined8 *)(param_1 + 0xf08) >> 9 & 1) == 0) &&
       (((uint)*(undefined8 *)(param_1 + 0xf08) >> 0xb & 1) == 0)) &&
      ((*(ulong *)(param_1 + 0x40) & 1) != 0)) && (*(code **)(param_1 + 0x1070) != (code *)0x0)) {
    (**(code **)(param_1 + 0x1070))(param_1);
  }
  lVar1 = param_1 + 0xa38;
  lVar2 = param_1 + 0x40;
  FUN_ffffff800803d568(param_1 + 0x680);
  FUN_ffffff8008626ff0(param_1);
  FUN_ffffff8008681820(lVar1);
  iVar9 = FUN_ffffff800826f4f0(0,lVar2);
  if (iVar9 == 0) {
    FUN_ffffff800803d770(param_1 + 0x7c8);
    FUN_ffffff8008681908(lVar1);
    return 0;
  }
  lVar3 = param_1 + 0xf08;
  FUN_ffffff800803b7a0(param_1 + 0x868);
  FUN_ffffff800803b7a0(param_1 + 0x828);
  if (*(short *)(param_1 + 0x700) == 0) {
    iVar9 = FUN_ffffff800826f4f0(6,lVar3);
  }
  else {
    *(undefined2 *)(param_1 + 0x700) = 0;
    FUN_ffffff800826f450(0x1b,lVar3);
    FUN_ffffff800826f450(0x1c,lVar3);
    iVar9 = FUN_ffffff800826f4f0(6,lVar3);
  }
  if (iVar9 == 0) {
    uVar10 = (uint)*(undefined8 *)(param_1 + 0xf08);
  }
  else {
    FUN_ffffff800803d568(param_1 + 0x768);
    uVar10 = (uint)*(undefined8 *)(param_1 + 0xf08);
  }
  if ((uVar10 >> 4 & 1) != 0) {
    FUN_ffffff800803d770(param_1 + 0xfe8);
  }
  FUN_ffffff800803a970(*(undefined8 *)(param_1 + 0x650));
  FUN_ffffff8008681820(param_1 + 0x10);
  FUN_ffffff80085f1d40(param_1,0);
  iVar9 = FUN_ffffff800826f4f0(2,lVar3);
  if (((iVar9 == 0) && (*(char *)(param_1 + 0x4b) == '\0')) &&
     ((((uint)*(undefined8 *)(param_1 + 0xf08) >> 0xb & 1) == 0 &&
      (((uint)*(undefined8 *)(param_1 + 0xf08) >> 4 & 1) != 0)))) {
    FUN_ffffff800860af08(param_1);
  }
  FUN_ffffff80085f1dd0(param_1);
  plVar11 = *(long **)(param_1 + 0xbd8);
  do {
    if (plVar11 == (long *)(param_1 + 0xbd8)) {
      FUN_ffffff80085f82a0(param_1);
      FUN_ffffff8008681908(param_1 + 0x10);
      FUN_ffffff8008621b80(param_1);
      FUN_ffffff800860f6a8(param_1,4);
      if (*(code **)(param_1 + 0x1060) != (code *)0x0) {
        (**(code **)(param_1 + 0x1060))(param_1);
      }
      FUN_ffffff80084c9e50(param_1 + 0xa18);
      *(undefined4 *)(param_1 + 0x608) = 1;
      if ((((uint)(iVar9 == 0) & (uint)*(undefined8 *)(param_1 + 0x600)) != 0) &&
         (((uint)*(undefined8 *)(param_1 + 0xf08) >> 10 & 1) == 0)) {
        FUN_ffffff800826f480(1,lVar2);
        FUN_ffffff8008623cd0(param_1,FUN_ffffff80085ef280,0,500,0);
        FUN_ffffff800826f450(1,lVar2);
      }
      FUN_ffffff800803b7a0(param_1 + 0x848);
      FUN_ffffff80084c9e50(param_1 + 0x9e8);
      FUN_ffffff80084c9e50(param_1 + 0xa18);
      FUN_ffffff80084c9e50(param_1 + 0xa00);
      if (*(long *)(param_1 + 0xa30) != 0) {
        FUN_ffffff800803d770(param_1 + 0x7c8);
        FUN_ffffff80084c9b70(*(undefined8 *)(param_1 + 0xa30));
        *(undefined8 *)(param_1 + 0xa30) = 0;
      }
      FUN_ffffff800826f450(2,lVar2);
      FUN_ffffff800860f6a8(param_1,8);
      (**(code **)(param_1 + 0x1058))(param_1);
      *(ulong *)(param_1 + 0x40) = *(ulong *)(param_1 + 0x40) & 0x100;
      FUN_ffffff800826f450(0xe,lVar3);
      FUN_ffffff800826f450(0xd,lVar3);
      FUN_ffffff800826f450(0x1e,lVar3);
      *(undefined1 *)(param_1 + 0x328) = 0;
      FUN_ffffff8008270600(param_1 + 0x16d,0,0xf0);
      *(undefined2 *)(param_1 + 0x260) = 0;
      *(undefined1 *)(param_1 + 0x262) = 0;
      *(undefined1 *)(param_1 + 0x5e) = 0;
      *(undefined1 *)(param_1 + 0x5f) = 0;
      *(undefined1 *)(param_1 + 0x60) = 0;
      *(undefined1 *)(param_1 + 0x61) = 0;
      *(undefined1 *)(param_1 + 0x62) = 0;
      *(undefined1 *)(param_1 + 99) = 0;
      FUN_ffffff8008681908(lVar1);
      FUN_ffffff80083704c8(param_1 + 0xc50);
      return 0;
    }
    lVar12 = plVar11[7];
    if (lVar12 != 0) {
      piVar4 = (int *)(lVar12 + 0x10);
      Hint_Prefetch(piVar4,2,0,1);
      do {
        iVar6 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar6 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 + -1 == 0) {
        cVar7 = *(char *)(lVar12 + 0x35);
        if (cVar7 == -0x80) {
LAB_ffffff80085f26a8:
          uVar13 = 0;
          FUN_ffffff800803d568(lVar12 + 0x1a8);
          if (*(short *)(lVar12 + 0x32) == 1) {
            uVar13 = (ulong)*(ushort *)(lVar12 + 0x66) << 1;
            if (*(char *)(lVar12 + 0x37) != '\0') {
              uVar13 = (ulong)*(ushort *)(lVar12 + 0x66);
            }
          }
        }
        else if (cVar7 == -0x7f) {
          uVar13 = (ulong)*(ushort *)(lVar12 + 0x66);
        }
        else {
          uVar13 = 0;
          if (cVar7 == '\x01') goto LAB_ffffff80085f26a8;
        }
        FUN_ffffff800803d568(lVar12 + 0xe8);
        FUN_ffffff800803c1d0
                  (4,*(undefined8 *)(*(long *)(lVar12 + 0x540) + 0x650),lVar12 + 0xe8,uVar13);
      }
      FUN_ffffff80083704c8(plVar11[7] + 0x288);
      plVar11[7] = 0;
    }
    lVar12 = plVar11[2];
    plVar5 = (long *)plVar11[3];
    *(long **)(lVar12 + 8) = plVar5;
    *plVar5 = lVar12;
    plVar11[2] = (long)(plVar11 + 2);
    plVar11[3] = (long)(plVar11 + 2);
    plVar11 = (long *)*plVar11;
  } while( true );
}

