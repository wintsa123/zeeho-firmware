// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008629288
// address: 0xffffff8008629288
// body: available
// range: 0xffffff8008629288-0xffffff8008629353 inclusive
// range: 0xffffff8008629358-0xffffff800862951b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008629288(long param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_1 + 0x35) & 0xfd) == 0) {
    if (param_2 != '\0') {
      uVar4 = FUN_ffffff8008621c10(param_2);
      FUN_ffffff8008628930(param_1 + 0x550,uVar4);
      return;
    }
    plVar6 = (long *)FUN_ffffff8008627ad0(param_1);
    if (plVar6 != (long *)0x0) {
      lVar8 = plVar6[2];
      if (lVar8 == 0) {
        FUN_ffffff8008683b40(plVar6 + 1);
        lVar8 = *plVar6;
        if (lVar8 != 0) {
          FUN_ffffff8008683c80(0xffffff8008adcc80);
          if ((_DAT_ffffff8008adcc78 == 0) || (lVar9 = _DAT_ffffff8008adcc78 + -0x68, lVar9 == 0)) {
            FUN_ffffff8008684100(0xffffff8008adcc80);
          }
          else {
            lVar10 = 0;
            do {
              if (*(char *)(lVar9 + 0x12) == '\x04') {
                iVar5 = FUN_ffffff8008270110(lVar9 + 0x2d0,lVar8 + 0x1b,6);
                if (iVar5 == 0) {
                  FUN_ffffff8008684100(0xffffff8008adcc80);
                  goto LAB_ffffff800862941c;
                }
                local_8 = 0;
                local_7 = 0;
                local_6 = 0;
                local_5 = 0;
                local_4 = 0;
                local_3 = 0;
                iVar5 = FUN_ffffff8008270110(lVar9 + 0x2d0,&local_8,6);
                lVar7 = *(long *)(lVar9 + 0x68);
                if (iVar5 == 0) {
                  lVar10 = lVar9;
                }
              }
              else {
                lVar7 = *(long *)(lVar9 + 0x68);
              }
            } while ((lVar7 != 0) && (lVar9 = lVar7 + -0x68, lVar9 != 0));
            FUN_ffffff8008684100(0xffffff8008adcc80);
            lVar9 = lVar10;
            if (lVar10 != 0) {
LAB_ffffff800862941c:
              FUN_ffffff8008683b40(lVar9 + 0x88);
              lVar8 = FUN_ffffff80086291a0(*(undefined8 *)(lVar9 + 0x30),0,2,0);
              if (lVar8 != 0) {
                *(undefined2 *)(lVar8 + 0x14a) = *(undefined2 *)(lVar9 + 0x14a);
                *(undefined8 *)(lVar8 + 0x2c0) = *(undefined8 *)(lVar9 + 0x2c0);
                lVar10 = *plVar6;
                *(undefined4 *)(lVar8 + 0x2d0) = *(undefined4 *)(lVar10 + 0x1b);
                *(undefined4 *)(lVar8 + 0x2d2) = *(undefined4 *)(lVar10 + 0x1d);
                lVar10 = *plVar6;
                *(undefined4 *)(lVar8 + 0x2d6) = *(undefined4 *)(lVar10 + 0x14);
                *(undefined4 *)(lVar8 + 0x2d8) = *(undefined4 *)(lVar10 + 0x16);
                lVar10 = *plVar6;
                piVar1 = (int *)(lVar10 + 0x10);
                Hint_Prefetch(piVar1,2,0,1);
                do {
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar3) {
                    *piVar1 = *piVar1 + 1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                FUN_ffffff800803d568(lVar10 + 0xe8);
                *(long **)(lVar8 + 0x2e8) = plVar6;
                plVar6[2] = lVar8;
                FUN_ffffff80085ed580(lVar9,lVar8);
                if ((*(ulong *)(lVar9 + 0x2c0) & 1) == 0) {
                  *(undefined1 *)(lVar8 + 0x12) = 1;
                }
                else {
                  *(undefined1 *)(lVar8 + 0x12) = 6;
                }
                (**(code **)(lVar9 + 0x268))(lVar9);
              }
              FUN_ffffff8008683fb8(lVar9 + 0x88);
            }
          }
        }
        FUN_ffffff8008683fb8(plVar6 + 1);
      }
      else {
        FUN_ffffff80084c69e0(lVar8,lVar8 + 0x1e8);
        FUN_ffffff8008683b40(lVar8 + 0x88);
        *(undefined1 *)(lVar8 + 0x12) = 1;
        (**(code **)(lVar8 + 0x260))(lVar8);
        FUN_ffffff8008683fb8(lVar8 + 0x88);
      }
    }
  }
  return;
}

