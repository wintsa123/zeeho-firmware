// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800822c830
// address: 0xffffff800822c830
// body: available
// range: 0xffffff800822c830-0xffffff800822ca33 inclusive
// range: 0xffffff800822ca38-0xffffff800822cb4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800822c830(long param_1,undefined4 param_2,int param_3,ulong param_4)

{
  int *piVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  char cVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 local_88;
  undefined8 *local_80;
  undefined1 auStack_78 [88];
  undefined4 local_20;
  undefined4 uStack_1c;
  
  FUN_ffffff8008014090();
  if (param_3 == 1) {
    lVar9 = sp_el0;
    bVar5 = 0xffffffffffffff87 < param_4;
    uVar7 = param_4 + 0x78;
    uVar12 = 0;
    if (!bVar5 || uVar7 == 0) {
      uVar12 = *(ulong *)(lVar9 + 8);
    }
    if (bVar5) {
      uVar7 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar7,~uVar12) || CARRY8(uVar7 + ~uVar12,(ulong)bVar5)) && uVar7 != uVar12 + !bVar5
        ) || (lVar9 = FUN_ffffff800826f680(auStack_78,param_4,0x78), lVar9 != 0)) {
      return 0xfffffff2;
    }
    FUN_ffffff8008681dc8(param_1 + 0x70);
    FUN_ffffff8008086b80();
    uVar7 = FUN_ffffff800822bcb8(param_1,param_1 + 0x68,param_2,1,auStack_78,local_20);
    if (0xfffffffffffff000 < uVar7) goto LAB_ffffff800822ca84;
    local_88 = 1;
    local_80 = &local_88;
    if ((ulong)*(uint *)(param_1 + 0x140) < CONCAT44(uStack_1c,local_20)) {
      uVar12 = 0xffffffff;
      cVar6 = FUN_ffffff800802b418(0x18);
      if (cVar6 == '\0') goto LAB_ffffff800822c9c4;
    }
    FUN_ffffff8008683b40(uVar7);
    uVar10 = FUN_ffffff800822bc58(auStack_78,uVar7);
    uVar12 = uVar10 & 0xffffffff;
    if ((int)uVar10 == 0) {
      *(ulong *)(uVar7 + 0x60) = CONCAT44(uStack_1c,local_20);
      uVar8 = FUN_ffffff80080996d0();
      *(undefined8 *)(uVar7 + 0x48) = uVar8;
      plVar11 = *(long **)(uVar7 + 0x80);
      plVar2 = (long *)*plVar11;
      while ((long *)(uVar7 + 0x80) != plVar11) {
        FUN_ffffff800804d9a8(&local_88,plVar11[2]);
        plVar11[6] = 0xfffffffffffffff5;
        plVar11 = plVar2;
        plVar2 = (long *)*plVar2;
      }
      FUN_ffffff800822c740(uVar7,&local_88);
      FUN_ffffff8008683fb8(uVar7);
      FUN_ffffff8008050368(&local_88);
    }
    else {
      FUN_ffffff8008683fb8(uVar7);
    }
  }
  else {
    FUN_ffffff8008681dc8(param_1 + 0x70);
    FUN_ffffff8008086b80();
    uVar7 = FUN_ffffff800822bcb8(param_1,param_1 + 0x68,param_2,param_3,auStack_78,local_20);
    if (uVar7 < 0xfffffffffffff001) {
      if (param_3 == 0) {
        FUN_ffffff8008683b40();
        local_88 = 1;
        plVar11 = *(long **)(uVar7 + 0x80);
        local_80 = &local_88;
        plVar2 = (long *)*plVar11;
        while (plVar11 != (long *)(uVar7 + 0x80)) {
          FUN_ffffff800804d9a8(&local_88,plVar11[2]);
          plVar11[6] = 0xffffffffffffffd5;
          plVar11 = plVar2;
          plVar2 = (long *)*plVar2;
        }
        puVar3 = *(undefined8 **)(uVar7 + 0x90);
        puVar4 = (undefined8 *)**(undefined8 **)(uVar7 + 0x90);
        while (puVar3 != (undefined8 *)(uVar7 + 0x90)) {
          *puVar3 = 0;
          FUN_ffffff800804d9a8(&local_88,puVar3[2]);
          puVar3 = puVar4;
          puVar4 = (undefined8 *)*puVar4;
        }
        piVar1 = (int *)(param_1 + 0x14c);
        FUN_ffffff800822b498(param_1 + 0x68,uVar7);
        FUN_ffffff8008683fb8(uVar7);
        FUN_ffffff8008050368(&local_88);
        FUN_ffffff8008086d88();
        plVar11 = *(long **)(uVar7 + 0x70);
        plVar2 = (long *)*plVar11;
        while ((long *)(uVar7 + 0x70) != plVar11) {
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = *piVar1 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          FUN_ffffff800822bed0(plVar11);
          plVar11 = plVar2;
          plVar2 = (long *)*plVar2;
        }
        piVar1 = (int *)(param_1 + 0x148);
        uVar8 = *(undefined8 *)(uVar7 + 0x50);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar6 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = *piVar1 - (int)uVar8;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        uVar12 = 0;
        FUN_ffffff800822b690(uVar7,FUN_ffffff800822c120);
        goto LAB_ffffff800822c9c8;
      }
      uVar12 = 0xffffffea;
    }
    else {
LAB_ffffff800822ca84:
      uVar12 = uVar7 & 0xffffffff;
    }
  }
LAB_ffffff800822c9c4:
  FUN_ffffff8008086d88();
LAB_ffffff800822c9c8:
  FUN_ffffff8008071a58(param_1 + 0x70);
  return uVar12;
}

