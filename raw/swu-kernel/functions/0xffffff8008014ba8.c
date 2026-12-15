// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008014ba8
// address: 0xffffff8008014ba8
// body: available
// range: 0xffffff8008014ba8-0xffffff8008014d0b inclusive
// range: 0xffffff8008014d10-0xffffff8008014d13 inclusive
// range: 0xffffff8008014d18-0xffffff8008014e33 inclusive
// range: 0xffffff8008014e38-0xffffff8008014e3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008014ba8(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  ulong uVar12;
  uint local_10;
  undefined4 uStack_c;
  uint local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  if ((_DAT_ffffff8008ab0d90 == (undefined8 *)0x0) ||
     (iVar6 = (*(code *)*_DAT_ffffff8008ab0d90)(), iVar6 == 0)) {
    uVar10 = *(uint *)(param_1 + 1);
    uVar7 = *(uint *)((long)param_1 + 0xc);
    if (uVar7 < uVar10) {
      if (*(char *)((long)param_1 + 0x12) == '\0') {
        plVar11 = (long *)*param_1;
        lVar8 = *(long *)(param_2 + 0x100);
        lVar9 = *plVar11;
        *plVar11 = lVar9 + 1;
        plVar11[lVar9 + 1] = lVar8;
        uVar10 = *(uint *)(param_1 + 1);
        uVar7 = *(int *)((long)param_1 + 0xc) + 1;
        *(uint *)((long)param_1 + 0xc) = uVar7;
      }
      if ((*(ulong *)(param_2 + 0x108) & 0x1f) == 0x10) {
        uVar12 = *(long *)(param_2 + 0x58) - 0xc;
        if ((uVar12 != 0 && uVar7 < uVar10) && ((uVar12 & 3) == 0)) {
          lVar9 = sp_el0;
          while( true ) {
            bVar5 = 0xfffffffffffffff3 < uVar12;
            uVar1 = uVar12 + 0xc;
            uVar2 = 0;
            if (!bVar5 || uVar1 == 0) {
              uVar2 = *(ulong *)(lVar9 + 8);
            }
            if (bVar5) {
              uVar1 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar5)) &&
                uVar1 != uVar2 + !bVar5) break;
            *(int *)(lVar9 + 0x7e8) = *(int *)(lVar9 + 0x7e8) + 1;
            uVar1 = uVar12;
            if ((uVar12 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
              uVar1 = 0;
            }
            lVar8 = FUN_ffffff800826f680(&local_10,uVar1,0xc);
            iVar6 = *(int *)(lVar9 + 0x7e8) + -1;
            *(int *)(lVar9 + 0x7e8) = iVar6;
            if (iVar6 < 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008014e3c);
              (*pcVar4)();
            }
            uVar1 = uVar12 + 0xc;
            if (lVar8 != 0) {
              return;
            }
            uVar7 = *(uint *)((long)param_1 + 0xc);
            if ((uVar7 < *(uint *)(param_1 + 1)) && (*(char *)((long)param_1 + 0x12) == '\0')) {
              plVar11 = (long *)*param_1;
              lVar8 = *plVar11;
              *plVar11 = lVar8 + 1;
              plVar11[lVar8 + 1] = (ulong)local_8;
              uVar7 = *(int *)((long)param_1 + 0xc) + 1;
              *(uint *)((long)param_1 + 0xc) = uVar7;
            }
            uVar12 = (ulong)local_10 - 0xc;
            if (local_10 <= uVar1) {
              return;
            }
            if (*(uint *)(param_1 + 1) <= uVar7 || uVar12 == 0) {
              return;
            }
            if ((uVar12 & 3) != 0) {
              return;
            }
          }
        }
      }
      else {
        uVar12 = *(ulong *)(param_2 + 0xe8);
        if ((uVar7 < uVar10 && uVar12 != 0) && ((uVar12 & 0xf) == 0)) {
          lVar9 = sp_el0;
          bVar5 = 0xffffffffffffffef < uVar12;
          uVar1 = uVar12 + 0x10;
          uVar2 = 0;
          if (!bVar5 || uVar1 == 0) {
            uVar2 = *(ulong *)(lVar9 + 8);
          }
          if (bVar5) {
            uVar1 = 0xffffffffffffffff;
          }
          if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) ||
              uVar1 == uVar2 + !bVar5) {
            while( true ) {
              *(int *)(lVar9 + 0x7e8) = *(int *)(lVar9 + 0x7e8) + 1;
              uVar1 = uVar12;
              if ((uVar12 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                uVar1 = 0;
              }
              lVar8 = FUN_ffffff800826f680(&local_10,uVar1,0x10);
              iVar6 = *(int *)(lVar9 + 0x7e8) + -1;
              *(int *)(lVar9 + 0x7e8) = iVar6;
              if (iVar6 < 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008014d14);
                (*pcVar4)();
              }
              if (lVar8 != 0) break;
              uVar7 = *(uint *)((long)param_1 + 0xc);
              if ((uVar7 < *(uint *)(param_1 + 1)) && (*(char *)((long)param_1 + 0x12) == '\0')) {
                plVar11 = (long *)*param_1;
                lVar8 = *plVar11;
                *plVar11 = lVar8 + 1;
                plVar11[lVar8 + 1] = CONCAT44(uStack_4,local_8);
                uVar7 = *(int *)((long)param_1 + 0xc) + 1;
                *(uint *)((long)param_1 + 0xc) = uVar7;
              }
              uVar1 = CONCAT44(uStack_c,local_10);
              if (uVar1 <= uVar12) {
                return;
              }
              if (*(uint *)(param_1 + 1) <= uVar7 || uVar1 == 0) {
                return;
              }
              if ((local_10 & 0xf) != 0) {
                return;
              }
              bVar5 = 0xffffffffffffffef < uVar1;
              uVar2 = uVar1 + 0x10;
              uVar3 = 0;
              if (!bVar5 || uVar2 == 0) {
                uVar3 = *(ulong *)(lVar9 + 8);
              }
              if (bVar5) {
                uVar2 = 0xffffffffffffffff;
              }
              uVar12 = uVar1;
              if ((CARRY8(uVar2,~uVar3) || CARRY8(uVar2 + ~uVar3,(ulong)bVar5)) &&
                  uVar2 != uVar3 + !bVar5) {
                return;
              }
            }
          }
        }
      }
    }
  }
  return;
}

