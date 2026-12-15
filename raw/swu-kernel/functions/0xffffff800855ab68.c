// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800855ab68
// address: 0xffffff800855ab68
// body: available
// range: 0xffffff800855ab68-0xffffff800855ad63 inclusive
// range: 0xffffff800855ad68-0xffffff800855ad7b inclusive
// range: 0xffffff800855ad80-0xffffff800855ae0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800855ab68(undefined4 *param_1,short *param_2,uint param_3)

{
  ulong *puVar1;
  long *plVar2;
  uint uVar3;
  short sVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  
  FUN_ffffff8008014090();
  if (param_3 < 0x10) {
    uVar12 = 0xffffffea;
    goto LAB_ffffff800855ad48;
  }
  if (*param_2 != 2) {
    return 0xffffff9f;
  }
  puVar8 = (undefined8 *)(param_1 + 0x46);
  param_1[0x1e] = 0xffffffff;
  Hint_Prefetch(puVar8,2,0,1);
  do {
    uVar11 = *puVar8;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(puVar8,0x10);
    if (bVar6) {
      *puVar8 = 0;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  FUN_ffffff80084ec600(uVar11);
  iVar10 = param_1[5];
  uVar3 = *(uint *)(param_2 + 2);
  iVar14 = param_1[0xac];
  if ((uVar3 & 0xf0) == 0xe0) {
    if (iVar10 == 0) {
      iVar10 = param_1[0xb6];
    }
    if (iVar14 == 0) {
      iVar14 = param_1[0xb7];
    }
  }
  bVar7 = *(byte *)(param_1 + 0xb3) & 0x1e | (byte)(*(ulong *)(param_1 + 0x18) >> 0xd) & 1;
  sVar4 = param_2[1];
  param_1[0xc4] = iVar10;
  uVar11 = *(undefined8 *)(param_1 + 0xc);
  *(undefined1 *)((long)param_1 + 0x31e) = *(undefined1 *)((long)param_1 + 0x149);
  *(byte *)((long)param_1 + 799) = *(byte *)(param_1 + 0xb4) >> 5 & 1;
  *(byte *)(param_1 + 199) = bVar7;
  *(undefined1 *)((long)param_1 + 0x31d) = 0;
  param_1[0xc5] = 1;
  param_1[0xc6] = param_1[0x70];
  param_1[200] = 0;
  *(undefined8 *)(param_1 + 0xca) = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = param_1[0x71];
  *(short *)(param_1 + 0xd0) = sVar4;
  *(undefined2 *)((long)param_1 + 0x342) = *(undefined2 *)(param_1 + 0xae);
  param_1[0xce] = iVar14;
  param_1[0xcf] = uVar3;
  if (uVar3 == 0 || iVar14 == 0) {
    uVar12 = FUN_ffffff8008529530(uVar11,param_1 + 0xc4,0xffffffff);
    if (uVar12 < 0xfffffffffffff001) {
      FUN_ffffff80084ec600();
      param_1[0xc4] = iVar10;
      *(byte *)(param_1 + 199) = bVar7;
      goto LAB_ffffff800855ac8c;
    }
  }
  else {
LAB_ffffff800855ac8c:
    uVar12 = FUN_ffffff8008529bc0(uVar11,param_1 + 0xc4,param_1);
    if (uVar12 < 0xfffffffffffff001) {
      if (((*(uint *)(uVar12 + 0xa4) >> 0x1c & 1) == 0) ||
         (((uint)*(undefined8 *)(param_1 + 0x18) >> 6 & 1) != 0)) {
        if (param_1[0xac] == 0) {
          param_1[0xac] = param_1[0xce];
        }
        if (param_1[1] == 0) {
          param_1[1] = param_1[0xce];
          if (*(code **)(*(long *)(param_1 + 10) + 0xa8) != (code *)0x0) {
            (**(code **)(*(long *)(param_1 + 10) + 0xa8))(param_1);
          }
        }
        *param_1 = param_1[0xcf];
        sVar4 = param_2[1];
        *(undefined1 *)((long)param_1 + 0x12) = 1;
        *(short *)(param_1 + 3) = sVar4;
        iVar10 = FUN_ffffff800827e210();
        if (iVar10 == 0) {
          iVar10 = 1;
        }
        param_1[0x37] = iVar10;
        uVar11 = DAT_ffffff80089b6a80;
        puVar1 = (ulong *)(param_1 + 0x46);
        param_1[0x1e] = 0xffffffff;
        *(short *)((long)param_1 + 0x2ba) = (short)uVar11;
        Hint_Prefetch(puVar1,2,0,1);
        do {
          uVar13 = *puVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar6) {
            *puVar1 = uVar12;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        uVar12 = 0;
        FUN_ffffff80084ec600(uVar13);
      }
      else {
        FUN_ffffff80084ec600();
        uVar12 = 0xfffffff3;
      }
      goto LAB_ffffff800855ad48;
    }
  }
  if ((int)uVar12 == -0x65) {
    puVar8 = (undefined8 *)sp_el0;
    *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
    lVar9 = tpidr_el1;
    plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0xc) + 0x188) + 0x78 + lVar9);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *plVar2 = *plVar2 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    iVar10 = *(int *)(puVar8 + 2);
    *(int *)(puVar8 + 2) = iVar10 + -1;
    if ((iVar10 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
LAB_ffffff800855ad48:
  return uVar12 & 0xffffffff;
}

