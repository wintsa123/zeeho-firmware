// 功能：功能未能确认；可见将 param_5 写入 lVar14 偏移 0xb9 处的操作。
// rea decompile_all
// name: FUN_ffffff8008615bb8
// address: 0xffffff8008615bb8
// body: available
// range: 0xffffff8008615bb8-0xffffff8008615dfb inclusive
// range: 0xffffff8008615e00-0xffffff8008615f43 inclusive
// range: 0xffffff8008615f48-0xffffff8008616093 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008615bb8(long *param_1,long param_2,short *param_3,undefined1 param_4,char param_5)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  undefined2 uVar13;
  long lVar14;
  int local_a0;
  undefined2 local_9c;
  undefined2 local_98;
  undefined2 local_88;
  short local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80 [64];
  
  FUN_ffffff8008014090();
  sVar1 = *param_3;
  sVar2 = param_3[1];
  lVar9 = FUN_ffffff8008615338(4,sVar1,*param_1 + 0x1b,*param_1 + 0x14,1);
  local_86 = sVar2;
  if (lVar9 == 0) {
    lVar14 = 0;
    local_88 = 0;
    local_84 = 2;
    local_82 = 0;
    FUN_ffffff80086113e8(param_1,*(undefined1 *)(param_2 + 1),param_4,8,&local_88);
  }
  else {
    FUN_ffffff8008681820(param_1 + 0x26);
    FUN_ffffff8008681820(lVar9 + 0x318);
    if ((sVar1 == 1) || (iVar6 = FUN_ffffff80085f6b20(*param_1), iVar6 != 0)) {
      for (plVar10 = (long *)param_1[0x24]; param_1 + 0x24 != plVar10; plVar10 = (long *)*plVar10) {
        if (*(short *)((long)plVar10 + -0x2b4) == sVar2) {
          if (plVar10 != (long *)0x2e8) goto LAB_ffffff8008615d20;
          break;
        }
      }
      lVar14 = (**(code **)(*(long *)(lVar9 + 0x310) + 8))(lVar9);
      if (lVar14 == 0) {
LAB_ffffff8008615d20:
        bVar3 = false;
        lVar14 = 0;
        local_98 = 0;
        uVar13 = 4;
        local_a0 = 4;
        local_9c = 0;
      }
      else {
        *(undefined2 *)(*param_1 + 0x66) = 500;
        cVar5 = '\0';
        lVar11 = *param_1;
        *(undefined4 *)(lVar14 + 0x28) = *(undefined4 *)(lVar11 + 0x1b);
        *(undefined4 *)(lVar14 + 0x2a) = *(undefined4 *)(lVar11 + 0x1d);
        lVar11 = *param_1;
        *(undefined4 *)(lVar14 + 0x21) = *(undefined4 *)(lVar11 + 0x14);
        *(undefined4 *)(lVar14 + 0x23) = *(undefined4 *)(lVar11 + 0x16);
        if (*(char *)(*param_1 + 0x35) == -0x80) {
          cVar5 = (*(char *)(*param_1 + 0x21) != '\0') + '\x01';
        }
        *(char *)(lVar14 + 0x2e) = cVar5;
        cVar5 = '\0';
        if (*(char *)(*param_1 + 0x35) == -0x80) {
          cVar5 = (*(char *)(*param_1 + 0x1a) != '\0') + '\x01';
        }
        *(char *)(lVar14 + 0x27) = cVar5;
        *(short *)(lVar14 + 0x30) = sVar1;
        *(short *)(lVar14 + 0x34) = sVar2;
        *(char *)(lVar14 + 0xb9) = param_5;
        FUN_ffffff8008615878(param_1,lVar14);
        local_9c = *(undefined2 *)(lVar14 + 0x36);
        uVar12 = (**(code **)(*(long *)(lVar14 + 0x310) + 0x58))(lVar14);
        cVar5 = FUN_ffffff800803d568(lVar14 + 0x110);
        if (cVar5 == '\0') {
          FUN_ffffff8008612960(lVar14);
        }
        FUN_ffffff800803c1d0(4,DAT_ffffff80089bd8f0,lVar14 + 0x110,uVar12);
        *(undefined1 *)(lVar14 + 0x42) = *(undefined1 *)(param_2 + 1);
        if ((*(byte *)((long)param_1 + 0x1a) >> 3 & 1) == 0) {
          *(undefined1 *)(lVar14 + 0x20) = 6;
          bVar3 = true;
          uVar13 = 1;
          local_a0 = 1;
          (**(code **)(*(long *)(lVar14 + 0x310) + 0x28))(lVar14,6,0);
          local_98 = 0;
        }
        else {
          iVar6 = FUN_ffffff8008615a88(lVar14,0);
          if (iVar6 == 0) {
            bVar3 = false;
            *(undefined1 *)(lVar14 + 0x20) = 6;
            (**(code **)(*(long *)(lVar14 + 0x310) + 0x28))(lVar14,6,0);
            uVar13 = 1;
            local_a0 = 1;
            local_98 = 1;
          }
          else if (((uint)*(undefined8 *)(lVar14 + 0xb0) >> 6 & 1) == 0) {
            if (param_5 == '\0') {
              uVar13 = 0;
              *(undefined1 *)(lVar14 + 0x20) = 7;
              (**(code **)(*(long *)(lVar14 + 0x310) + 0x28))(lVar14,7,0);
              local_a0 = 0;
              local_98 = 0;
              bVar3 = false;
            }
            else {
              *(undefined1 *)(lVar14 + 0x20) = 6;
              bVar3 = true;
              uVar13 = 1;
              (**(code **)(*(long *)(lVar14 + 0x310) + 0x28))(lVar14,6,0);
              local_a0 = 1;
              local_98 = 0;
            }
          }
          else {
            *(undefined1 *)(lVar14 + 0x20) = 6;
            bVar3 = false;
            (**(code **)(*(long *)(lVar14 + 0x310) + 0x28))(lVar14,6,0);
            (**(code **)(*(long *)(lVar14 + 0x310) + 0x38))(lVar14);
            uVar13 = 1;
            local_a0 = 1;
            local_98 = 2;
          }
        }
      }
    }
    else {
      uVar13 = 3;
      bVar3 = false;
      lVar14 = 0;
      *(undefined1 *)(param_1 + 0x22) = 5;
      local_a0 = 3;
      local_9c = 0;
      local_98 = 0;
    }
    FUN_ffffff8008681908(lVar9 + 0x318);
    FUN_ffffff8008681908(param_1 + 0x26);
    FUN_ffffff8008610568(lVar9);
    local_88 = local_9c;
    local_82 = local_98;
    local_84 = uVar13;
    FUN_ffffff80086113e8(param_1,*(undefined1 *)(param_2 + 1),param_4,8,&local_88);
    if (bVar3) {
      *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) | 4;
      local_80[0] = 2;
      uVar4 = FUN_ffffff8008610128(param_1);
      *(undefined1 *)((long)param_1 + 0x1b) = uVar4;
      FUN_ffffff800803c1d0(4,DAT_ffffff80089bd8f0,param_1 + 4,1000);
      FUN_ffffff80086113e8(param_1,*(undefined1 *)((long)param_1 + 0x1b),10,2,local_80);
    }
    if ((lVar14 != 0) && ((*(ulong *)(lVar14 + 0xa0) & 1) == 0 && local_a0 == 0)) {
      FUN_ffffff800826f480(0,lVar14 + 0xa0);
      uVar7 = FUN_ffffff8008610128(param_1);
      uVar8 = FUN_ffffff80086109b0(lVar14,local_80,0x80);
      FUN_ffffff80086113e8(param_1,uVar7,4,uVar8,local_80);
      *(char *)(lVar14 + 0x84) = *(char *)(lVar14 + 0x84) + '\x01';
      return lVar14;
    }
  }
  return lVar14;
}

