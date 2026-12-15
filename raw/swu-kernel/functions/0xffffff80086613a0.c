// 功能：功能未能确认；可见将 0 写入 param_3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff80086613a0
// address: 0xffffff80086613a0
// body: available
// range: 0xffffff80086613a0-0xffffff80086614cb inclusive
// range: 0xffffff80086614d0-0xffffff80086614f7 inclusive
// range: 0xffffff8008661630-0xffffff80086616db inclusive
// range: 0xffffff80086616e0-0xffffff80086616f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80086613a0(long *param_1,long param_2,long *param_3,undefined8 param_4)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  undefined1 uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_2 + 0x300);
  if ((*(int *)(lVar11 + 8) != 7) ||
     (((*(uint *)((long)param_1 + 0x2d4) >> 10 & 1) == 0 &&
      (*(char *)((long)param_3 + 0x32) != '\0')))) {
    return -0x5f;
  }
  if (*(char *)(lVar11 + 0x9b) != '\0') {
    return -0x72;
  }
  if ((char)param_3[4] != '\0') {
    if (*(long *)(*param_1 + 0xe0) == 0) {
      return -0x5f;
    }
    if (*param_3 == 0) {
      lVar9 = *(long *)(lVar11 + 0xe0);
      *param_3 = *(long *)(lVar11 + 0xd8);
      param_3[1] = lVar9;
      param_3[2] = *(long *)(lVar11 + 0xe8);
      if (*param_3 == 0) {
        plVar10 = param_1 + 0x73;
        do {
          plVar8 = (long *)*plVar10;
          if (plVar8 != (long *)0x0) {
            if (*(int *)((long)plVar8 + 0x14) < 1) {
LAB_ffffff80086616e0:
              lVar9 = *param_3;
            }
            else {
              lVar9 = *plVar8;
              if ((*(uint *)(lVar9 + 8) & 0xb) != 0) {
                lVar2 = lVar9 + ((ulong)(*(int *)((long)plVar8 + 0x14) - 1) + 1) * 0x40;
                lVar3 = lVar9;
                do {
                  lVar9 = lVar3 + 0x40;
                  if (lVar9 == lVar2) goto LAB_ffffff80086616e0;
                  puVar1 = (uint *)(lVar3 + 0x48);
                  lVar3 = lVar9;
                } while ((*puVar1 & 0xb) != 0);
              }
              *param_3 = lVar9;
            }
            if (lVar9 != 0) goto LAB_ffffff80086616cc;
          }
          plVar10 = plVar10 + 1;
        } while (plVar10 != param_1 + 0x76);
        lVar9 = *param_3;
        if (lVar9 == 0) {
          return -0x16;
        }
LAB_ffffff80086616cc:
        *(undefined4 *)(param_3 + 1) = 0;
        *(uint *)((long)param_3 + 0xc) = (uint)*(ushort *)(lVar9 + 4);
      }
    }
    if (*(int *)((long)param_3 + 0x44) == 0) {
      if ((int)param_3[1] == 6) {
        uVar4 = 2;
      }
      else {
        uVar4 = (int)param_3[1] == 7;
      }
      uVar6 = FUN_ffffff80086321d8(param_1[(ulong)*(uint *)*param_3 + 0x73],uVar4);
      *(undefined4 *)((long)param_3 + 0x44) = uVar6;
    }
    cVar5 = FUN_ffffff8008660bd8(param_1 + 0x54,param_3,7);
    if (cVar5 != '\0') {
      iVar7 = (**(code **)(*param_1 + 0xe0))(param_1 + 0x54,param_2,param_4,param_3);
      if (iVar7 == 0) {
        FUN_ffffff8008270300(lVar11 + 0x7a,param_3[3],(char)param_3[4]);
        *(char *)(lVar11 + 0x9b) = (char)param_3[4];
        lVar9 = param_3[1];
        *(long *)(lVar11 + 0xf0) = *param_3;
        *(long *)(lVar11 + 0xf8) = lVar9;
        *(long *)(lVar11 + 0x100) = param_3[2];
        return 0;
      }
      return iVar7;
    }
  }
  return -0x16;
}

