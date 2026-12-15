// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80084f11c8
// address: 0xffffff80084f11c8
// body: available
// range: 0xffffff80084f11c8-0xffffff80084f13e3 inclusive
// range: 0xffffff80084f13e8-0xffffff80084f1483 inclusive
// range: 0xffffff80084f1488-0xffffff80084f148f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084f11c8(long param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  int *piVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined4 uVar7;
  byte bVar8;
  char cVar9;
  bool bVar10;
  bool bVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  int iVar15;
  undefined8 uVar16;
  
  lVar1 = param_1 + 0x28;
  FUN_ffffff8008014090();
  FUN_ffffff8008683f60(lVar1);
  lVar5 = DAT_ffffff80089b6a80;
  bVar8 = *(byte *)(param_1 + 0x8d);
  if ((bVar8 & 0xda) == 0) {
    if (*(char *)(param_1 + 0x8f) != '\0') {
      if ((bVar8 >> 2 & 1) == 0) {
        FUN_ffffff8008684338(lVar1);
        FUN_ffffff80084c9b70(param_2);
        return 1;
      }
      goto LAB_ffffff80084f1214;
    }
    if ((bVar8 & 5) == 0) {
      lVar14 = *(long *)(param_1 + 0x10);
      if (*(int *)(lVar14 + 0x5c) + *(int *)(lVar14 + 100) == 0) {
        *(undefined1 *)(param_1 + 0x8d) = 0x20;
        *(long *)(param_1 + 0x20) = lVar5;
        FUN_ffffff8008684338(lVar1);
        FUN_ffffff80084c9b70(param_2);
        return 1;
      }
      uVar7 = *(undefined4 *)(lVar14 + 0x60);
      *(undefined1 *)(param_1 + 0x8d) = 1;
      *(long *)(param_1 + 0x20) = lVar5;
      *(undefined4 *)(param_1 + 0x88) = uVar7;
      iVar15 = *(int *)(lVar14 + 0x6c);
      if (iVar15 < 0x7d) {
        iVar15 = 0x7d;
      }
      FUN_ffffff80084f1158(param_1,lVar5 + iVar15);
      if (*(char *)(param_1 + 0x8d) == '\x01') {
        bVar11 = true;
        if (param_2 != (undefined8 *)0x0) {
LAB_ffffff80084f12b0:
          plVar2 = (long *)(param_1 + 0x30);
          puVar12 = (undefined8 *)sp_el0;
          while (*(uint *)(*(long *)(param_1 + 0x10) + 0x7c) <
                 (uint)(*(int *)(param_1 + 0x48) + *(int *)(param_2 + 0x1a))) {
            while( true ) {
              plVar13 = (long *)*plVar2;
              if (plVar13 == plVar2 || plVar13 == (long *)0x0) goto LAB_ffffff80084f1380;
              *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
              lVar5 = *plVar13;
              plVar6 = (long *)plVar13[1];
              *plVar13 = 0;
              plVar13[1] = 0;
              *(long **)(lVar5 + 8) = plVar6;
              *plVar6 = lVar5;
              *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) - (int)plVar13[0x1a];
              FUN_ffffff80084c9b70(plVar13);
              *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
              lVar5 = tpidr_el1;
              plVar13 = (long *)(*(long *)(*(long *)(param_1 + 8) + 0x1c0) + 0x50 + lVar5);
              do {
                cVar9 = '\x01';
                bVar10 = (bool)ExclusiveMonitorPass(plVar13,0x10);
                if (bVar10) {
                  *plVar13 = *plVar13 + 1;
                  cVar9 = ExclusiveMonitorsStatus();
                }
              } while (cVar9 != '\0');
              iVar15 = *(int *)(puVar12 + 2);
              *(int *)(puVar12 + 2) = iVar15 + -1;
              if ((iVar15 + -1 != 0) || (((uint)*puVar12 >> 1 & 1) == 0)) break;
              FUN_ffffff800867ff68();
              if ((uint)(*(int *)(param_1 + 0x48) + *(int *)(param_2 + 0x1a)) <=
                  *(uint *)(*(long *)(param_1 + 0x10) + 0x7c)) goto LAB_ffffff80084f1380;
            }
          }
LAB_ffffff80084f1380:
          if (((param_2[0xb] & 1) != 0) && (uVar4 = param_2[0xb] & 0xfffffffffffffffe, uVar4 != 0))
          {
            param_2[0xb] = uVar4;
            piVar3 = (int *)(uVar4 + 0x80);
            Hint_Prefetch(piVar3,2,0,1);
            do {
              cVar9 = '\x01';
              bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar10) {
                *piVar3 = *piVar3 + 1;
                cVar9 = ExclusiveMonitorsStatus();
              }
            } while (cVar9 != '\0');
          }
          puVar12 = *(undefined8 **)(param_1 + 0x38);
          *param_2 = plVar2;
          param_2[1] = puVar12;
          *puVar12 = param_2;
          *(undefined8 **)(param_1 + 0x38) = param_2;
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + *(int *)(param_2 + 0x1a);
          if (!bVar11) goto LAB_ffffff80084f13dc;
        }
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      FUN_ffffff80084edb78(param_1);
      goto LAB_ffffff80084f1220;
    }
    if ((bVar8 >> 2 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x8d) = 8;
      lVar5 = DAT_ffffff80089b6a80;
      *(long *)(param_1 + 0x20) = DAT_ffffff80089b6a80;
      FUN_ffffff80084f1158(param_1,*(int *)(*(long *)(param_1 + 0x10) + 0x74) + lVar5);
      bVar8 = *(byte *)(param_1 + 0x8d);
    }
    if (bVar8 != 1) goto LAB_ffffff80084f1214;
    bVar11 = false;
    if (param_2 != (undefined8 *)0x0) goto LAB_ffffff80084f12b0;
LAB_ffffff80084f13dc:
    uVar16 = 1;
  }
  else {
LAB_ffffff80084f1214:
    uVar16 = 0;
  }
  FUN_ffffff80086840b8(lVar1);
LAB_ffffff80084f1220:
  FUN_ffffff8008026538(0xffffff80084f1220,0x200);
  return uVar16;
}

