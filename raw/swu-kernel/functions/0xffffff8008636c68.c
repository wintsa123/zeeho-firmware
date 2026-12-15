// 功能：功能未能确认；可见对 SUB82 的调用。
// rea decompile_all
// name: FUN_ffffff8008636c68
// address: 0xffffff8008636c68
// body: available
// range: 0xffffff8008636c68-0xffffff8008636de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008636c68(void)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  puVar8 = DAT_ffffff8008a78860;
  if ((undefined8 **)DAT_ffffff8008a78860 != &DAT_ffffff8008a78860) {
    do {
      puVar2 = puVar8 + 0x53;
      FUN_ffffff8008683b40(&DAT_ffffff8008adcce0);
      lVar6 = puVar8[0xb];
      puVar8[0xb] = 0;
      FUN_ffffff8008683fb8(&DAT_ffffff8008adcce0);
      if (lVar6 != 0) {
        lVar5 = puVar8[0x76];
        puVar8[0x76] = lVar6;
        if (lVar5 != 0) {
          FUN_ffffff800808c418(lVar5,0);
        }
        puVar7 = puVar8 + 0x72;
        do {
          plVar10 = (long *)*puVar7;
          if ((plVar10 != (long *)0x0) && (*(int *)((long)plVar10 + 0x14) != 0)) {
            uVar11 = 0;
            do {
              lVar5 = uVar11 * 0x40;
              uVar1 = (int)uVar11 + 1;
              uVar11 = (ulong)uVar1;
              FUN_ffffff8008636a20(puVar8 + 0x5a,*plVar10 + lVar5,lVar6);
            } while (uVar1 < *(uint *)((long)plVar10 + 0x14));
          }
          puVar7 = puVar7 + 1;
        } while (puVar7 != puVar8 + 0x75);
        puVar7 = puVar8 + 0x72;
        if (puVar2 != (undefined8 *)0x0) {
          do {
            puVar9 = puVar7 + 1;
            FUN_ffffff8008635000(puVar2,*puVar7);
            puVar7 = puVar9;
          } while (puVar9 != puVar8 + 0x75);
        }
        uVar4 = FUN_ffffff800862f9c8(puVar2);
        uVar3 = uStack_28;
        local_30 = CONCAT44(2,uVar4);
        uStack_28._6_2_ = SUB82(uVar3,6);
        uStack_28._0_6_ =
             CONCAT15(*(undefined1 *)(lVar6 + 0x15),
                      CONCAT14(*(undefined1 *)(lVar6 + 0x14),(undefined4)uStack_28));
        FUN_ffffff8008658b28(0x71,&local_40);
      }
      puVar8 = (undefined8 *)*puVar8;
    } while ((undefined8 **)puVar8 != &DAT_ffffff8008a78860);
  }
  FUN_ffffff800803d440(4,DAT_ffffff80089bd918,&DAT_ffffff8008a78ac0,15000);
  return;
}

