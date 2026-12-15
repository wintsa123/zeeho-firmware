// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080b22c0
// address: 0xffffff80080b22c0
// body: available
// range: 0xffffff80080b22c0-0xffffff80080b24cb inclusive
// range: 0xffffff80080b24d0-0xffffff80080b2523 inclusive
// range: 0xffffff80080b2528-0xffffff80080b2553 inclusive
// range: 0xffffff80080b2558-0xffffff80080b257b inclusive
// range: 0xffffff80080b2580-0xffffff80080b259b inclusive
// range: 0xffffff80080b25a0-0xffffff80080b25a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80080b22c0(long param_1)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  
  FUN_ffffff8008014090();
  cVar5 = FUN_ffffff800802b418(0x14);
  if (cVar5 == '\0') {
    uVar12 = 0xffffffffffffffff;
  }
  else {
    if (param_1 == 0) {
      FUN_ffffff8008086b80();
      uVar4 = sp_el0;
      lVar8 = FUN_ffffff800803fea0(uVar4);
      FUN_ffffff80081945f8(*(undefined8 *)(lVar8 + 0x858));
      return 0;
    }
    uVar7 = FUN_ffffff800816c4d0(param_1);
    uVar12 = uVar7;
    if (uVar7 < 0xfffffffffffff001) {
      FUN_ffffff8008681820(&DAT_ffffff80089d71d8);
      uVar4 = sp_el0;
      lVar8 = FUN_ffffff800803fea0(uVar4);
      lVar9 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xe8);
      if (lVar9 == 0) {
        uVar12 = 0xfffffffffffffff4;
      }
      else {
        uVar10 = FUN_ffffff8008159380(uVar7,0x20401,0);
        if (uVar10 < 0xfffffffffffff001) {
          if ((**(ushort **)(uVar10 + 0x20) & 0xf000) == 0x8000) {
            if ((*(uint *)(uVar10 + 0x44) >> 0x12 & 1) == 0) {
              uVar12 = 0xfffffffffffffffb;
              FUN_ffffff8008151e68(lVar9);
              FUN_ffffff8008157cd8(uVar10,0);
            }
            else {
              uVar11 = FUN_ffffff8008180e80(uVar10 + 0x10);
              if (uVar11 < 0xfffffffffffff001) {
                iVar6 = FUN_ffffff8008180418();
                uVar12 = (ulong)iVar6;
                if (iVar6 == 0) {
                  uVar13 = *(undefined8 *)(uVar10 + 0x10);
                  *(ulong *)(uVar10 + 0x10) = uVar11;
                  *(undefined8 *)(lVar9 + 0x48) = 1;
                  lVar1 = lVar9 + 0x60;
                  FUN_ffffff800806d8e8(lVar9,s__p_>wait_ffffff800878dd40,&DAT_ffffff8008aacc90);
                  *(undefined8 *)(lVar9 + 0x20) = 0;
                  *(undefined8 *)(lVar9 + 0x28) = 0;
                  *(code **)(lVar9 + 0x40) = FUN_ffffff80080b2228;
                  uVar4 = DAT_ffffff80089b6a80;
                  *(undefined8 *)(lVar9 + 0x30) = 0;
                  *(undefined8 *)(lVar9 + 0x38) = 0;
                  *(undefined8 *)(lVar9 + 0x90) = uVar4;
                  *(ulong *)(lVar9 + 0x98) = uVar10;
                  *(long *)(lVar9 + 0xa0) = lVar8;
                  FUN_ffffff8008071340(lVar1,s__acct_>lock_ffffff800878dd50,&DAT_ffffff8008aacc90);
                  *(undefined4 *)(lVar9 + 200) = 0;
                  *(undefined8 *)(lVar9 + 0xa8) = 0xfffffffe0;
                  *(long *)(lVar9 + 0xb0) = lVar9 + 0xb0;
                  *(long *)(lVar9 + 0xb8) = lVar9 + 0xb0;
                  *(code **)(lVar9 + 0xc0) = FUN_ffffff80080b1bb0;
                  FUN_ffffff800806d8e8
                            (lVar9 + 0xd0,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008aacc90);
                  FUN_ffffff8008681820(lVar1);
                  FUN_ffffff80081945b8(lVar9,uVar13);
                  FUN_ffffff8008086b80();
                  plVar2 = (long *)(lVar8 + 0x858);
                  Hint_Prefetch(plVar2,2,0,1);
                  do {
                    lVar8 = *plVar2;
                    cVar5 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                    if (bVar3) {
                      *plVar2 = lVar9;
                      cVar5 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar5 != '\0');
                  DataMemoryBarrier(2,3);
                  uVar12 = 0;
                  FUN_ffffff8008681908(lVar1);
                  FUN_ffffff80081945f8(lVar8);
                  FUN_ffffff80081805c8(uVar13);
                  FUN_ffffff8008180028(uVar13);
                }
                else {
                  FUN_ffffff8008180028(uVar11);
                  FUN_ffffff8008151e68(lVar9);
                  FUN_ffffff8008157cd8(uVar10,0);
                }
              }
              else {
                uVar12 = (ulong)(int)uVar11;
                FUN_ffffff8008151e68(lVar9);
                FUN_ffffff8008157cd8(uVar10,0);
              }
            }
          }
          else {
            uVar12 = 0xfffffffffffffff3;
            FUN_ffffff8008151e68(lVar9);
            FUN_ffffff8008157cd8(uVar10,0);
          }
        }
        else {
          uVar12 = (ulong)(int)uVar10;
          FUN_ffffff8008151e68(lVar9);
        }
      }
      FUN_ffffff8008681908(&DAT_ffffff80089d71d8);
      FUN_ffffff800816c2b8(uVar7);
    }
  }
  return uVar12;
}

