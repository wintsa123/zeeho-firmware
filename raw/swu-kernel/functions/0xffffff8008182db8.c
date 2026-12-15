// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008182db8
// address: 0xffffff8008182db8
// body: available
// range: 0xffffff8008182db8-0xffffff8008182f53 inclusive
// range: 0xffffff8008182f58-0xffffff8008182fbb inclusive
// range: 0xffffff8008182fc0-0xffffff8008183003 inclusive
// range: 0xffffff8008183008-0xffffff80081830c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_ffffff8008182db8(uint param_1,int *param_2,long param_3,long param_4)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  int *piVar9;
  undefined4 uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int *piVar16;
  
  FUN_ffffff8008014090();
  if (param_2 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008182e2c);
    (*pcVar3)();
  }
  if ((param_1 >> 0x11 & 1) == 0) {
    Hint_Prefetch(param_2,2,0,1);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = *param_2 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return param_2;
  }
  lVar13 = *(long *)(param_2 + 8);
  piVar4 = (int *)FUN_ffffff800817e138(param_3);
  if (piVar4 < (int *)0xfffffffffffff001) {
    FUN_ffffff8008681dc8(&DAT_ffffff80089e7690);
    uVar10 = 0x65;
    if (param_3 == *(long *)(param_2 + 0xe)) {
      uVar10 = 5;
    }
    piVar5 = (int *)FUN_ffffff8008181448(lVar13,*(undefined8 *)(lVar13 + 0x20),uVar10);
    if ((int *)0xfffffffffffff000 < piVar5) {
      FUN_ffffff800817e958();
      FUN_ffffff80081cbad8(piVar4[6]);
      FUN_ffffff8008048770(*(undefined8 *)(piVar4 + 0x10),5);
      FUN_ffffff8008151e68(piVar4);
      return piVar5;
    }
    *(int **)(piVar4 + 8) = piVar5;
    plVar11 = *(long **)(piVar5 + 0x26);
    *(int **)(piVar5 + 0x26) = piVar4 + 10;
    *(int **)(piVar4 + 10) = piVar5 + 0x24;
    *(long **)(piVar4 + 0xc) = plVar11;
    *plVar11 = (long)(piVar4 + 10);
    if (lVar13 != 0) {
      lVar14 = 0;
      lVar15 = 0;
      lVar12 = lVar13;
      piVar16 = piVar5;
      do {
        *(int **)(piVar16 + 0x3a) = piVar4;
        piVar4[0x1c] = piVar4[0x1c] + 1;
        if (param_4 != 0) {
          lVar6 = lVar12 + 0x20;
          if (lVar6 == *(long *)(param_4 + 0x18)) {
            uVar7 = FUN_ffffff800817e378(piVar16 + 8);
            *(undefined8 *)(param_4 + 0x18) = uVar7;
            lVar15 = lVar6;
          }
          if (lVar6 == *(long *)(param_4 + 0x28)) {
            uVar7 = FUN_ffffff800817e378(piVar16 + 8);
            *(undefined8 *)(param_4 + 0x28) = uVar7;
            lVar14 = lVar6;
          }
        }
        plVar11 = *(long **)(lVar12 + 0x58);
        if (plVar11 == (long *)(lVar12 + 0x58)) {
          if (lVar13 != lVar12) {
            lVar6 = *(long *)(lVar12 + 0x10);
            plVar11 = *(long **)(lVar12 + 0x68);
            if (plVar11 == (long *)(lVar6 + 0x58)) {
              do {
                if (lVar13 == lVar6) goto LAB_ffffff8008182fdc;
                plVar11 = *(long **)(lVar6 + 0x68);
                lVar6 = *(long *)(lVar6 + 0x10);
              } while (plVar11 == (long *)(lVar6 + 0x58));
            }
            goto LAB_ffffff8008182ef0;
          }
LAB_ffffff8008182fdc:
          lVar12 = 0;
        }
        else {
LAB_ffffff8008182ef0:
          lVar12 = (long)plVar11 + -0x68;
        }
        plVar11 = *(long **)(piVar16 + 0x16);
        if (plVar11 == (long *)(piVar16 + 0x16)) {
          if (piVar5 == piVar16) {
LAB_ffffff8008183024:
            FUN_ffffff800817e958();
            if (lVar15 == 0) goto LAB_ffffff800818303c;
            goto LAB_ffffff800818302c;
          }
          piVar9 = *(int **)(piVar16 + 4);
          plVar11 = *(long **)(piVar16 + 0x1a);
          if (plVar11 == (long *)(piVar9 + 0x16)) {
            do {
              if (piVar5 == piVar9) goto LAB_ffffff8008183024;
              plVar11 = *(long **)(piVar9 + 0x1a);
              piVar9 = *(int **)(piVar9 + 4);
            } while (plVar11 == (long *)(piVar9 + 0x16));
          }
        }
        piVar16 = (int *)((long)plVar11 + -0x68);
        if (piVar16 == (int *)0x0) {
LAB_ffffff8008182f40:
          FUN_ffffff800817e958();
          if (lVar15 == 0) {
            if (lVar14 == 0) {
              return piVar4;
            }
          }
          else {
LAB_ffffff800818302c:
            if (*(int *)(lVar15 + 0x10c) == 0) {
              FUN_ffffff800817fdd0();
            }
            else {
              *(undefined4 *)(lVar15 + 0x10c) = 0;
              FUN_ffffff800817fdd0();
            }
LAB_ffffff800818303c:
            if (lVar14 == 0) {
              return piVar4;
            }
          }
          if (*(int *)(lVar14 + 0x10c) != 0) {
            *(undefined4 *)(lVar14 + 0x10c) = 0;
          }
          FUN_ffffff800817fdd0();
          return piVar4;
        }
LAB_ffffff8008182f10:
        if (*(long *)(lVar12 + 0x20) != *(long *)((long)plVar11 + -0x48)) {
          do {
            plVar8 = *(long **)(lVar12 + 0x58);
            if (plVar8 == (long *)(lVar12 + 0x58)) {
              if (lVar12 == lVar13) goto LAB_ffffff8008182f94;
              lVar6 = *(long *)(lVar12 + 0x10);
              plVar8 = *(long **)(lVar12 + 0x68);
              if (plVar8 == (long *)(lVar6 + 0x58)) {
                do {
                  if (lVar13 == lVar6) goto LAB_ffffff8008182f94;
                  plVar8 = *(long **)(lVar6 + 0x68);
                  lVar6 = *(long *)(lVar6 + 0x10);
                } while (plVar8 == (long *)(lVar6 + 0x58));
              }
            }
            lVar12 = (long)plVar8 + -0x68;
            if (*(long *)((long)plVar8 + -0x48) == *(long *)((long)plVar11 + -0x48)) break;
          } while( true );
        }
        if (lVar12 == 0) goto LAB_ffffff8008182f40;
      } while( true );
    }
    FUN_ffffff800817e958();
  }
  return piVar4;
LAB_ffffff8008182f94:
  lVar12 = 0;
  goto LAB_ffffff8008182f10;
}

