// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085e3544
// address: 0xffffff80085e3544
// body: available
// range: 0xffffff80085e3544-0xffffff80085e35a3 inclusive
// range: 0xffffff80085e35a8-0xffffff80085e367b inclusive
// range: 0xffffff80085e3680-0xffffff80085e374b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085e3544(undefined8 param_1,long param_2,long *param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar11 = *param_3;
  lVar8 = *(long *)(lVar11 + 0x498);
  FUN_ffffff8008086b80();
  lVar8 = *(long *)(lVar8 + 0x210);
  if ((lVar8 != 0) && (lVar8 = lVar8 + -0x68, lVar8 != 0)) {
    puVar4 = (undefined8 *)sp_el0;
    do {
      if (param_2 == 2) {
        iVar6 = *(int *)(lVar11 + 0x128);
LAB_ffffff80085e35d4:
        if (iVar6 != *(int *)(lVar8 + 0x48c)) goto LAB_ffffff80085e35b8;
        FUN_ffffff8008683b40(lVar8 + 0x454);
        if (*(int *)(lVar8 + 0x480) != 0) {
          FUN_ffffff80085e33e0(lVar8,0);
          *(undefined4 *)(lVar8 + 0x1ac) = 100;
          if ((*(ulong *)(lVar8 + 0x60) & 1) == 0) {
            (**(code **)(lVar8 + 0x278))(lVar8);
          }
        }
        if (param_2 == 6) {
          lVar7 = *(long *)(lVar8 + 0x508);
          *(undefined4 *)(lVar8 + 0x48c) = 0xffffffff;
          *(undefined8 *)(lVar8 + 0x4c0) = 0;
          if (lVar7 != 0) {
            *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
            lVar5 = tpidr_el1;
            piVar1 = (int *)(*(long *)(lVar7 + 0x460) + lVar5);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = *piVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            iVar6 = *(int *)(puVar4 + 2);
            *(int *)(puVar4 + 2) = iVar6 + -1;
            if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
          }
          *(undefined8 *)(lVar8 + 0x508) = 0;
          FUN_ffffff8008683fb8(lVar8 + 0x454);
        }
        else {
LAB_ffffff80085e35fc:
          FUN_ffffff8008683fb8(lVar8 + 0x454);
        }
        lVar8 = *(long *)(lVar8 + 0x68);
      }
      else {
        if (param_2 == 6) {
          puVar9 = *(undefined8 **)(lVar8 + 0x4a0);
          iVar6 = *(int *)(lVar11 + 0x128);
          if (puVar9 != (undefined8 *)0x0) {
            puVar10 = (undefined8 *)(lVar8 + 0x4a0);
            do {
              if (*(int *)(puVar9 + 1) == iVar6) {
                FUN_ffffff80085e32b8(lVar11,puVar9,0xffffffff);
                *puVar10 = *puVar9;
                FUN_ffffff8008151e68(puVar9);
                iVar6 = *(int *)(lVar11 + 0x128);
              }
              else {
                puVar10 = puVar9;
              }
              puVar9 = (undefined8 *)*puVar10;
            } while (puVar9 != (undefined8 *)0x0);
          }
          goto LAB_ffffff80085e35d4;
        }
        if ((param_2 == 1) && (*(int *)(lVar11 + 0x128) == *(int *)(lVar8 + 0x48c))) {
          FUN_ffffff8008683b40(lVar8 + 0x454);
          if ((*(short *)(lVar8 + 0x490) != 0) && (*(int *)(lVar8 + 0x480) == 0)) {
            FUN_ffffff80085e34e0(lVar8);
          }
          goto LAB_ffffff80085e35fc;
        }
LAB_ffffff80085e35b8:
        lVar8 = *(long *)(lVar8 + 0x68);
      }
    } while ((lVar8 != 0) && (lVar8 = lVar8 + -0x68, lVar8 != 0));
  }
  FUN_ffffff8008086d88();
  return 0;
}

