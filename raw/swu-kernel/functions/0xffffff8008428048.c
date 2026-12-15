// 功能：功能未能确认；函数体调用了 FUN_ffffff800808f6d8、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff8008428048
// address: 0xffffff8008428048
// body: available
// range: 0xffffff8008428048-0xffffff800842827b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008428048(uint *param_1,ushort *param_2,ulong param_3,long param_4)

{
  ushort *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  FUN_ffffff8008014090();
  if ((char)param_1[0xd] == '\0') {
    puVar2 = param_1 + 3;
    lVar10 = *(long *)(param_1 + 6);
    puVar1 = param_2 + (param_3 & 0xffffffff) * 4;
    auVar11 = FUN_ffffff800808f6d8(*(undefined8 *)(param_4 + (ulong)param_1[0xc] * 8));
    FUN_ffffff8008683b40(puVar2);
    if (param_2 == puVar1) {
      FUN_ffffff8008683fb8(puVar2);
    }
    else {
      bVar7 = false;
LAB_ffffff8008428144:
      do {
        uVar5 = *param_2;
        uVar9 = (ulong)uVar5;
        uVar6 = param_2[1];
        iVar8 = *(int *)param_2;
        if ((0x1e < uVar5 - 1) ||
           (((*(long *)(param_1 + 0xe) == 0 ||
             ((*(ulong *)(*(long *)(param_1 + 0xe) + (ulong)(uVar5 >> 6) * 8) >> (uVar9 & 0x3f) & 1)
              != 0)) &&
            ((*(ulong *)(&DAT_ffffff80086f72a8 + uVar9 * 8) == 0 ||
             (((*(ulong *)(&DAT_ffffff80086f72a8 + uVar9 * 8) <= (ulong)uVar6 ||
               (*(long *)(param_1 + uVar9 * 2 + 0xe) == 0)) ||
              ((*(ulong *)(*(long *)(param_1 + uVar9 * 2 + 0xe) + (ulong)(uVar6 >> 6) * 8) >>
                ((ulong)uVar6 & 0x3f) & 1) != 0)))))))) {
          if (*(int *)param_2 == 0) {
            uVar4 = *param_1;
            if (param_1[2] == uVar4) goto LAB_ffffff8008428138;
            bVar7 = true;
          }
          else {
            uVar4 = *param_1;
          }
          *(ulong *)(param_1 + (ulong)uVar4 * 6 + 0x54) =
               CONCAT44(*(int *)(param_2 + 2),*(int *)param_2);
          *(undefined1 (*) [16])(param_1 + (ulong)uVar4 * 6 + 0x50) = auVar11;
          uVar4 = uVar4 + 1 & param_1[0x4e] - 1;
          *param_1 = uVar4;
          if (uVar4 == param_1[1]) {
            uVar3 = uVar4 - 2 & param_1[0x4e] - 1;
            param_1[1] = uVar3;
            *(undefined1 (*) [16])(param_1 + (ulong)uVar3 * 6 + 0x50) = auVar11;
            *(undefined2 *)((long)param_1 + (ulong)uVar3 * 0x18 + 0x152) = 3;
            *(undefined2 *)(param_1 + (ulong)uVar3 * 6 + 0x54) = 0;
            param_1[(ulong)uVar3 * 6 + 0x55] = 0;
            param_1[2] = uVar3;
          }
          if (iVar8 == 0) {
            param_1[2] = uVar4;
            param_2 = param_2 + 4;
            FUN_ffffff800816ed80(param_1 + 4,0x1d,0x20001);
            if (param_2 == puVar1) break;
            goto LAB_ffffff8008428144;
          }
        }
LAB_ffffff8008428138:
        param_2 = param_2 + 4;
      } while (param_2 != puVar1);
      FUN_ffffff8008683fb8(puVar2);
      if (bVar7) {
        FUN_ffffff800806db08(lVar10 + 0x50,1,1,0);
        return;
      }
    }
  }
  return;
}

