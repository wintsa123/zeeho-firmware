// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085ae268
// address: 0xffffff80085ae268
// body: available
// range: 0xffffff80085ae268-0xffffff80085ae313 inclusive
// range: 0xffffff80085ae318-0xffffff80085ae4a3 inclusive
// range: 0xffffff80085ae4a8-0xffffff80085ae543 inclusive
// range: 0xffffff80085ae548-0xffffff80085ae573 inclusive
// range: 0xffffff80085ae578-0xffffff80085ae6ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80085ae268(void)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  
  FUN_ffffff8008014090();
  iVar9 = FUN_ffffff80084f3220();
  if (iVar9 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_addrconf_c_ffffff80087ea5b8,0x109e);
    FUN_ffffff8008271810();
  }
  lVar11 = sp_el0;
  *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 0x200;
  lVar8 = DAT_ffffff80089b6a80;
  plVar17 = (long *)&DAT_ffffff8008adb858;
  lVar11 = DAT_ffffff80089b6a80 + 5;
  lVar10 = FUN_ffffff8008090158(DAT_ffffff80089b6a80 + 30000);
  FUN_ffffff800803d568(&DAT_ffffff8008a754c0);
LAB_ffffff80085ae2f8:
  do {
    plVar13 = (long *)*plVar17;
joined_r0xffffff80085ae2fc:
    if ((plVar13 == (long *)0x0) || (lVar12 = (long)(plVar13 + -0x16), lVar12 == 0)) break;
    lVar16 = lVar10;
    if (((*(uint *)(plVar13 + -0x11) >> 7 & 1) != 0) && (*(int *)(plVar13 + -0x13) == -1))
    goto LAB_ffffff80085ae334;
    lVar1 = (long)(plVar13 + -0x12);
    FUN_ffffff8008683b40(lVar1);
    lVar15 = plVar13[-0xf];
    uVar4 = *(uint *)((long)plVar13 + -0x9c);
    uVar14 = (ulong)(lVar11 - lVar15) / 0xfa;
    if ((uVar4 == 0xffffffff) || (uVar14 < uVar4)) {
      uVar5 = *(uint *)(plVar13 + -0x13);
      if (uVar5 != 0xffffffff) {
        if (uVar5 <= uVar14) {
          if ((*(uint *)(plVar13 + -0x11) >> 5 & 1) != 0) {
            if (uVar4 != 0xffffffff) {
              lVar16 = (ulong)(uVar4 * 0xfa) + lVar15;
              if (-1 < lVar16 - lVar10) {
                lVar16 = lVar10;
              }
              FUN_ffffff8008683fb8(lVar1);
              goto LAB_ffffff80085ae334;
            }
            goto LAB_ffffff80085ae410;
          }
          *(uint *)(plVar13 + -0x11) = *(uint *)(plVar13 + -0x11) | 0x20;
          if ((uVar4 == 0xffffffff) ||
             (lVar15 = (ulong)(uVar4 * 0xfa) + lVar15, -1 < lVar15 - lVar10)) {
            FUN_ffffff8008683fb8(lVar1);
            lVar15 = lVar10;
          }
          else {
            FUN_ffffff8008683fb8(lVar1);
          }
          piVar2 = (int *)((long)plVar13 + -0x94);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar7) {
              *piVar2 = *piVar2 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          FUN_ffffff80085ad378(0,lVar12);
          piVar2 = (int *)((long)plVar13 + -0x94);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar9 = *piVar2;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar7) {
              *piVar2 = iVar9 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          lVar10 = lVar15;
          if (iVar9 + -1 == 0) {
            FUN_ffffff80085ab910(lVar12);
          }
          goto LAB_ffffff80085ae2f8;
        }
        if ((*(uint *)(plVar13 + -0x11) & 0x41) != 1) {
          lVar15 = (ulong)(uVar5 * 0xfa) + lVar15;
          if (lVar15 - lVar10 < 0) {
            lVar16 = lVar15;
          }
          FUN_ffffff8008683fb8(lVar1);
LAB_ffffff80085ae334:
          plVar13 = (long *)*plVar13;
          lVar10 = lVar16;
          goto joined_r0xffffff80085ae2fc;
        }
        lVar16 = plVar13[-2];
        iVar9 = (*(int *)(lVar16 + 0x174) * *(int *)(lVar16 + 0x148) *
                *(int *)(*(long *)(lVar16 + 0x128) + 0x6c)) / 0xfa;
        if ((ulong)uVar5 - (long)iVar9 <= uVar14) {
          lVar15 = (ulong)(uVar5 * 0xfa) + lVar15;
          lVar16 = plVar13[6];
          if (lVar15 - lVar10 < 0) {
            lVar10 = lVar15;
          }
          if (!(*(int *)(plVar13 + 7) == 0 && lVar16 != 0)) goto LAB_ffffff80085ae410;
          piVar2 = (int *)((long)plVar13 + -0x94);
          *(undefined4 *)(plVar13 + 7) = 1;
          Hint_Prefetch(piVar2,2,0,1);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar7) {
              *piVar2 = *piVar2 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          piVar3 = (int *)(lVar16 + 0x1c);
          Hint_Prefetch(piVar3,2,0,1);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar7) {
              *piVar3 = *piVar3 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          FUN_ffffff8008683fb8(lVar1);
          FUN_ffffff8008683b40(lVar16 + 0x20);
          *(undefined4 *)(lVar16 + 0xe8) = 0;
          FUN_ffffff8008683fb8(lVar16 + 0x20);
          FUN_ffffff80085abf28(lVar16,lVar12);
          piVar3 = (int *)(lVar16 + 0x1c);
          Hint_Prefetch(piVar3,2,0,1);
          do {
            iVar9 = *piVar3;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar7) {
              *piVar3 = iVar9 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar9 + -1 == 0) {
            FUN_ffffff80085ab910(lVar16);
          }
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar9 = *piVar2;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar7) {
              *piVar2 = iVar9 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar9 + -1 == 0) {
            FUN_ffffff80085ab910(lVar12);
          }
          goto LAB_ffffff80085ae2f8;
        }
        lVar12 = (ulong)(uVar5 * 0xfa) + lVar15 + (long)iVar9 * -0xfa;
        if (lVar12 - lVar10 < 0) {
          lVar10 = lVar12;
        }
      }
LAB_ffffff80085ae410:
      FUN_ffffff8008683fb8(lVar1);
      plVar13 = (long *)*plVar13;
      goto joined_r0xffffff80085ae2fc;
    }
    FUN_ffffff8008683fb8(lVar1);
    piVar2 = (int *)((long)plVar13 + -0x94);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar7) {
        *piVar2 = *piVar2 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    FUN_ffffff80085aded8(lVar12);
  } while( true );
  plVar17 = plVar17 + 1;
  if (plVar17 == (long *)0xffffff8008adb8d8) {
    lVar11 = FUN_ffffff8008090158(lVar10);
    if ((lVar11 - lVar10) + -0x3e < 0) {
      lVar10 = lVar11;
    }
    if ((lVar10 - DAT_ffffff80089b6a80) + -0xfa < 0) {
      lVar10 = DAT_ffffff80089b6a80 + 0xfa;
    }
    FUN_ffffff800803d440(4,_DAT_ffffff8008adb980,&DAT_ffffff8008a754c0,lVar10 - lVar8);
    FUN_ffffff8008026538(0xffffff80085ae454,0x200);
    return;
  }
  goto LAB_ffffff80085ae2f8;
}

