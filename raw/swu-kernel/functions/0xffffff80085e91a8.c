// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085e91a8
// address: 0xffffff80085e91a8
// body: available
// range: 0xffffff80085e91a8-0xffffff80085e934b inclusive
// range: 0xffffff80085e9350-0xffffff80085e937b inclusive
// range: 0xffffff80085e9380-0xffffff80085e939b inclusive
// range: 0xffffff80085e93a0-0xffffff80085e93c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085e91a8(long param_1,long param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  iVar3 = DAT_ffffff80089c4af4;
  FUN_ffffff8008086b80();
  lVar9 = *(long *)(*(long *)(param_1 + 0x1190) + (long)(iVar3 + -1) * 8 + 0x18);
  FUN_ffffff8008086d88();
  cVar4 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xc);
  if (cVar4 == '\0') {
    uVar6 = 0xffffffff;
  }
  else if (*(short *)(param_2 + 4) == 3) {
    if (param_3 != 2) {
      return 0xffffffa3;
    }
    lVar5 = FUN_ffffff80084c66d8(param_1,0xf,0x24000c0,&DAT_ffffff8008a77f18,param_4);
    if (lVar5 == 0) {
      uVar6 = 0xfffffff4;
    }
    else {
      FUN_ffffff8008071340(lVar5 + 0x2f0,s__pfk_>dump_lock_ffffff80087ec2a8,&DAT_ffffff8008adcb60);
      *(undefined **)(param_2 + 0x28) = &DAT_ffffff800870c7c0;
      FUN_ffffff80084c54f8(param_2,lVar5);
      piVar1 = (int *)(lVar9 + 8);
      *(undefined2 *)(lVar5 + 0x10) = 0xf;
      *(code **)(lVar5 + 0x288) = FUN_ffffff80085e8e18;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
        iVar3 = DAT_ffffff80089c4af4;
      } while (cVar4 != '\0');
      lVar9 = *(long *)(lVar5 + 0x30);
      FUN_ffffff8008086b80();
      plVar8 = *(long **)(*(long *)(lVar9 + 0x1190) + (long)(iVar3 + -1) * 8 + 0x18);
      FUN_ffffff8008086d88();
      FUN_ffffff8008681820(&DAT_ffffff8008a78098);
      piVar1 = (int *)(lVar5 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((*(uint *)(lVar5 + 0x10) & 0x1000ffff) == 0x1000000a) {
        plVar7 = (long *)*plVar8;
        if ((long *)*plVar8 == (long *)0x0) {
          *(undefined8 *)(lVar5 + 0x68) = 0;
          *(long **)(lVar5 + 0x70) = plVar8;
          *plVar8 = lVar5 + 0x68;
        }
        else {
          while ((long *)*plVar7 != (long *)0x0) {
            plVar7 = (long *)*plVar7;
          }
          *(undefined8 *)(lVar5 + 0x68) = 0;
          *(long **)(lVar5 + 0x70) = plVar7;
          *plVar7 = lVar5 + 0x68;
        }
      }
      else {
        lVar9 = *plVar8;
        *(long *)(lVar5 + 0x68) = lVar9;
        *(long **)(lVar5 + 0x70) = plVar8;
        *plVar8 = lVar5 + 0x68;
        if (lVar9 != 0) {
          *(long *)(lVar9 + 8) = lVar5 + 0x68;
        }
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a78098);
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0xffffffa2;
  }
  return uVar6;
}

