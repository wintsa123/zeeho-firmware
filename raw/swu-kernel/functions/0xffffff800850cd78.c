// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800850cd78
// address: 0xffffff800850cd78
// body: available
// range: 0xffffff800850cd78-0xffffff800850cea3 inclusive
// range: 0xffffff800850cea8-0xffffff800850cf3b inclusive
// range: 0xffffff800850cf40-0xffffff800850cfbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800850cd78(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if (*(undefined ***)(param_1 + 0x410) == &PTR_LAB_ffffff8008a6ea80) {
    lVar7 = *(long *)(param_1 + 0x400);
    if (*(uint *)(param_1 + 0x408) < 2) {
      if (*(uint *)(param_1 + 0x408) != 0) {
        uVar6 = *(uint *)(param_1 + 0x234);
        goto LAB_ffffff800850cec0;
      }
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x234);
      if ((uVar6 >> 0x15 & 1) == 0) {
        lVar7 = FUN_ffffff800850ccc8(lVar7,&DAT_ffffff80089c09c8,0xffffffff);
        if (lVar7 != 0) {
          *(long *)(param_1 + 0x410) = lVar7;
          (**(code **)(*(long *)(lVar7 + 0x18) + 0x60))();
        }
        goto LAB_ffffff800850cdb0;
      }
LAB_ffffff800850cec0:
      uVar8 = 0;
      lVar9 = lVar7;
      while( true ) {
        lVar9 = lVar9 + uVar8 * 0x200;
        puVar5 = PTR_DAT_ffffff8008a6ec00;
        if ((uVar6 >> 0x15 & 1) != 0) {
          puVar5 = &DAT_ffffff80089c0848;
        }
        lVar4 = FUN_ffffff800850ccc8(lVar9,puVar5,0xffffffff);
        if (lVar4 == 0) {
          FUN_ffffff80084df068(param_1,s_activation_failed_ffffff80087e5810);
        }
        else {
          if (*(uint *)(param_1 + 0x408) < 2) {
            *(uint *)(lVar4 + 0x10) = *(uint *)(lVar4 + 0x10) | 0x50;
          }
          *(long *)(lVar9 + 0x10) = lVar4;
        }
        uVar6 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar6;
        if (*(uint *)(param_1 + 0x408) <= uVar6) break;
        uVar6 = *(uint *)(param_1 + 0x234);
        lVar9 = *(long *)(param_1 + 0x400);
      }
    }
    lVar7 = *(long *)(lVar7 + 0x10);
    *(long *)(param_1 + 0x410) = lVar7;
    piVar1 = (int *)(lVar7 + 0xf4);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_ffffff800850cdb0:
  if (((uint)*(undefined8 *)(param_1 + 0x48) >> 2 & 1) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x408) == 0) {
    lVar7 = *(long *)(param_1 + 0x348);
    bVar3 = false;
    if (lVar7 == 0) {
      return;
    }
  }
  else {
    uVar8 = 0;
    do {
      while( true ) {
        lVar7 = *(long *)(param_1 + 0x400) + uVar8 * 0x200;
        lVar9 = *(long *)(lVar7 + 0x10);
        if ((*(uint *)(lVar9 + 0x10) & 1) != 0) break;
        FUN_ffffff800826f450(1,lVar9 + 200);
        *(long *)(lVar7 + 8) = lVar9;
        *(undefined8 *)(lVar7 + 0x88) = 0;
        uVar6 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar6;
        if (*(uint *)(param_1 + 0x408) <= uVar6) goto LAB_ffffff800850ce24;
      }
      *(long *)(lVar7 + 8) = lVar9;
      *(undefined8 *)(lVar7 + 0x88) = 0;
      uVar6 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar6;
    } while (uVar6 < *(uint *)(param_1 + 0x408));
LAB_ffffff800850ce24:
    lVar7 = *(long *)(param_1 + 0x348);
    bVar3 = true;
    if (lVar7 == 0) goto LAB_ffffff800850ce48;
  }
  lVar9 = *(long *)(lVar7 + 0x10);
  if ((*(uint *)(lVar9 + 0x10) & 1) == 0) {
    FUN_ffffff800826f450(1,lVar9 + 200);
    *(long *)(lVar7 + 8) = lVar9;
  }
  else {
    *(long *)(lVar7 + 8) = lVar9;
  }
  if (!bVar3) {
    return;
  }
LAB_ffffff800850ce48:
  if (*(long *)(*(long *)(param_1 + 0x400) + 0x88) != DAT_ffffff80089b6a80) {
    *(long *)(*(long *)(param_1 + 0x400) + 0x88) = DAT_ffffff80089b6a80;
  }
  FUN_ffffff800850ca68(param_1);
  return;
}

