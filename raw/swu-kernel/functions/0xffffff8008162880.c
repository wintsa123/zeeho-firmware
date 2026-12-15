// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008162880
// address: 0xffffff8008162880
// body: available
// range: 0xffffff8008162880-0xffffff8008162a6b inclusive
// range: 0xffffff8008162a70-0xffffff8008162b0b inclusive
// range: 0xffffff8008162b10-0xffffff8008162b43 inclusive
// range: 0xffffff8008162b48-0xffffff8008162b63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008162880(int param_1,undefined1 param_2,undefined8 param_3,long param_4)

{
  long *plVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  char cVar6;
  ulong *puVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  int local_24;
  ulong local_8;
  
  uVar19 = 0;
  uVar21 = 0;
  uVar20 = 0;
  FUN_ffffff8008014090();
  local_24 = param_1;
LAB_ffffff80081628c0:
  iVar10 = local_24 + -1;
  if (0 < local_24) {
    uVar11 = FUN_ffffff8008162700(param_2,param_3,iVar10);
    if ((0xfffffffffffff000 < uVar11) || (uVar9 = FUN_ffffff8008299868(uVar11,0x20000), uVar9 == 0))
    {
      uVar17 = 0xfffffff2;
      goto LAB_ffffff8008162a64;
    }
    uVar14 = (ulong)(int)uVar9;
    uVar12 = uVar20;
    if (0x20000 < uVar14) goto LAB_ffffff8008162a60;
    uVar18 = *(ulong *)(param_4 + 0x98);
    uVar11 = uVar11 + uVar14;
    *(ulong *)(param_4 + 0x98) = uVar18 - uVar14;
    local_24 = iVar10;
    if (0 < (int)uVar9) {
      puVar7 = (ulong *)sp_el0;
      uVar14 = *puVar7;
      do {
        uVar20 = uVar12;
        if (((uVar14 & 1) != 0) && (((uint)puVar7[0xc9] >> 8 & 1) != 0)) {
          uVar17 = 0xfffffdfe;
          goto LAB_ffffff8008162a64;
        }
        uVar13 = (uint)uVar18 & 0xfff;
        if ((uVar18 & 0xfff) == 0) {
          uVar13 = 0x1000;
        }
        uVar4 = uVar13;
        if ((int)uVar9 < (int)uVar13) {
          uVar4 = uVar9;
        }
        uVar9 = uVar9 - uVar4;
        uVar14 = (ulong)(int)uVar4;
        uVar18 = uVar18 - uVar14;
        uVar11 = uVar11 - uVar14;
        if ((uVar12 == 0) || ((uVar18 & 0xfffffffffffff000) != uVar19)) {
          iVar10 = FUN_ffffff800812e8c0
                             (puVar7,*(undefined8 *)(param_4 + 0x90),uVar18,1,0x11,&local_8,0);
          uVar20 = local_8;
          if (0 < iVar10) {
            uVar3 = *(int *)(param_4 + 0xc0) + *(int *)(param_4 + 0xc4);
            uVar21 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
            uVar19 = (*(long **)(param_4 + 0x80))[1] - **(long **)(param_4 + 0x80);
            if (~uVar19 < uVar21) {
LAB_ffffff8008162a2c:
              if ((*(ulong *)(local_8 + 0x20) & 1) != 0) {
                local_8 = *(ulong *)(local_8 + 0x20) - 1;
              }
              piVar2 = (int *)(local_8 + 0x1c);
              Hint_Prefetch(piVar2,2,0,1);
              do {
                iVar10 = *piVar2;
                cVar6 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar8) {
                  *piVar2 = iVar10 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar10 + -1 == 0) {
                FUN_ffffff8008110880();
              }
            }
            else {
              uVar19 = uVar19 + uVar21;
              lVar15 = (uVar19 >> 0xc) - *(long *)(param_4 + 0x88);
              if (puVar7[0x6b] != 0 && lVar15 != 0) {
                plVar1 = (long *)(puVar7[0x6b] + 0x2a8);
                *(ulong *)(param_4 + 0x88) = uVar19 >> 0xc;
                Hint_Prefetch(plVar1,2,0,1);
                do {
                  cVar6 = '\x01';
                  bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                  if (bVar8) {
                    *plVar1 = *plVar1 + lVar15;
                    cVar6 = ExclusiveMonitorsStatus();
                  }
                } while (cVar6 != '\0');
              }
              if (0x20000 < uVar19) {
                lVar15 = sp_el0;
                uVar21 = *(ulong *)(*(long *)(lVar15 + 0x610) + 0x288) >> 2;
                if (0x600000 < uVar21) {
                  uVar21 = 0x600000;
                }
                if (uVar21 < uVar19) goto LAB_ffffff8008162a2c;
              }
              if (local_8 != 0) {
                if (uVar12 != 0) {
                  FUN_ffffff8008161bd0(uVar12);
                }
                uVar19 = uVar18 & 0xfffffffffffff000;
                uVar21 = (uVar20 & 0xffffffff) << 6 | 0xffffffc000000000;
                goto LAB_ffffff8008162aa4;
              }
            }
          }
          goto LAB_ffffff8008162a60;
        }
LAB_ffffff8008162aa4:
        lVar16 = sp_el0;
        lVar15 = uVar21 + (long)(int)(uVar13 - uVar4);
        bVar8 = CARRY8(uVar11,uVar14);
        uVar12 = uVar11 + uVar14;
        uVar5 = 0;
        if (!bVar8 || uVar12 == 0) {
          uVar5 = *(ulong *)(lVar16 + 8);
        }
        if (bVar8) {
          uVar12 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar12,~uVar5) || CARRY8(uVar12 + ~uVar5,(ulong)bVar8)) &&
            uVar12 != uVar5 + !bVar8) {
          lVar16 = 0;
          uVar12 = uVar14;
LAB_ffffff8008162ad0:
          uVar17 = 0xfffffff2;
          FUN_ffffff8008270600(lVar15 + lVar16,0,uVar12);
          goto LAB_ffffff8008162ae4;
        }
        uVar12 = FUN_ffffff800826f680(lVar15,uVar11,uVar14);
        if (uVar12 != 0) {
          lVar16 = uVar14 - uVar12;
          goto LAB_ffffff8008162ad0;
        }
        if ((int)uVar9 < 1) break;
        uVar14 = *puVar7;
        uVar12 = uVar20;
      } while( true );
    }
    goto LAB_ffffff80081628c0;
  }
  uVar17 = 0;
LAB_ffffff8008162a64:
  if (uVar20 != 0) {
LAB_ffffff8008162ae4:
    FUN_ffffff8008161bd0(uVar20);
  }
  return uVar17;
LAB_ffffff8008162a60:
  uVar17 = 0xfffffff9;
  uVar20 = uVar12;
  goto LAB_ffffff8008162a64;
}

