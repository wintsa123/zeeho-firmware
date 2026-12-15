// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008069dd0
// address: 0xffffff8008069dd0
// body: available
// range: 0xffffff8008069dd0-0xffffff8008069e3b inclusive
// range: 0xffffff8008069e40-0xffffff8008069f63 inclusive
// range: 0xffffff8008069f68-0xffffff8008069fe3 inclusive
// range: 0xffffff800806a014-0xffffff800806a017 inclusive
// range: 0xffffff800806a020-0xffffff800806a033 inclusive
// range: 0xffffff800806a038-0xffffff800806a04b inclusive
// range: 0xffffff800806a050-0xffffff800806a07b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008069dd0(long *param_1,uint param_2)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  if (param_1 == (long *)0x0) {
    FUN_ffffff8008069d80(&DAT_ffffff8008983858 + (&DAT_ffffff80089be8c8)[_DAT_fffffffffffffe44]);
  }
  else {
    param_1[5] = 0;
    FUN_ffffff8008069d80
              (&DAT_ffffff8008983858 + (&DAT_ffffff80089be8c8)[*(uint *)((long)param_1 + -0x1bc)]);
    do {
      while (*(short *)((long)param_1 + 0x24) != 0) {
        lVar9 = (&DAT_ffffff80089be8c8)[*(uint *)((long)param_1 + -0x1bc)];
        puVar1 = &DAT_ffffff8008983858 + lVar9;
        if ((param_2 & 6) == 2) {
          uVar8 = *(uint *)(param_1 + -0x33);
        }
        else {
          if ((*(short *)((long)param_1 + 0x26) == 0) && (DAT_ffffff8008a8b517 == '\0')) {
            DAT_ffffff8008a8b517 = 1;
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800806a04c);
            (*pcVar7)();
          }
          lVar4 = *param_1;
          plVar5 = (long *)param_1[1];
          *(long **)(lVar4 + 8) = plVar5;
          *plVar5 = lVar4;
          *param_1 = (long)param_1;
          param_1[1] = (long)param_1;
          uVar8 = *(uint *)(param_1 + -0x33);
          uVar11 = -(ulong)(uVar8 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar8 << 4;
          if (lVar9 + -0x7ff767c798 + uVar11 == *(long *)(lVar9 + -0x7ff767c798 + uVar11)) {
            uVar3 = uVar8 + 0x3f;
            if (-1 < (int)uVar8) {
              uVar3 = uVar8;
            }
            uVar2 = uVar8 & 0x3f;
            if (-1 < (int)-uVar8) {
              uVar2 = -(-uVar8 & 0x3f);
            }
            *(ulong *)(puVar1 + (long)((int)uVar3 >> 6) * 8) =
                 *(ulong *)(puVar1 + (long)((int)uVar3 >> 6) * 8) &
                 (1L << ((ulong)uVar2 & 0x3f) ^ 0xffffffffffffffffU);
            uVar8 = *(uint *)(param_1 + -0x33);
          }
          *(undefined2 *)((long)param_1 + 0x26) = 0;
        }
        *(undefined2 *)((long)param_1 + 0x24) = 0;
        if (99 < (int)uVar8) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008069ebc);
          (*pcVar7)();
        }
        if (*(int *)(&DAT_ffffff8008983ea8 + lVar9) == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008069fe4);
          (*pcVar7)();
        }
        iVar6 = *(int *)(&DAT_ffffff8008983ea8 + lVar9) + -1;
        *(int *)(&DAT_ffffff8008983ea8 + lVar9) = iVar6;
        iVar10 = *(int *)(&DAT_ffffff8008983eb0 + lVar9);
        *(uint *)(&DAT_ffffff8008983eac + lVar9) =
             *(int *)(&DAT_ffffff8008983eac + lVar9) - (uint)((int)param_1[0x1b] == 2);
        if (iVar6 == 0) {
          *(undefined4 *)(&DAT_ffffff8008983eb0 + lVar9) = 100;
          iVar6 = iVar10;
LAB_ffffff8008069ef4:
          if ((*(int *)(&DAT_ffffff800898401c + lVar9) != 0) &&
             (*(int *)(&DAT_ffffff8008983eb0 + lVar9) != iVar6)) {
            FUN_ffffff800806eef8
                      (*(long *)(&DAT_ffffff8008983fb0 + lVar9) + 0xa8,
                       *(undefined4 *)(&DAT_ffffff8008984018 + lVar9));
          }
        }
        else {
          iVar6 = (int)param_1[-0x33];
          if (iVar6 < iVar10) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800806a018);
            (*pcVar7)();
          }
          if (iVar6 == iVar10) {
            uVar11 = *(ulong *)(&DAT_ffffff8008983858 + lVar9);
            if (uVar11 == 0) {
              uVar11 = (*(ulong *)(&DAT_ffffff8008983860 + lVar9) & 0xaaaaaaaaaaaaaaaa) >> 1 |
                       (*(ulong *)(&DAT_ffffff8008983860 + lVar9) & 0x5555555555555555) << 1;
              uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
              uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
              uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
              iVar10 = (int)LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) + 0x40;
            }
            else {
              uVar11 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
              uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
              uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
              uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
              iVar10 = (int)LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
            }
            *(int *)(&DAT_ffffff8008983eb0 + lVar9) = iVar10;
            goto LAB_ffffff8008069ef4;
          }
        }
        *(long *)(&DAT_ffffff8008983ec0 + lVar9) = *(long *)(&DAT_ffffff8008983ec0 + lVar9) + -1;
        if (1 < *(int *)((long)param_1 + 0xdc)) {
          *(long *)(&DAT_ffffff8008983eb8 + lVar9) = *(long *)(&DAT_ffffff8008983eb8 + lVar9) + -1;
        }
        FUN_ffffff8008069780(puVar1);
        param_1 = (long *)param_1[5];
        if (param_1 == (long *)0x0) {
          return;
        }
      }
      param_1 = (long *)param_1[5];
    } while (param_1 != (long *)0x0);
  }
  return;
}

