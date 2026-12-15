// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 9 处的操作。
// rea decompile_all
// name: FUN_ffffff80084f0188
// address: 0xffffff80084f0188
// body: available
// range: 0xffffff80084f0188-0xffffff80084f0243 inclusive
// range: 0xffffff80084f0248-0xffffff80084f02fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084f0188(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  long *plVar10;
  
  iVar9 = 0;
  FUN_ffffff8008014090();
  plVar10 = *(long **)(param_1 + 0x1c8);
  if (0 < 1 << (ulong)(*(uint *)(plVar10 + 1) & 0x1f)) {
    do {
      puVar8 = (undefined8 *)(*plVar10 + (long)iVar9 * 8);
      while (puVar4 = (undefined8 *)*puVar8, (undefined8 *)*puVar8 != (undefined8 *)0x0) {
        while ((puVar7 = puVar4, param_2 != 0 && (param_2 != puVar7[0x29]))) {
          puVar4 = (undefined8 *)*puVar7;
          puVar8 = puVar7;
          if ((undefined8 *)*puVar7 == (undefined8 *)0x0) goto LAB_ffffff80084f0210;
        }
        *puVar8 = *puVar7;
        FUN_ffffff8008683cd8(puVar7 + 5);
        FUN_ffffff80084efec0(puVar7);
        *(undefined1 *)((long)puVar7 + 0x8f) = 1;
        if (*(int *)((long)puVar7 + 0x2c) != 1) {
          plVar6 = (long *)puVar7[6];
          plVar1 = puVar7 + 6;
          if (plVar6 != (long *)0x0 && plVar1 != plVar6) {
            do {
              *(int *)(puVar7 + 8) = *(int *)(puVar7 + 8) + -1;
              lVar2 = *plVar6;
              plVar3 = (long *)plVar6[1];
              *plVar6 = 0;
              plVar6[1] = 0;
              *(long **)(lVar2 + 8) = plVar3;
              *plVar3 = lVar2;
              FUN_ffffff80084c9b70(plVar6);
              plVar6 = (long *)*plVar1;
            } while (plVar6 != (long *)0x0 && plVar1 != plVar6);
          }
          *(undefined4 *)(puVar7 + 9) = 0;
          puVar7[0x25] = FUN_ffffff80084ecfc0;
          uVar5 = 0x40;
          if ((*(byte *)((long)puVar7 + 0x8d) & 0xde) == 0) {
            uVar5 = 0;
          }
          *(undefined1 *)((long)puVar7 + 0x8d) = uVar5;
        }
        FUN_ffffff80086840b8(puVar7 + 5);
        FUN_ffffff80084f0118(puVar7);
      }
LAB_ffffff80084f0210:
      iVar9 = iVar9 + 1;
    } while (iVar9 < 1 << (ulong)(*(uint *)(plVar10 + 1) & 0x1f));
  }
  return;
}

