// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800856c2e0
// address: 0xffffff800856c2e0
// body: available
// range: 0xffffff800856c2e0-0xffffff800856c563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800856c2e0(long param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  lVar7 = FUN_ffffff8008125258(0x80,8);
  *(long *)(param_1 + 0x180) = lVar7;
  if (lVar7 != 0) {
    lVar7 = FUN_ffffff8008125258(0x128,8);
    *(long *)(param_1 + 0x188) = lVar7;
    if (lVar7 != 0) {
      iVar6 = -1;
      do {
        iVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar6 + 1));
      } while (iVar6 < DAT_ffffff80089bda00);
      lVar7 = FUN_ffffff8008125258(0x3b0,8);
      *(long *)(param_1 + 400) = lVar7;
      if (lVar7 != 0) {
        lVar7 = FUN_ffffff8008125258(0x48,8);
        *(long *)(param_1 + 0x198) = lVar7;
        if (lVar7 != 0) {
          lVar7 = FUN_ffffff8008125258(0x48,8);
          *(long *)(param_1 + 0x1a0) = lVar7;
          if (lVar7 != 0) {
            lVar7 = FUN_ffffff8008125258(0xe0,8);
            *(long *)(param_1 + 0x1a8) = lVar7;
            if (lVar7 != 0) {
              lVar7 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24080c0,0x1000);
              *(long *)(param_1 + 0x1b0) = lVar7;
              if (lVar7 != 0) {
                puVar4 = (undefined8 *)sp_el0;
                *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
                lVar7 = tpidr_el1;
                plVar1 = (long *)(*(long *)(param_1 + 0x180) + 8 + lVar7);
                do {
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                  if (bVar3) {
                    *plVar1 = *plVar1 + 1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                iVar6 = *(int *)(puVar4 + 2);
                *(int *)(puVar4 + 2) = iVar6 + -1;
                if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
                  FUN_ffffff800867ff68();
                }
                puVar4 = (undefined8 *)sp_el0;
                *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
                lVar7 = tpidr_el1;
                plVar1 = (long *)(*(long *)(param_1 + 0x180) + 0x10 + lVar7);
                do {
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                  if (bVar3) {
                    *plVar1 = *plVar1 + 200;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                iVar6 = *(int *)(puVar4 + 2);
                *(int *)(puVar4 + 2) = iVar6 + -1;
                if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
                  FUN_ffffff800867ff68();
                }
                puVar4 = (undefined8 *)sp_el0;
                *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
                lVar7 = tpidr_el1;
                plVar1 = (long *)(*(long *)(param_1 + 0x180) + 0x18 + lVar7);
                do {
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                  if (bVar3) {
                    *plVar1 = *plVar1 + 120000;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                iVar6 = *(int *)(puVar4 + 2);
                *(int *)(puVar4 + 2) = iVar6 + -1;
                if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
                  FUN_ffffff800867ff68();
                }
                puVar5 = (ulong *)sp_el0;
                *(int *)(puVar5 + 2) = (int)puVar5[2] + 1;
                lVar7 = tpidr_el1;
                plVar1 = (long *)(*(long *)(param_1 + 0x180) + 0x20 + lVar7);
                do {
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                  if (bVar3) {
                    *plVar1 = *plVar1 + -1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                iVar6 = (int)puVar5[2] + -1;
                *(int *)(puVar5 + 2) = iVar6;
                if (iVar6 != 0) {
                  return 0;
                }
                uVar8 = *puVar5 >> 1 & 1;
                if ((int)uVar8 == 0) {
                  return uVar8;
                }
                FUN_ffffff800867ff68();
                return 0;
              }
              FUN_ffffff8008125298(*(undefined8 *)(param_1 + 0x1a8));
            }
            FUN_ffffff8008125298(*(undefined8 *)(param_1 + 0x1a0));
          }
          FUN_ffffff8008125298(*(undefined8 *)(param_1 + 0x198));
        }
        FUN_ffffff8008125298(*(undefined8 *)(param_1 + 400));
      }
      FUN_ffffff8008125298(*(undefined8 *)(param_1 + 0x188));
    }
    FUN_ffffff8008125298(*(undefined8 *)(param_1 + 0x180));
  }
  return 0xfffffff4;
}

