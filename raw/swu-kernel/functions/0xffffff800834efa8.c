// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800834efa8
// address: 0xffffff800834efa8
// body: available
// range: 0xffffff800834efa8-0xffffff800834f03b inclusive
// range: 0xffffff800834f040-0xffffff800834f243 inclusive
// range: 0xffffff800834f248-0xffffff800834f24f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800834efa8(long param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  long lVar3;
  ulong *puVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 local_88;
  undefined8 local_80;
  code *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  local_68 = 0;
  iVar8 = *(int *)(param_1 + 0x180);
  local_88 = 0;
  uStack_70 = 0;
  local_80 = sp_el0;
  local_78 = FUN_ffffff8008050418;
  if (iVar8 != 0) {
    piVar1 = (int *)(param_1 + 0x180);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar7 = *piVar1;
      if (*piVar1 != iVar8) goto LAB_ffffff800834f030;
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar8 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    iVar7 = iVar8;
LAB_ffffff800834f030:
    if (iVar8 != iVar7) {
      do {
        if (iVar7 == 0) {
          return 0xfffffffb;
        }
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar8 = *piVar1;
          if (*piVar1 != iVar7) goto LAB_ffffff800834f064;
          cVar2 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar7 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        iVar8 = iVar7;
LAB_ffffff800834f064:
        bVar5 = iVar8 != iVar7;
        iVar7 = iVar8;
      } while (bVar5);
    }
    lVar10 = *(long *)(param_1 + 0x1a0);
    if (lVar10 != 0) {
      FUN_ffffff8008683ba8(lVar10);
      local_60 = *(undefined8 *)(lVar10 + 0xb0);
      local_58 = *(undefined8 *)(lVar10 + 0xb8);
      local_38 = *(undefined4 *)(lVar10 + 0xd8);
      local_40 = *(undefined8 *)(lVar10 + 0xd0);
      local_50 = *(undefined8 *)(lVar10 + 0xc0);
      uStack_48 = *(undefined8 *)(lVar10 + 200);
      pcVar6 = *(code **)(*(long *)(lVar10 + 0x108) + 0x48);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(lVar10);
      }
      FUN_ffffff8008684060(lVar10);
      lVar3 = sp_el0;
      FUN_ffffff800806d920(param_1 + 0xd0,&local_88);
      do {
        FUN_ffffff8008683ba8(lVar10);
        local_30 = *(undefined8 *)(lVar10 + 0xb0);
        local_28 = *(undefined8 *)(lVar10 + 0xb8);
        local_20 = *(undefined8 *)(lVar10 + 0xc0);
        uStack_18 = *(undefined8 *)(lVar10 + 200);
        local_8 = *(undefined4 *)(lVar10 + 0xd8);
        local_10 = *(undefined8 *)(lVar10 + 0xd0);
        FUN_ffffff8008684060(lVar10);
        *(undefined8 *)(lVar3 + 0x18) = 1;
        DataMemoryBarrier(2,3);
        if ((param_2 & 0x80) != 0) {
          if ((int)local_28 == (int)local_58) goto LAB_ffffff800834f160;
LAB_ffffff800834f248:
          uVar9 = 0;
          goto LAB_ffffff800834f1d4;
        }
LAB_ffffff800834f160:
        if ((param_2 & 0x100) != 0) {
          if (local_30._4_4_ != local_60._4_4_) goto LAB_ffffff800834f248;
        }
        if ((param_2 & 0x40) != 0) {
          if (local_28._4_4_ != local_58._4_4_) goto LAB_ffffff800834f248;
        }
        if ((param_2 >> 5 & 1) != 0) {
          if ((int)local_30 != (int)local_60) goto LAB_ffffff800834f248;
        }
        FUN_ffffff800867fc20();
        puVar4 = (ulong *)sp_el0;
        if ((*puVar4 & 1) != 0) {
          uVar9 = 0xfffffe00;
LAB_ffffff800834f1d4:
          lVar3 = sp_el0;
          *(undefined8 *)(lVar3 + 0x18) = 0;
          FUN_ffffff800806da00(param_1 + 0xd0,&local_88);
          piVar1 = (int *)(*(long *)(lVar10 + 0xa8) + 0x180);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar8 = *piVar1;
            cVar2 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar8 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar8 + -1 == 0) {
            FUN_ffffff800806db08(*(long *)(lVar10 + 0xa8) + 0x188,3,1,0);
            return uVar9;
          }
          return uVar9;
        }
        local_60 = local_30;
        local_58 = local_28;
        local_50 = local_20;
        uStack_48 = uStack_18;
        local_40 = local_10;
        local_38 = local_8;
      } while( true );
    }
  }
  return 0xfffffffb;
}

