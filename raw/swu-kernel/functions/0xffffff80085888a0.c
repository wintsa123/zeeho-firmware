// 功能：功能未能确认；根据 uVar8 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80085888a0
// address: 0xffffff80085888a0
// body: available
// range: 0xffffff80085888a0-0xffffff8008588a53 inclusive
// range: 0xffffff8008588a58-0xffffff8008588a6b inclusive
// range: 0xffffff8008588a70-0xffffff8008588a83 inclusive
// range: 0xffffff8008588a88-0xffffff8008588a9b inclusive
// range: 0xffffff8008588aa0-0xffffff8008588ab3 inclusive
// range: 0xffffff8008588ab8-0xffffff8008588b2b inclusive
// range: 0xffffff8008588b30-0xffffff8008588b5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff80085888a0(ushort *param_1,int *param_2)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  int *piVar11;
  uint uVar12;
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  
  FUN_ffffff8008014090();
  if (param_1 == (ushort *)0x0) {
    return true;
  }
  uVar4 = *(ushort *)(param_2 + 4);
  if (uVar4 == 10) {
    piVar18 = param_2 + 0x12;
    piVar17 = param_2 + 0xe;
  }
  else {
    piVar18 = param_2 + 1;
    piVar17 = param_2;
  }
  uVar5 = *(ushort *)(param_2 + 3);
  uVar6 = *(ushort *)((long)param_2 + 0xe);
  iVar2 = param_2[5];
  uVar10 = 0;
  if ((1 << (ulong)(*(byte *)((long)param_2 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    uVar10 = (ulong)(*(byte *)(param_2 + 0x52) >> 4);
  }
  if ((1 << (ulong)(*(byte *)((long)param_2 + 0x12) & 0x1f) & 0xffffefbfU) == 0) {
    uVar12 = 0;
    if (*(char *)((long)param_2 + 0x12) == '\f') {
      uVar12 = param_2[0x3b];
    }
  }
  else {
    uVar12 = param_2[0x70];
  }
  puVar13 = param_1 + 2;
  iVar14 = *param_1 - 4;
  if (0 < iVar14) {
    do {
      uVar8 = (uint)(byte)*puVar13;
      if (uVar8 - 1 < 10) {
        uVar16 = (uint)uVar6;
        uVar15 = (uint)(byte)(uVar5 >> 8) | (uVar5 & 0xff) << 8;
        switch(uVar8) {
        case 1:
          break;
        case 2:
          if (puVar13[3] <= uVar16) goto LAB_ffffff80085889e0;
          break;
        case 3:
          if (uVar16 <= puVar13[3]) goto LAB_ffffff80085889e0;
          break;
        case 4:
          if (puVar13[3] <= uVar15) goto LAB_ffffff80085889e0;
          break;
        case 5:
          if (uVar15 <= puVar13[3]) goto LAB_ffffff80085889e0;
          break;
        case 6:
          if ((int)(uVar10 >> 3) != 1) goto LAB_ffffff80085889e0;
          break;
        default:
          uVar3 = *(uint *)(puVar13 + 4);
          piVar11 = piVar18;
          if (uVar3 == 0xffffffff) {
            if (uVar8 != 7) {
              piVar11 = piVar17;
            }
LAB_ffffff8008588ac8:
            bVar7 = (byte)puVar13[2];
joined_r0xffffff8008588acc:
            if ((bVar7 == 0) || (uVar4 == bVar7)) {
              if (*(byte *)((long)puVar13 + 5) == 0) goto LAB_ffffff80085889e0;
              iVar9 = FUN_ffffff80085887d0(piVar11,puVar13 + 6);
            }
            else {
              if ((((uVar4 != 10 || bVar7 != 2) || (*piVar11 != 0)) || (piVar11[1] != 0)) ||
                 (piVar11[2] != -0x10000)) break;
              iVar9 = FUN_ffffff80085887d0(piVar11 + 3,puVar13 + 6,*(byte *)((long)puVar13 + 5));
            }
            if (iVar9 != 0) goto LAB_ffffff80085889e0;
          }
          else if ((byte)*puVar13 == 7) {
            if (uVar3 == uVar16) goto LAB_ffffff8008588ac8;
          }
          else if (uVar3 == uVar15) {
            bVar7 = (byte)puVar13[2];
            piVar11 = piVar17;
            goto joined_r0xffffff8008588acc;
          }
          break;
        case 9:
          if (iVar2 == *(int *)(puVar13 + 2)) goto LAB_ffffff80085889e0;
          break;
        case 10:
          if ((uVar12 & *(uint *)(puVar13 + 4)) == *(uint *)(puVar13 + 2))
          goto LAB_ffffff80085889e0;
        }
        uVar8 = (uint)puVar13[1];
        uVar1 = (ulong)puVar13[1];
      }
      else {
LAB_ffffff80085889e0:
        uVar8 = (uint)*(byte *)((long)puVar13 + 1);
        uVar1 = (ulong)*(byte *)((long)puVar13 + 1);
      }
      iVar14 = iVar14 - uVar8;
      puVar13 = (ushort *)((long)puVar13 + uVar1);
    } while (0 < iVar14);
  }
  return iVar14 == 0;
}

