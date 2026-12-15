// 功能：功能未能确认；可见将 0xffffffff 写入 lVar7 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff800803dc88
// address: 0xffffff800803dc88
// body: available
// range: 0xffffff800803dc88-0xffffff800803debb inclusive
// range: 0xffffff800803dec0-0xffffff800803dfb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff800803dc88(long param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  uVar1 = (*param_2 + 0xdeadbef3U ^ 0x90430855) + 0xe7bd537e;
  uVar2 = (uVar1 ^ 0xdeadbef3) - (uVar1 >> 7 | uVar1 * 0x2000000);
  uVar3 = (uVar2 ^ 0x90430855) - (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar1 = (uVar1 ^ uVar3) - (uVar3 >> 0x1c | uVar3 * 0x10);
  uVar1 = (uVar2 ^ uVar1) - (uVar1 >> 0x12 | uVar1 * 0x4000);
  uVar2 = ((uVar3 ^ uVar1) + 0xdeadbef7) - (uVar1 >> 8 | uVar1 * 0x1000000);
  uVar1 = (uint)*(byte *)((long)param_2 + 0xe) * 0x10000 +
          (uint)*(byte *)((long)param_2 + 0xf) * 0x1000000 + (uint)*(ushort *)(param_2 + 3) + uVar2;
  uVar3 = (uVar2 ^ uVar1) - (uVar1 >> 0x12 | uVar1 * 0x4000);
  uVar2 = ((uint)*(byte *)((long)param_2 + 10) * 0x10000 +
           (uint)*(byte *)((long)param_2 + 0xb) * 0x1000000 + (uint)*(ushort *)(param_2 + 2) + uVar2
          ^ uVar3) - (uVar3 >> 0x15 | uVar3 * 0x800);
  uVar1 = (uVar1 ^ uVar2) - (uVar2 >> 7 | uVar2 * 0x2000000);
  uVar3 = (uVar3 ^ uVar1) - (uVar1 >> 0x10 | uVar1 * 0x10000);
  uVar2 = (uVar2 ^ uVar3) - (uVar3 >> 0x1c | uVar3 * 0x10);
  uVar1 = (uVar1 ^ uVar2) - (uVar2 >> 0x12 | uVar2 * 0x4000);
  uVar4 = (ulong)(((uVar3 ^ uVar1) - (uVar1 >> 8 | uVar1 * 0x1000000)) * 0x61c88647 >> 0x1a);
  plVar9 = *(long **)(uVar4 * 8 + -0x7ff755f9f0);
  do {
    if ((plVar9 == (long *)0x0) || (lVar7 = (long)(plVar9 + -0x65), lVar7 == 0)) {
      lVar7 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x400);
      if (lVar7 != 0) {
        iVar6 = FUN_ffffff800803db70();
        if (-1 < iVar6) {
          piVar8 = *(int **)(lVar7 + 800);
          *piVar8 = *param_2;
          *(undefined8 *)(piVar8 + 2) = *(undefined8 *)(param_2 + 2);
          *(char *)(piVar8 + 4) = (char)param_2[4];
          *(undefined4 *)(lVar7 + 8) = 0xffffffff;
          *(undefined1 *)(*(long *)(lVar7 + 800) + 0x10) = 0;
          iVar6 = FUN_ffffff8008273088(&DAT_ffffff8008aa05c8,lVar7,0,0x7fffffff,0x24000c0);
          cVar5 = DAT_ffffff8008aa05f0;
          if ((-1 < iVar6) &&
             ((*(int *)(lVar7 + 0xc) = iVar6, cVar5 == '\0' ||
              (lVar10 = FUN_ffffff800803b380(lVar7), lVar10 != 0)))) {
            lVar10 = *(long *)(uVar4 * 8 + -0x7ff755f9f0);
            *(long *)(lVar7 + 0x328) = lVar10;
            if (lVar10 != 0) {
              *(long *)(lVar10 + 8) = lVar7 + 0x328;
            }
            *(long *)(uVar4 * 8 + -0x7ff755f9f0) = lVar7 + 0x328;
            *(ulong *)(lVar7 + 0x330) = uVar4 * 8 + -0x7ff755f9f0;
LAB_ffffff800803de24:
            plVar9 = (long *)FUN_ffffff8008150870(_DAT_ffffff8008aa05f8,0x24000c0);
            if (plVar9 != (long *)0x0) {
              if (((ulong)plVar9 & 0xff) == 0) {
                FUN_ffffff8008270600(plVar9,0,0x100);
                *plVar9 = lVar7;
                plVar9[1] = param_1;
                plVar9[0xc] = (long)(plVar9 + 0xc);
                plVar9[0xe] = (long)(plVar9 + 0xe);
                plVar9[0x10] = (long)(plVar9 + 0x10);
                plVar9[0xf] = (long)(plVar9 + 0xe);
                plVar9[0x11] = (long)(plVar9 + 0x10);
                plVar9[0x12] = 0xfffffffe0;
                *(undefined4 *)((long)plVar9 + 0x14) = 0xffffffff;
                *(undefined4 *)(plVar9 + 3) = 1;
                plVar9[0xd] = (long)(plVar9 + 0xc);
                plVar9[0x13] = (long)(plVar9 + 0x13);
                plVar9[0x14] = (long)(plVar9 + 0x13);
                plVar9[0x15] = (long)FUN_ffffff800803ad60;
                return plVar9;
              }
              FUN_ffffff800803d2a8();
              plVar9 = (long *)FUN_ffffff8008014090(0xffffff800803dfa0);
              return plVar9;
            }
          }
        }
        FUN_ffffff800803aba8(lVar7);
      }
      return (long *)0x0;
    }
    if ((*param_2 == *(int *)plVar9[-1]) &&
       (((*(ulong *)((int *)plVar9[-1] + 2) ^ *(ulong *)(param_2 + 2)) & 0xf) == 0)) {
      *(int *)(plVar9 + 2) = *(int *)(plVar9 + 2) + 1;
      goto LAB_ffffff800803de24;
    }
    plVar9 = (long *)*plVar9;
  } while( true );
}

