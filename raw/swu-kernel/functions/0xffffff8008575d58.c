// 功能：功能未能确认；可见将 0xffff 写入 plVar12 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008575d58
// address: 0xffffff8008575d58
// body: available
// range: 0xffffff8008575d58-0xffffff8008575ec3 inclusive
// range: 0xffffff8008575ec8-0xffffff8008575f7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008575d58(long param_1,char *param_2)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  long *plVar12;
  int local_c;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  cVar3 = *param_2;
  local_c = -1;
  lVar1 = *(long *)(param_2 + 0x10);
  plVar9 = (long *)**(long **)(param_2 + 0x18);
  if (plVar9 != (long *)0x0) {
    iVar11 = -1;
    plVar12 = (long *)0x0;
    lVar8 = 0;
    uVar7 = *(uint *)(*(long *)(param_2 + 8) + 0x40);
    cVar6 = '\0';
LAB_ffffff8008575dd0:
    do {
      if ((*(char *)((long)plVar9 + 0x1b) == (char)(' ' - cVar3)) &&
         (((cVar4 = (char)plVar9[3], cVar4 == '\0' || (*(char *)(param_1 + 0xc) == cVar4)) &&
          (*(int *)((long)plVar9 + 0x1c) == *(int *)(lVar1 + 0x10))))) {
        lVar10 = plVar9[2];
        uVar2 = *(uint *)(lVar10 + 0x40);
        if ((cVar4 == cVar6 && uVar7 <= uVar2) && (cVar4 != cVar6 || uVar2 != uVar7)) {
          if (cVar6 == '\0') {
            if (iVar11 < 1 || lVar8 == 0) goto LAB_ffffff8008575e48;
            goto LAB_ffffff8008575e70;
          }
        }
        else if ((*(uint *)(lVar10 + 0x30) & 1) == 0) {
          uVar7 = uVar2;
          cVar6 = cVar4;
          if (((*(char *)(lVar10 + 0x36) != param_2[3]) ||
              (*(char *)((long)plVar9 + 0x19) != '\x01')) ||
             ((*(int *)(lVar10 + 0x94) == 0 || (*(char *)(lVar10 + 0x8c) != -3)))) {
            plVar9 = (long *)*plVar9;
            if (plVar9 == (long *)0x0) break;
            goto LAB_ffffff8008575dd0;
          }
          if ((*(byte *)((long)plVar9 + 0x1a) & 1) == 0) {
            *(byte *)((long)plVar9 + 0x1a) = *(byte *)((long)plVar9 + 0x1a) | 1;
          }
          if (lVar8 == 0) {
            if (lVar10 != *(long *)(param_2 + 8)) goto LAB_ffffff8008575e48;
            plVar12 = plVar9;
          }
          else {
            iVar5 = FUN_ffffff8008574430(lVar8,iVar11,&local_8,&local_c,(long)(short)plVar12[4]);
            if (iVar5 == 0) goto LAB_ffffff8008575f48;
          }
          iVar11 = iVar11 + 1;
          lVar8 = lVar10;
        }
      }
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)0x0);
    if (0 < iVar11 && lVar8 != 0) {
LAB_ffffff8008575e70:
      iVar5 = FUN_ffffff8008574430(lVar8,iVar11,&local_8,&local_c,(long)(short)plVar12[4]);
      if (iVar5 != 0) {
        if (-1 < local_c) {
          *(undefined8 *)(param_2 + 8) = local_8;
        }
        *(short *)(plVar12 + 4) = (short)local_c;
        return;
      }
LAB_ffffff8008575f48:
      *(long *)(param_2 + 8) = lVar8;
      *(short *)(plVar12 + 4) = (short)iVar11;
      return;
    }
LAB_ffffff8008575e48:
    if (plVar12 != (long *)0x0) {
      *(undefined2 *)(plVar12 + 4) = 0xffff;
    }
  }
  return;
}

