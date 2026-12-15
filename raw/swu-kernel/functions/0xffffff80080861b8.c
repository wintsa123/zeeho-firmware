// 功能：功能未能确认；函数体调用了 FUN_ffffff800807c110、FUN_ffffff800807b958。
// rea decompile_all
// name: FUN_ffffff80080861b8
// address: 0xffffff80080861b8
// body: available
// range: 0xffffff80080861b8-0xffffff800808621b inclusive
// range: 0xffffff8008086220-0xffffff8008086313 inclusive
// range: 0xffffff8008086318-0xffffff80080863e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080861b8(void)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  int local_4;
  
  FUN_ffffff8008014090();
  uVar5 = daif;
  uVar6 = daif;
  daif = uVar6 | 0x80;
  uVar9 = FUN_ffffff800807c110(0);
  if (uVar9 < DAT_ffffff80089d3238) {
    do {
      lVar11 = FUN_ffffff800807b958(uVar9);
      lVar1 = lVar11 + 0x9c;
      FUN_ffffff8008683b40(lVar1);
      if ((**(uint **)(lVar11 + 0x30) >> 0xb & 1) == 0) {
        lVar7 = tpidr_el1;
        uVar4 = *(uint *)(&DAT_ffffff8008978018 + lVar7);
        puVar2 = *(uint **)(lVar11 + 0x30) + 6;
        uVar3 = uVar4 + 0x3f;
        if (-1 < (int)uVar4) {
          uVar3 = uVar4;
        }
        if ((*(ulong *)(puVar2 + (long)((int)uVar3 >> 6) * 2) >> ((ulong)uVar4 & 0x3f) & 1) == 0)
        goto LAB_ffffff8008086220;
        iVar10 = FUN_ffffff80082714a8(0xffffffff,puVar2,&DAT_ffffff80089bd8c8);
        if (iVar10 < DAT_ffffff80089bda00) {
          if ((*(long *)(*(long *)(lVar11 + 0x38) + 0x58) != 0) &&
             (local_4 = FUN_ffffff800807e2d0(lVar11 + 0x20,puVar2,0), local_4 != 0)) {
            bVar8 = false;
            iVar10 = FUN_ffffff8008277110(&DAT_ffffff80089d3828,s_migrate_one_irq_ffffff800869a488);
            if (iVar10 != 0) goto LAB_ffffff8008086368;
          }
          goto LAB_ffffff8008086220;
        }
        if ((*(long *)(*(long *)(lVar11 + 0x38) + 0x58) == 0) ||
           (local_4 = FUN_ffffff800807e2d0(lVar11 + 0x20,&DAT_ffffff80089bd8c8,0), local_4 == 0)) {
          FUN_ffffff8008683fb8(lVar1);
LAB_ffffff80080862e4:
          iVar10 = FUN_ffffff8008277110
                             (&DAT_ffffff80089d3800,s_irq_migrate_all_off_this_cpu_ffffff800869a468)
          ;
          if (iVar10 != 0) {
            lVar1 = tpidr_el1;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800878b740,uVar9,*(undefined4 *)(&DAT_ffffff8008978018 + lVar1));
          }
        }
        else {
          iVar10 = FUN_ffffff8008277110(&DAT_ffffff80089d3828,s_migrate_one_irq_ffffff800869a488);
          if (iVar10 == 0) {
            FUN_ffffff8008683fb8(lVar1);
            goto LAB_ffffff80080862e4;
          }
          bVar8 = true;
LAB_ffffff8008086368:
          FUN_ffffff80080fcfec(&DAT_ffffff800878b718,*(undefined4 *)(lVar11 + 0x24),local_4);
          FUN_ffffff8008683fb8(lVar1);
          if (bVar8) goto LAB_ffffff80080862e4;
        }
      }
      else {
LAB_ffffff8008086220:
        FUN_ffffff8008683fb8(lVar1);
      }
      uVar9 = FUN_ffffff800807c110(uVar9 + 1);
    } while (uVar9 < DAT_ffffff80089d3238);
  }
  daif = uVar5;
  return;
}

