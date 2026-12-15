// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008532468
// address: 0xffffff8008532468
// body: available
// range: 0xffffff8008532468-0xffffff80085325ab inclusive
// range: 0xffffff80085325b0-0xffffff8008532643 inclusive
// range: 0xffffff8008532648-0xffffff80085327c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008532468(int *param_1,long param_2,int *param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  byte bVar5;
  undefined1 uVar6;
  short sVar7;
  char cVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined4 uVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  
  FUN_ffffff8008014090();
  lVar19 = *(long *)(param_1 + 0xc);
  FUN_ffffff8008086b80();
  lVar20 = *(long *)(param_1 + 0xb0);
  uVar15 = *(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe;
  if (uVar15 == 0) {
    uVar15 = FUN_ffffff80084c4be8(param_1,0);
    if (uVar15 == 0) {
      iVar14 = *param_1;
      if ((lVar20 != 0) && (*(char *)(lVar20 + 0x19) != '\0')) {
        iVar14 = *(int *)(lVar20 + 0x10);
      }
      uVar15 = *(ulong *)(param_1 + 0x18);
      bVar5 = *(byte *)(param_1 + 0xb3);
      iVar10 = param_1[3];
      iVar11 = param_1[0xae];
      uVar6 = *(undefined1 *)((long)param_1 + 0x149);
      iVar4 = param_1[5];
      if (param_1 == (int *)0x0) {
        bVar12 = false;
        iVar18 = 0;
        iVar17 = 0;
      }
      else {
        iVar18 = param_1[0x70];
        bVar12 = (*(byte *)(param_1 + 0xb4) & 0x28) != 0;
        iVar17 = param_1[0x71];
      }
      param_3[10] = param_1[0xac];
      param_3[0xb] = iVar14;
      *(byte *)(param_3 + 3) = bVar5 & 0x1e | (byte)(uVar15 >> 0xd) & 1;
      *(undefined1 *)((long)param_3 + 0xe) = uVar6;
      *param_3 = iVar4;
      *(bool *)((long)param_3 + 0xf) = bVar12;
      *(undefined1 *)((long)param_3 + 0xd) = 0;
      *(short *)(param_3 + 0xc) = (short)iVar10;
      *(short *)((long)param_3 + 0x32) = (short)iVar11;
      param_3[2] = iVar18;
      param_3[4] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
      param_3[8] = 0;
      param_3[9] = iVar17;
      param_3[1] = 1;
      uVar15 = FUN_ffffff8008529bc0(lVar19,param_3,param_1);
      if (0xfffffffffffff000 < uVar15) goto LAB_ffffff80085325b8;
      FUN_ffffff80084c4b00(param_1,uVar15);
    }
    *(ulong *)(param_2 + 0x58) = uVar15 | 1;
  }
  if (lVar20 == 0) {
    iVar14 = 0x14;
  }
  else {
    if (((*(byte *)(lVar20 + 0x1c) & 1) != 0) && (*(char *)(uVar15 + 0xab) != '\0')) {
LAB_ffffff80085325b8:
      FUN_ffffff8008086d88();
      puVar9 = (undefined8 *)sp_el0;
      *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
      lVar20 = tpidr_el1;
      plVar2 = (long *)(*(long *)(lVar19 + 0x188) + 0x78 + lVar20);
      do {
        cVar8 = '\x01';
        bVar12 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar12) {
          *plVar2 = *plVar2 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      iVar14 = *(int *)(puVar9 + 2);
      *(int *)(puVar9 + 2) = iVar14 + -1;
      if ((iVar14 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff80084c9b70(param_2);
      return 0xffffff8f;
    }
    iVar14 = *(byte *)(lVar20 + 0x18) + 0x14;
  }
  FUN_ffffff80084d0e60(param_2,iVar14);
  lVar3 = *(long *)(param_2 + 0xc0);
  uVar16 = *(long *)(param_2 + 200) - lVar3;
  *(short *)(param_2 + 0xb4) = (short)uVar16;
  uVar16 = uVar16 & 0xffff;
  lVar1 = lVar3 + uVar16;
  *(ushort *)(lVar3 + uVar16) = (ushort)*(byte *)(param_1 + 0xb3) << 8 | 0x45;
  if (((*(char *)((long)param_1 + 0x2cf) == '\x02') ||
      (((*(char *)((long)param_1 + 0x2cf) == '\x01' && ((*(byte *)(uVar15 + 0xb4) & 1) == 0)) &&
       ((*(uint *)(*(ulong *)(uVar15 + 0x28) & 0xfffffffffffffffc) >> 2 & 1) == 0)))) &&
     ((*(byte *)(param_2 + 0x88) >> 3 & 1) == 0)) {
    *(undefined2 *)(lVar1 + 6) = 0x40;
    iVar14 = (int)(short)param_1[0xad];
    if (-1 < iVar14) goto LAB_ffffff8008532514;
  }
  else {
    *(undefined2 *)(lVar1 + 6) = 0;
    iVar14 = (int)(short)param_1[0xad];
    if (-1 < (short)param_1[0xad]) goto LAB_ffffff8008532514;
  }
  iVar14 = *(int *)((*(ulong *)(uVar15 + 0x28) & 0xfffffffffffffffc) + 0x24);
  if (iVar14 == 0) {
    iVar14 = *(int *)(*(long *)(*(long *)(uVar15 + 0x18) + 0x498) + 0x5dc);
  }
LAB_ffffff8008532514:
  *(char *)(lVar1 + 8) = (char)iVar14;
  *(undefined1 *)(lVar1 + 9) = *(undefined1 *)((long)param_1 + 0x149);
  *(undefined8 *)(lVar1 + 0xc) = *(undefined8 *)(param_3 + 10);
  if ((lVar20 != 0) && (*(byte *)(lVar20 + 0x18) != 0)) {
    *(byte *)(lVar3 + uVar16) =
         *(byte *)(lVar3 + uVar16) & 0xf0 |
         (*(byte *)(lVar3 + uVar16) & 0xf) + (*(byte *)(lVar20 + 0x18) >> 2) & 0xf;
    FUN_ffffff800852f058(param_2,lVar20 + 0x10,*param_1,uVar15,0);
  }
  lVar20 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
  sVar7 = *(short *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc) + 4);
  if (sVar7 == 0) {
    sVar7 = 1;
  }
  if (((*(ushort *)(lVar20 + 6) >> 6 & 1) == 0) || ((*(byte *)(param_2 + 0x88) >> 3 & 1) != 0)) {
    FUN_ffffff80085279f0(lVar19);
  }
  else if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    *(undefined2 *)(lVar20 + 4) = 0;
  }
  else {
    *(ushort *)(lVar20 + 4) =
         *(ushort *)((long)param_1 + 0x2ba) >> 8 | *(ushort *)((long)param_1 + 0x2ba) << 8;
    *(short *)((long)param_1 + 0x2ba) = sVar7 + *(short *)((long)param_1 + 0x2ba);
  }
  *(int *)(param_2 + 0x90) = param_1[0x6f];
  *(int *)(param_2 + 0xa4) = param_1[0x70];
  uVar13 = FUN_ffffff8008532248(lVar19,param_1,param_2);
  FUN_ffffff8008086d88();
  return uVar13;
}

