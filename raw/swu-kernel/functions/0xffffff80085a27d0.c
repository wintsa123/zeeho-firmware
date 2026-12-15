// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085a27d0
// address: 0xffffff80085a27d0
// body: available
// range: 0xffffff80085a27d0-0xffffff80085a2953 inclusive
// range: 0xffffff80085a2958-0xffffff80085a29e3 inclusive
// range: 0xffffff80085a29e8-0xffffff80085a2a03 inclusive
// range: 0xffffff80085a2a08-0xffffff80085a2a2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085a27d0(long param_1,long param_2,long *param_3,int *param_4)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ushort uVar10;
  int iVar11;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_4 + 0x10) == 0 && *(long *)(param_4 + 0xe) == 0) {
    lVar6 = *param_3;
    if (lVar6 == 0) {
      lVar7 = FUN_ffffff80085b2a80(param_1,param_2,param_4,0);
      *param_3 = lVar7;
      if (*(short *)(lVar7 + 100) == 0) {
        if (param_2 == 0) {
          uVar10 = 0;
        }
        else {
LAB_ffffff80085a2898:
          lVar8 = 0;
          if ((1 << (ulong)(*(byte *)(param_2 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
            lVar8 = *(long *)(param_2 + 0x2a8);
          }
          uVar10 = *(ushort *)(lVar8 + 0x46) >> 7 & 7;
        }
        if (lVar7 != 0) goto LAB_ffffff80085a28c8;
        uVar9 = 0;
LAB_ffffff80085a28e0:
        iVar11 = FUN_ffffff80085abd10(param_1,uVar9,param_4 + 10,uVar10);
        if (iVar11 != 0) {
LAB_ffffff80085a28f0:
          lVar6 = *param_3;
          goto LAB_ffffff80085a28f4;
        }
LAB_ffffff80085a2964:
        if (lVar6 == 0) goto LAB_ffffff80085a29c8;
        lVar6 = *param_3;
      }
      else {
        lVar7 = 0;
        if (param_2 != 0) goto LAB_ffffff80085a2898;
        iVar11 = FUN_ffffff80085abd10(param_1,0,param_4 + 10,0,param_4 + 0xe);
        if (iVar11 != 0) goto LAB_ffffff80085a28f0;
LAB_ffffff80085a29c8:
        lVar6 = *param_3;
        if (*(short *)(lVar6 + 100) != 0) {
          FUN_ffffff80084ec600();
          *param_3 = 0;
          lVar6 = 0;
        }
      }
      bVar5 = *param_4 != 0;
      goto joined_r0xffffff80085a2978;
    }
    iVar11 = (int)*(short *)(lVar6 + 100);
    if (iVar11 == 0) {
      lVar7 = lVar6;
      if (param_2 != 0) goto LAB_ffffff80085a2898;
      uVar10 = 0;
LAB_ffffff80085a28c8:
      if (*(int *)(lVar7 + 0x13c) == 0) {
        uVar9 = 0;
        if (*(undefined8 **)(lVar7 + 0x158) != (undefined8 *)0x0) {
          uVar9 = **(undefined8 **)(lVar7 + 0x158);
        }
        goto LAB_ffffff80085a28e0;
      }
      uVar9 = *(undefined8 *)(lVar7 + 0x134);
      *(undefined8 *)(param_4 + 0xe) = *(undefined8 *)(lVar7 + 300);
      *(undefined8 *)(param_4 + 0x10) = uVar9;
      goto LAB_ffffff80085a2964;
    }
  }
  else {
    lVar6 = *param_3;
    bVar5 = false;
joined_r0xffffff80085a2978:
    if (lVar6 == 0) {
      lVar6 = FUN_ffffff80085b2a80(param_1,param_2,param_4,bVar5);
      *param_3 = lVar6;
      iVar11 = (int)*(short *)(lVar6 + 100);
    }
    else {
      iVar11 = (int)*(short *)(lVar6 + 100);
    }
  }
  if (iVar11 == 0) {
    if (param_4[0x10] != -0x10000 || *(long *)(param_4 + 0xe) != 0) {
      return 0;
    }
    if (param_4[0xc] == -0x10000 && *(long *)(param_4 + 10) == 0) {
      return 0;
    }
    if (*(long *)(param_4 + 10) == 0 && *(long *)(param_4 + 0xc) == 0) {
      return 0;
    }
    FUN_ffffff80084ec600(lVar6);
    *param_3 = 0;
    return -0x61;
  }
LAB_ffffff80085a28f4:
  FUN_ffffff80084ec600(lVar6);
  *param_3 = 0;
  if (iVar11 == -0x65) {
    puVar4 = (undefined8 *)sp_el0;
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    lVar6 = tpidr_el1;
    plVar1 = (long *)(*(long *)(param_1 + 0x1d0) + 0x78 + lVar6);
    do {
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar2 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  return iVar11;
}

