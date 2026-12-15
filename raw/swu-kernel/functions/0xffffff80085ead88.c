// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085ead88
// address: 0xffffff80085ead88
// body: available
// range: 0xffffff80085ead88-0xffffff80085eafe3 inclusive
// range: 0xffffff80085eafe8-0xffffff80085eb0bb inclusive
// range: 0xffffff80085eb0c0-0xffffff80085eb1e3 inclusive
// range: 0xffffff80085eb1e8-0xffffff80085eb1fb inclusive
// range: 0xffffff80085eb200-0xffffff80085eb21f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085ead88(undefined8 param_1,long param_2,char param_3)

{
  uint uVar1;
  undefined1 uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  undefined2 *puVar6;
  short *psVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined1 *puVar11;
  int iVar12;
  char cVar13;
  undefined2 uVar14;
  short sVar15;
  undefined8 uVar16;
  ulong uVar17;
  
  FUN_ffffff8008014090();
  sVar15 = *(short *)(param_2 + 0x184);
  if (sVar15 == 2) {
    uVar14 = 3;
    uVar16 = 0x18;
    iVar12 = 0x10;
    goto LAB_ffffff80085eadec;
  }
  if (sVar15 == 10) {
    uVar14 = 5;
    uVar16 = 0x28;
  }
  else {
    uVar14 = 1;
    uVar16 = 8;
    iVar12 = 0x10;
    if (sVar15 == 2) goto LAB_ffffff80085eadec;
    iVar12 = 0;
    if (sVar15 != 10) goto LAB_ffffff80085eadec;
  }
  iVar12 = 0x1c;
LAB_ffffff80085eadec:
  iVar4 = FUN_ffffff80085e7f40(param_2);
  uVar10 = (ulong)iVar4;
  lVar5 = FUN_ffffff80084cdec8(param_1,0x10);
  FUN_ffffff8008270600(lVar5,0,uVar10);
  puVar6 = (undefined2 *)FUN_ffffff80084cdec8(param_1,uVar16);
  *puVar6 = uVar14;
  puVar6[1] = 5;
  cVar13 = *(char *)(param_2 + 0xac);
  if (cVar13 == '\0') {
    cVar13 = -1;
  }
  *(char *)(puVar6 + 2) = cVar13;
  uVar2 = *(undefined1 *)(param_2 + 0xab);
  puVar6[3] = 0;
  *(undefined1 *)((long)puVar6 + 5) = uVar2;
  iVar4 = FUN_ffffff80085eace0
                    (param_2 + 0x90,*(undefined2 *)(param_2 + 0xa4),puVar6 + 4,
                     *(undefined2 *)(param_2 + 0x184));
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80085eb220);
    (*pcVar3)();
  }
  puVar6 = (undefined2 *)FUN_ffffff80084cdec8(param_1,uVar16);
  *puVar6 = uVar14;
  puVar6[1] = 6;
  cVar13 = *(char *)(param_2 + 0xac);
  if (cVar13 == '\0') {
    cVar13 = -1;
  }
  *(char *)(puVar6 + 2) = cVar13;
  uVar2 = *(undefined1 *)(param_2 + 0xaa);
  puVar6[3] = 0;
  *(undefined1 *)((long)puVar6 + 5) = uVar2;
  FUN_ffffff80085eace0
            (param_2 + 0x80,*(undefined2 *)(param_2 + 0xa0),puVar6 + 4,
             *(undefined2 *)(param_2 + 0x184));
  puVar6 = (undefined2 *)FUN_ffffff80084cdec8(param_1,0x20);
  *puVar6 = 4;
  puVar6[1] = 3;
  lVar9 = *(long *)(param_2 + 0xd0);
  if (lVar9 == -1) {
    lVar9 = 0;
  }
  *(int *)(puVar6 + 2) = (int)lVar9;
  lVar9 = *(long *)(param_2 + 0xc0);
  if (lVar9 == -1) {
    lVar9 = 0;
  }
  *(long *)(puVar6 + 4) = lVar9;
  *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(param_2 + 0xe0);
  *(undefined8 *)(puVar6 + 0xc) = *(undefined8 *)(param_2 + 0xf0);
  puVar6 = (undefined2 *)FUN_ffffff80084cdec8(param_1,0x20);
  *puVar6 = 4;
  puVar6[1] = 4;
  lVar9 = *(long *)(param_2 + 200);
  if (lVar9 == -1) {
    lVar9 = 0;
  }
  *(int *)(puVar6 + 2) = (int)lVar9;
  lVar9 = *(long *)(param_2 + 0xb8);
  if (lVar9 == -1) {
    lVar9 = 0;
  }
  *(long *)(puVar6 + 4) = lVar9;
  *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(param_2 + 0xd8);
  *(undefined8 *)(puVar6 + 0xc) = *(undefined8 *)(param_2 + 0xe8);
  puVar6 = (undefined2 *)FUN_ffffff80084cdec8(param_1,0x20);
  *puVar6 = 4;
  puVar6[1] = 2;
  *(int *)(puVar6 + 2) = (int)*(undefined8 *)(param_2 + 0x100);
  *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(param_2 + 0xf8);
  *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(puVar6 + 0xc) = *(undefined8 *)(param_2 + 0x110);
  psVar7 = (short *)FUN_ffffff80084cdec8(param_1,0x10);
  *psVar7 = 2;
  psVar7[1] = 0x12;
  psVar7[2] = 0;
  if (*(char *)(param_2 + 0x181) == '\0') {
    if (*(char *)(param_2 + 0x183) == '\0') {
      psVar7[2] = 1;
    }
    else {
      psVar7[2] = 2;
    }
  }
  *(undefined1 *)((long)psVar7 + 7) = 0;
  *(char *)(psVar7 + 3) = param_3 + '\x01';
  *(undefined4 *)(psVar7 + 4) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(psVar7 + 6) = *(undefined4 *)(param_2 + 0x6c);
  if (*(char *)(param_2 + 0x183) != '\0') {
    uVar17 = 0;
    do {
      while( true ) {
        lVar9 = param_2 + 400 + (-(uVar17 >> 0x1f) & 0xffffffc000000000 | uVar17 << 6);
        if (*(char *)(lVar9 + 0x30) == '\x01') {
          if (*(short *)(lVar9 + 0x28) == 2) {
            sVar15 = 6;
            uVar14 = 0x30;
            uVar16 = 0x30;
            iVar12 = 0x10;
          }
          else if (*(short *)(lVar9 + 0x28) == 10) {
            sVar15 = 9;
            uVar14 = 0x48;
            uVar16 = 0x48;
            iVar12 = 0x1c;
          }
          else {
            sVar15 = 2;
            uVar14 = 0x10;
            uVar16 = 0x10;
            iVar12 = 0;
          }
        }
        else {
          uVar14 = 0x10;
          uVar10 = (ulong)(uint)((int)uVar10 + iVar12 * -2);
          uVar16 = 0x10;
          sVar15 = 2;
        }
        puVar8 = (undefined8 *)FUN_ffffff80084cdec8(param_1,uVar16);
        *psVar7 = sVar15 + *psVar7;
        *puVar8 = 0;
        puVar8[1] = 0;
        *(undefined2 *)puVar8 = uVar14;
        *(ushort *)((long)puVar8 + 2) = (ushort)*(byte *)(lVar9 + 0x14);
        if ((4 < *(byte *)(lVar9 + 0x30)) ||
           (*(int *)(&DAT_ffffff800870c988 + (ulong)*(byte *)(lVar9 + 0x30) * 4) < 0)) {
          return 0xffffffea;
        }
        *(char *)((long)puVar8 + 4) =
             (char)*(int *)(&DAT_ffffff800870c988 + (ulong)*(byte *)(lVar9 + 0x30) * 4);
        *(undefined1 *)((long)puVar8 + 5) = 2;
        if (*(int *)(lVar9 + 0x2c) != 0) {
          *(undefined1 *)((long)puVar8 + 5) = 3;
        }
        if (*(char *)(lVar9 + 0x32) != '\0') {
          *(undefined1 *)((long)puVar8 + 5) = 1;
        }
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(lVar9 + 0x2c);
        if (*(char *)(lVar9 + 0x30) == '\x01') break;
        uVar1 = (int)uVar17 + 1;
        uVar17 = (ulong)uVar1;
        if ((int)(uint)*(byte *)(param_2 + 0x183) <= (int)uVar1) goto LAB_ffffff80085eb134;
      }
      uVar1 = (int)uVar17 + 1;
      uVar17 = (ulong)uVar1;
      FUN_ffffff80085eace0(lVar9 + 0x18,0,puVar8 + 2,*(undefined2 *)(lVar9 + 0x28));
      FUN_ffffff80085eace0(lVar9,0,(long)(puVar8 + 2) + (long)iVar12,*(undefined2 *)(lVar9 + 0x28));
    } while ((int)uVar1 < (int)(uint)*(byte *)(param_2 + 0x183));
LAB_ffffff80085eb134:
    uVar10 = (ulong)(int)uVar10;
  }
  puVar11 = *(undefined1 **)(param_2 + 0x188);
  if (puVar11 != (undefined1 *)0x0) {
    iVar12 = (*(ushort *)(puVar11 + 2) + 7 | 7) + 1;
    puVar6 = (undefined2 *)FUN_ffffff80084cdec8(param_1,iVar12);
    puVar6[1] = 0x18;
    *puVar6 = (short)((ulong)(long)iVar12 >> 3);
    *(undefined1 *)((long)puVar6 + 5) = *puVar11;
    *(undefined1 *)(puVar6 + 2) = puVar11[1];
    puVar6[3] = *(undefined2 *)(puVar11 + 2);
    FUN_ffffff8008270300(puVar6 + 4,puVar11 + 8,*(undefined2 *)(puVar11 + 2));
  }
  *(short *)(lVar5 + 4) = (short)(uVar10 >> 3);
  *(short *)(lVar5 + 6) = (short)*(undefined4 *)(param_2 + 0x2c);
  return 0;
}

