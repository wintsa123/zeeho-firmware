// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800814f350
// address: 0xffffff800814f350
// body: available
// range: 0xffffff800814f350-0xffffff800814f48b inclusive
// range: 0xffffff800814f490-0xffffff800814f5c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800814f350(long param_1,ulong *param_2)

{
  ulong *puVar1;
  int iVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  ulong *puVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  ulong local_68;
  undefined2 local_28;
  ushort uStack_26;
  
  FUN_ffffff8008014090();
  puVar11 = (ulong *)*param_2;
  if (puVar11 != (ulong *)0x0) {
    puVar6 = (undefined8 *)sp_el0;
    puVar15 = (ulong *)0x0;
    lVar14 = 0;
    do {
      *param_2 = puVar11[4];
      lVar12 = *(long *)(param_1 + 0xc0);
      if (lVar12 != lVar14) {
        if (lVar14 != 0) {
          FUN_ffffff8008683fb8(lVar14);
        }
        FUN_ffffff8008683b40(lVar12);
        lVar14 = lVar12;
      }
      uVar9 = puVar11[2];
      uVar13 = puVar11[3];
      local_68 = uVar13 & 0xffffffff7fffffff;
      if (((uint)*(undefined8 *)(param_1 + 8) >> 0x1e & 1) == 0) goto LAB_ffffff800814f42c;
LAB_ffffff800814f3e0:
      puVar1 = puVar11 + 2;
      Hint_Prefetch(puVar1,2,0,1);
      do {
        uVar3 = *puVar1;
        if ((uVar3 ^ uVar9) != 0 || (puVar11[3] ^ uVar13) != 0) goto LAB_ffffff800814f408;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar5) {
          *puVar1 = uVar9;
          *(ulong *)((long)puVar11 + 0x14) = local_68;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
LAB_ffffff800814f408:
      if ((uVar3 ^ uVar9) != 0 || (puVar11[3] ^ uVar13) != 0) {
        do {
          Yield();
          while( true ) {
            uVar9 = puVar11[2];
            uVar13 = puVar11[3];
            local_68 = uVar13 & 0xffffffff7fffffff;
            if (((uint)*(undefined8 *)(param_1 + 8) >> 0x1e & 1) != 0) goto LAB_ffffff800814f3e0;
LAB_ffffff800814f42c:
            *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
            while (uVar8 = FUN_ffffff800826f530(0,puVar11), (int)uVar8 != 0) {
              iVar2 = *(int *)(puVar6 + 2);
              *(int *)(puVar6 + 2) = iVar2 + -1;
              if ((iVar2 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
              do {
                Yield();
              } while ((*puVar11 & 1) != 0);
              *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
            }
            if ((uVar9 == puVar11[2]) && (uVar13 == puVar11[3])) {
              *(byte *)((long)puVar11 + 0x1b) = *(byte *)((long)puVar11 + 0x1b) & 0x7f;
              uStack_26 = (ushort)(local_68 >> 0x10);
              local_28 = (undefined2)local_68;
              *(undefined2 *)(puVar11 + 3) = local_28;
              *(ushort *)((long)puVar11 + 0x1a) =
                   *(ushort *)((long)puVar11 + 0x1a) & 0x8000 | uStack_26;
              DataMemoryBarrier(2,3);
              FUN_ffffff800826f450(uVar8,puVar11);
              puVar7 = (undefined8 *)sp_el0;
              iVar2 = *(int *)(puVar7 + 2);
              *(int *)(puVar7 + 2) = iVar2 + -1;
              if ((iVar2 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
              goto LAB_ffffff800814f4f8;
            }
            DataMemoryBarrier(2,3);
            FUN_ffffff800826f450(0,puVar11);
            puVar7 = (undefined8 *)sp_el0;
            iVar2 = *(int *)(puVar7 + 2);
            *(int *)(puVar7 + 2) = iVar2 + -1;
            if ((iVar2 + -1 != 0) || (((uint)*puVar7 >> 1 & 1) == 0)) break;
            FUN_ffffff800867ff68();
            Yield();
          }
        } while( true );
      }
LAB_ffffff800814f4f8:
      if ((short)local_68 == 0) {
        uVar9 = *(ulong *)(lVar14 + 8);
        if (uVar9 < *(ulong *)(param_1 + 0x10)) goto LAB_ffffff800814f504;
        puVar11[4] = (ulong)puVar15;
        puVar15 = puVar11;
      }
      else {
        uVar9 = *(ulong *)(lVar14 + 8);
LAB_ffffff800814f504:
        plVar10 = *(long **)(lVar14 + 0x18);
        *(ulong **)(lVar14 + 0x18) = puVar11 + 4;
        *(ulong *)(lVar14 + 8) = uVar9 + 1;
        puVar11[4] = lVar14 + 0x10;
        puVar11[5] = (ulong)plVar10;
        *plVar10 = (long)(puVar11 + 4);
      }
      puVar11 = (ulong *)*param_2;
    } while (puVar11 != (ulong *)0x0);
    if (lVar14 != 0) {
      FUN_ffffff8008683fb8(lVar14);
    }
    while (puVar15 != (ulong *)0x0) {
      puVar11 = (ulong *)puVar15[4];
      FUN_ffffff800814f2b0(param_1,puVar15);
      puVar15 = puVar11;
    }
  }
  return;
}

