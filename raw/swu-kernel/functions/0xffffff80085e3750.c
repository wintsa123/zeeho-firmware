// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085e3750
// address: 0xffffff80085e3750
// body: available
// range: 0xffffff80085e3750-0xffffff80085e3903 inclusive
// range: 0xffffff80085e3908-0xffffff80085e392b inclusive
// range: 0xffffff80085e3930-0xffffff80085e3953 inclusive
// range: 0xffffff80085e3958-0xffffff80085e397b inclusive
// range: 0xffffff80085e3980-0xffffff80085e3a4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085e3750(long param_1,long param_2,int param_3,short param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined8 *puVar7;
  code *pcVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  FUN_ffffff80084c5920(param_1,0);
  FUN_ffffff8008683b40(param_1 + 0x454);
  FUN_ffffff8008086b80();
  if (*(long *)(param_1 + 0x2a8) != 0) {
    uVar12 = 0xffffffea;
    goto LAB_ffffff80085e38a0;
  }
  if (param_2 == 0) {
    lVar10 = 0;
    if (param_3 != 0) {
      lVar10 = FUN_ffffff80084d8d68(*(undefined8 *)(param_1 + 0x30),param_3);
      goto joined_r0xffffff80085e3948;
    }
  }
  else {
    lVar10 = FUN_ffffff80084d9d68(*(undefined8 *)(param_1 + 0x30),param_2);
joined_r0xffffff80085e3948:
    if (lVar10 == 0) {
      uVar12 = 0xffffffed;
      goto LAB_ffffff80085e38a0;
    }
    puVar7 = (undefined8 *)sp_el0;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar13 = tpidr_el1;
    piVar1 = (int *)(*(long *)(lVar10 + 0x460) + lVar13);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar2 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  lVar13 = *(long *)(param_1 + 0x508);
  bVar4 = *(short *)(param_1 + 0x500) != param_4 || lVar13 != lVar10;
  if (bVar4) {
    if (*(int *)(param_1 + 0x480) == 0) {
      *(short *)(param_1 + 0x490) = param_4;
      *(short *)(param_1 + 0x500) = param_4;
      *(long *)(param_1 + 0x508) = lVar10;
      if (lVar10 == 0) {
LAB_ffffff80085e3974:
        uVar9 = 0;
      }
      else {
LAB_ffffff80085e38e8:
        uVar9 = *(undefined4 *)(lVar10 + 0x128);
      }
      *(undefined4 *)(param_1 + 0x48c) = uVar9;
      *(long *)(param_1 + 0x4c0) = lVar10;
      bVar6 = false;
    }
    else {
      FUN_ffffff8008086d88();
      *(undefined2 *)(param_1 + 0x490) = 0;
      FUN_ffffff80085e33e0(param_1,1);
      FUN_ffffff8008086b80();
      lVar13 = *(long *)(param_1 + 0x508);
      if (lVar10 == 0) {
        if (*(int *)(param_1 + 0x480) != 0) goto LAB_ffffff80085e3a48;
        *(short *)(param_1 + 0x490) = param_4;
        *(short *)(param_1 + 0x500) = param_4;
        *(undefined8 *)(param_1 + 0x508) = 0;
        goto LAB_ffffff80085e3974;
      }
      lVar11 = FUN_ffffff80084d8d68(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(lVar10 + 0x128))
      ;
      if (*(int *)(param_1 + 0x480) != 0) {
LAB_ffffff80085e3a48:
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80085e3a4c);
        (*pcVar8)();
      }
      *(short *)(param_1 + 0x490) = param_4;
      *(short *)(param_1 + 0x500) = param_4;
      if (lVar11 != 0) {
        *(long *)(param_1 + 0x508) = lVar10;
        goto LAB_ffffff80085e38e8;
      }
      puVar7 = (undefined8 *)sp_el0;
      *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
      lVar11 = tpidr_el1;
      piVar1 = (int *)(*(long *)(lVar10 + 0x460) + lVar11);
      do {
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = *piVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar2 = *(int *)(puVar7 + 2);
      *(int *)(puVar7 + 2) = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      *(undefined8 *)(param_1 + 0x4c0) = 0;
      *(undefined8 *)(param_1 + 0x508) = 0;
      bVar6 = true;
      *(undefined4 *)(param_1 + 0x48c) = 0xffffffff;
    }
    if (lVar13 != 0) goto LAB_ffffff80085e382c;
LAB_ffffff80085e3874:
    if ((param_4 == 0) < bVar4) {
      if ((bVar6) || ((lVar10 != 0 && ((*(uint *)(lVar10 + 0x230) & 1) == 0)))) {
        *(undefined4 *)(param_1 + 0x1ac) = 100;
        if ((*(ulong *)(param_1 + 0x60) & 1) == 0) {
          uVar12 = 0;
          (**(code **)(param_1 + 0x278))(param_1);
          goto LAB_ffffff80085e38a0;
        }
      }
      else if (*(int *)(param_1 + 0x480) == 0) {
        uVar12 = 0;
        FUN_ffffff80085e34e0(param_1);
        goto LAB_ffffff80085e38a0;
      }
    }
  }
  else {
    bVar6 = false;
    if (lVar13 != 0) {
LAB_ffffff80085e382c:
      puVar7 = (undefined8 *)sp_el0;
      *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
      lVar11 = tpidr_el1;
      piVar1 = (int *)(*(long *)(lVar13 + 0x460) + lVar11);
      do {
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar2 = *(int *)(puVar7 + 2);
      *(int *)(puVar7 + 2) = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      goto LAB_ffffff80085e3874;
    }
  }
  uVar12 = 0;
LAB_ffffff80085e38a0:
  FUN_ffffff8008086d88();
  FUN_ffffff8008683fb8(param_1 + 0x454);
  FUN_ffffff80084c63a8(param_1);
  return uVar12;
}

