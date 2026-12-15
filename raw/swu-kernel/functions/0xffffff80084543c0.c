// 功能：功能未能确认；通过 param_1[100] + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80084543c0
// address: 0xffffff80084543c0
// body: available
// range: 0xffffff80084543c0-0xffffff8008454413 inclusive
// range: 0xffffff8008454418-0xffffff80084544fb inclusive
// range: 0xffffff8008454500-0xffffff8008454693 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084543c0(undefined8 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  if (param_1 != (undefined8 *)0x0) {
    lVar11 = param_1[0x65];
    FUN_ffffff8008681820(&DAT_ffffff8008a62ef0);
    puVar9 = DAT_ffffff8008a62f18 + -0x74;
    if ((undefined8 **)DAT_ffffff8008a62f18 == &DAT_ffffff8008a62f18) {
      puVar9 = (undefined8 *)0xffffff8008a62b78;
    }
    else {
      do {
        if (param_1 == puVar9) goto LAB_ffffff8008454430;
        puVar8 = puVar9 + 0x74;
        puVar9 = (undefined8 *)*puVar8 + -0x74;
      } while ((undefined8 **)*puVar8 != &DAT_ffffff8008a62f18);
    }
    if (param_1 == puVar9) {
LAB_ffffff8008454430:
      lVar5 = param_1[0x74];
      plVar3 = (long *)param_1[0x75];
      *(long **)(lVar5 + 8) = plVar3;
      *plVar3 = lVar5;
      param_1[0x74] = &DAT_dead000000000100;
      puVar9 = DAT_ffffff8008a62f60;
      param_1[0x75] = &DAT_dead000000000200;
      if ((undefined8 **)puVar9 != &DAT_ffffff8008a62f60) {
        do {
          puVar8 = puVar9 + -100;
          if (*(code **)(param_1[100] + 8) == (code *)0x0) {
            if ((lVar11 == 0) || (lVar5 = *(long *)(lVar11 + 0x20), lVar5 == 0)) break;
            iVar6 = *(int *)(lVar11 + 0x18);
            if (0 < iVar6) {
              uVar7 = 0;
              while( true ) {
                uVar10 = -(uVar7 >> 0x1f) & 0xffffffe000000000 | uVar7 << 5;
                uVar1 = (int)uVar7 + 1;
                uVar7 = (ulong)uVar1;
                if (*(undefined8 **)(lVar5 + uVar10) == puVar8) {
                  FUN_ffffff8008453db8(param_1,*(undefined4 *)(lVar5 + uVar10 + 0xc),puVar8);
                  *(undefined8 *)(*(long *)(lVar11 + 0x20) + uVar10) = 0;
                  iVar6 = *(int *)(lVar11 + 0x18);
                }
                if (iVar6 <= (int)uVar1) break;
                lVar5 = *(long *)(lVar11 + 0x20);
              }
            }
          }
          else {
            (**(code **)(param_1[100] + 8))(param_1,puVar8);
          }
          puVar9 = (undefined8 *)*puVar9;
        } while ((undefined8 **)puVar9 != &DAT_ffffff8008a62f60);
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a62ef0);
      FUN_ffffff800803d568(param_1 + 0x76);
      if (*(char *)((long)param_1 + 4) != '\0') {
        FUN_ffffff800836fee0(param_1 + 3,&PTR_s_sync_ffffff8008820677_9_ffffff8008a62f70);
      }
      puVar9 = param_1 + 3;
      FUN_ffffff800836fee0(puVar9,&DAT_ffffff8008a62f90);
      if (*(long *)(param_1[100] + 0x20) != 0) {
        FUN_ffffff800836fee0(puVar9,&PTR_DAT_ffffff8008a62fb0);
      }
      iVar6 = 0;
      FUN_ffffff800836fee0(puVar9,&DAT_ffffff8008a62fd0);
      FUN_ffffff800836fee0(puVar9,&DAT_ffffff8008a62ff0);
      if (0 < *(int *)(param_1 + 0x5d)) {
        do {
          lVar11 = (long)iVar6 * 0x38;
          iVar6 = iVar6 + 1;
          FUN_ffffff800836fee0(puVar9,param_1[0x5a] + lVar11);
          FUN_ffffff800836fee0(puVar9,param_1[0x59] + lVar11);
          if (*(long *)(param_1[100] + 0x48) != 0) {
            FUN_ffffff800836fee0(puVar9,param_1[0x5b] + lVar11);
          }
        } while (iVar6 < *(int *)(param_1 + 0x5d));
      }
      FUN_ffffff8008151e68(param_1[0x5a]);
      FUN_ffffff8008151e68(param_1[0x59]);
      FUN_ffffff8008151e68(param_1[0x5b]);
      if ((param_1[0x66] != 0) && (pcVar4 = *(code **)(param_1[0x66] + 0x20), pcVar4 != (code *)0x0)
         ) {
        (*pcVar4)(param_1);
      }
      param_1[0x66] = 0;
      FUN_ffffff8008456ca8(param_1);
      uVar2 = *(undefined4 *)param_1;
      FUN_ffffff8008681820(&DAT_ffffff8008a63010);
      FUN_ffffff8008272408(0xffffff8008ad2848,uVar2);
      FUN_ffffff8008681908(&DAT_ffffff8008a63010);
      FUN_ffffff8008272688(param_1 + 0x6a);
      FUN_ffffff8008370d60(puVar9);
      return;
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a62ef0);
  }
  return;
}

