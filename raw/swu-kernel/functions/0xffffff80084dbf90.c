// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084dbf90
// address: 0xffffff80084dbf90
// body: available
// range: 0xffffff80084dbf90-0xffffff80084dbffb inclusive
// range: 0xffffff80084dc000-0xffffff80084dc0b3 inclusive
// range: 0xffffff80084dc0b8-0xffffff80084dc14f inclusive
// range: 0xffffff80084dc160-0xffffff80084dc1bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084dbf90(long param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  
  puVar11 = &DAT_ffffff80089bf8f0;
  puVar10 = (undefined8 *)0x0;
  lVar12 = 0;
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  do {
    puVar8 = (undefined8 *)*puVar11;
joined_r0xffffff80084dbff4:
    if (puVar11 != puVar8) {
      do {
        puVar9 = puVar8 + -5;
        if ((puVar9[4] == 0) || (*(long *)(param_1 + 0x18) == 0)) {
LAB_ffffff80084dc040:
          if (puVar10 == (undefined8 *)0x0) {
            lVar12 = FUN_ffffff80084ca6c8(param_1,0x2080020);
            if (lVar12 == 0) goto LAB_ffffff80084dc17c;
            *(undefined8 *)(lVar12 + 0x10) = 0;
            lVar2 = *(long *)(lVar12 + 0xc0);
            uVar5 = *(ushort *)(lVar12 + 0xb4);
            *(short *)(lVar12 + 0xb6) = (short)*(ulong *)(lVar12 + 200) - (short)lVar2;
            if ((lVar2 + (ulong)uVar5 < *(ulong *)(lVar12 + 200)) ||
               (lVar2 + (ulong)*(uint *)(lVar12 + 0xb8) < lVar2 + (ulong)uVar5)) {
              iVar6 = FUN_ffffff80084f9280();
              if (iVar6 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087e39d0,
                           *(ushort *)(lVar12 + 0xb0) >> 8 | *(ushort *)(lVar12 + 0xb0) << 8,param_2
                          );
              }
              uVar5 = (short)*(undefined8 *)(lVar12 + 200) - (short)*(undefined8 *)(lVar12 + 0xc0);
              *(ushort *)(lVar12 + 0xb4) = uVar5;
            }
            *(ushort *)(lVar12 + 0xb2) = uVar5;
            *(byte *)(lVar12 + 0x88) = *(byte *)(lVar12 + 0x88) & 0xf8 | 4;
            puVar10 = puVar9;
          }
          else {
            uVar7 = *(undefined8 *)(param_1 + 0x20);
            if (((*(byte *)(*(long *)(lVar12 + 0xc0) + (ulong)*(uint *)(lVar12 + 0xbc) + 1) >> 3 & 1
                 ) == 0) || (iVar6 = FUN_ffffff80084ca408(lVar12,0x2080020), iVar6 == 0))
            goto LAB_ffffff80084dc05c;
            puVar10 = puVar9;
          }
        }
        else if ((code *)puVar9[3] == (code *)0x0) {
          if (puVar9[4] != *(long *)(param_1 + 0x18)) goto LAB_ffffff80084dc040;
        }
        else {
          cVar4 = (*(code *)puVar9[3])(puVar9);
          if (cVar4 == '\0') goto LAB_ffffff80084dc040;
        }
        puVar8 = (undefined8 *)puVar9[5];
        if (puVar11 == puVar8) break;
      } while( true );
    }
    if (puVar11 != &DAT_ffffff80089bf8f0) {
      if (puVar10 != (undefined8 *)0x0) {
        (*(code *)puVar10[2])(lVar12,*(undefined8 *)(param_1 + 0x20),puVar10);
      }
LAB_ffffff80084dc17c:
      FUN_ffffff8008086d88();
      return;
    }
    puVar11 = (undefined8 *)(param_2 + 0x90);
  } while( true );
LAB_ffffff80084dc05c:
  piVar1 = (int *)(lVar12 + 0xd4);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  (*(code *)puVar10[2])(lVar12,*(undefined8 *)(lVar12 + 0x20),puVar10,uVar7);
  puVar8 = (undefined8 *)puVar9[5];
  puVar10 = puVar9;
  goto joined_r0xffffff80084dbff4;
}

