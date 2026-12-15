// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085eb8f8
// address: 0xffffff80085eb8f8
// body: available
// range: 0xffffff80085eb8f8-0xffffff80085ebabb inclusive
// range: 0xffffff80085ebac4-0xffffff80085ebae3 inclusive
// range: 0xffffff80085ebb88-0xffffff80085ebd73 inclusive
// range: 0xffffff80085ebd78-0xffffff80085ebdfb inclusive
// range: 0xffffff80085ebe08-0xffffff80085ebe53 inclusive
// range: 0xffffff80085ebe58-0xffffff80085ebea7 inclusive
// range: 0xffffff80085ebee0-0xffffff80085ebee7 inclusive
// range: 0xffffff80085ebf3c-0xffffff80085ebf43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085eb8f8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  short sVar4;
  undefined2 uVar5;
  code *pcVar6;
  char cVar7;
  long lVar8;
  undefined2 *puVar9;
  byte bVar10;
  long unaff_x19;
  undefined8 unaff_x20;
  long unaff_x21;
  int unaff_w22;
  undefined1 *unaff_x23;
  long unaff_x24;
  short *unaff_x25;
  int unaff_w26;
  int unaff_w27;
  int unaff_w28;
  long unaff_x29;
  
  if (*(long *)(unaff_x24 + 0x148) != 0) {
    lVar8 = FUN_ffffff800859a0c8(*(long *)(unaff_x24 + 0x148),0);
    if (lVar8 == 0) {
      bVar10 = 0;
    }
    else {
      bVar10 = *(byte *)(lVar8 + 0x10) & 2;
      if ((*(byte *)(lVar8 + 0x10) >> 1 & 1) != 0) {
        bVar10 = *(byte *)(lVar8 + 0x28);
      }
    }
    *(byte *)(unaff_x19 + 0xb) = bVar10;
  }
  *(undefined4 *)(unaff_x19 + 0xc) = 0;
  bVar10 = *(byte *)(unaff_x24 + 0xd1);
  if ((bVar10 & 1) != 0) {
    *(undefined4 *)(unaff_x19 + 0xc) = 0x80000000;
    bVar10 = *(byte *)(unaff_x24 + 0xd1);
  }
  if ((bVar10 >> 1 & 1) != 0) {
    *(uint *)(unaff_x19 + 0xc) = *(uint *)(unaff_x19 + 0xc) | 0x40000000;
    bVar10 = *(byte *)(unaff_x24 + 0xd1);
  }
  if ((bVar10 >> 2 & 1) != 0) {
    *(uint *)(unaff_x19 + 0xc) = *(uint *)(unaff_x19 + 0xc) | 0x20000000;
  }
  if (unaff_w22 != 0) {
    puVar9 = (undefined2 *)FUN_ffffff80084cdec8();
    *puVar9 = 4;
    puVar9[1] = 3;
    lVar8 = *(long *)(unaff_x24 + 0x110);
    if (lVar8 == -1) {
      lVar8 = 0;
    }
    *(int *)(puVar9 + 2) = (int)lVar8;
    lVar8 = *(long *)(unaff_x24 + 0x100);
    if (lVar8 == -1) {
      lVar8 = 0;
    }
    *(long *)(puVar9 + 4) = lVar8;
    *(undefined8 *)(puVar9 + 8) = *(undefined8 *)(unaff_x24 + 0x120);
    *(undefined8 *)(puVar9 + 0xc) = *(undefined8 *)(unaff_x24 + 0x130);
  }
  if (*(int *)(unaff_x29 + 0x6c) != 0) {
    puVar9 = (undefined2 *)FUN_ffffff80084cdec8();
    *puVar9 = 4;
    puVar9[1] = 4;
    lVar8 = *(long *)(unaff_x24 + 0x108);
    if (lVar8 == -1) {
      lVar8 = 0;
    }
    *(int *)(puVar9 + 2) = (int)lVar8;
    lVar8 = *(long *)(unaff_x24 + 0xf8);
    if (lVar8 == -1) {
      lVar8 = 0;
    }
    *(long *)(puVar9 + 4) = lVar8;
    *(undefined8 *)(puVar9 + 8) = *(undefined8 *)(unaff_x24 + 0x118);
    *(undefined8 *)(puVar9 + 0xc) = *(undefined8 *)(unaff_x24 + 0x128);
  }
  puVar9 = (undefined2 *)FUN_ffffff80084cdec8();
  *puVar9 = 4;
  puVar9[1] = 2;
  *(int *)(puVar9 + 2) = (int)*(undefined8 *)(unaff_x24 + 0x208);
  *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(unaff_x24 + 0x200);
  *(undefined8 *)(puVar9 + 8) = *(undefined8 *)(unaff_x24 + 0x210);
  *(undefined8 *)(puVar9 + 0xc) = *(undefined8 *)(unaff_x24 + 0x218);
  puVar9 = (undefined2 *)FUN_ffffff80084cdec8();
  *(undefined1 *)(puVar9 + 2) = 0;
  puVar9[3] = 0;
  uVar5 = (undefined2)(unaff_x21 + 8U >> 3);
  *puVar9 = uVar5;
  puVar9[1] = 5;
  cVar7 = FUN_ffffff80085eace0(unaff_x24 + 0xd4,0,puVar9 + 4,*(undefined2 *)(unaff_x24 + 0xd2));
  *(char *)((long)puVar9 + 5) = cVar7;
  if (cVar7 == '\0') {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ebf44);
    (*pcVar6)();
  }
  puVar9 = (undefined2 *)FUN_ffffff80084cdec8();
  *puVar9 = uVar5;
  *(undefined1 *)(puVar9 + 2) = 0;
  puVar9[3] = 0;
  puVar9[1] = 6;
  cVar7 = FUN_ffffff80085eace0(unaff_x24 + 0x40,0,puVar9 + 4,*(undefined2 *)(unaff_x24 + 0xd2));
  *(char *)((long)puVar9 + 5) = cVar7;
  if (cVar7 == '\0') {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ebf40);
    (*pcVar6)();
  }
  if (*(short *)(unaff_x24 + 0xd2) == 10) {
    if (*(long *)(unaff_x24 + 0x68) == *(long *)(unaff_x24 + 0xd4) &&
        *(long *)(unaff_x24 + 0x70) == *(long *)(unaff_x24 + 0xdc)) goto LAB_ffffff80085eba5c;
LAB_ffffff80085ebbac:
    puVar9 = (undefined2 *)FUN_ffffff80084cdec8();
    *puVar9 = uVar5;
    puVar9[1] = 7;
    cVar7 = *(char *)(unaff_x24 + 0x84);
    if (cVar7 == '\0') {
      cVar7 = -1;
    }
    *(char *)(puVar9 + 2) = cVar7;
    uVar3 = *(undefined1 *)(unaff_x24 + 0x83);
    puVar9[3] = 0;
    *(undefined1 *)((long)puVar9 + 5) = uVar3;
    FUN_ffffff80085eace0
              (unaff_x24 + 0x68,*(undefined2 *)(unaff_x24 + 0x7c),puVar9 + 4,
               *(undefined2 *)(unaff_x24 + 0xd2));
    if (unaff_w28 == 0 || unaff_w26 == 0) goto LAB_ffffff80085eba74;
LAB_ffffff80085ebc10:
    puVar9 = (undefined2 *)FUN_ffffff80084cdec8();
    puVar9[1] = 8;
    *puVar9 = (short)((long)unaff_w26 + 8U >> 3);
    uVar1 = *(undefined4 *)(*(long *)(unaff_x24 + 0x138) + 0x40);
    puVar9[3] = 0;
    puVar9[2] = (short)uVar1;
    FUN_ffffff8008270300
              (puVar9 + 4,*(long *)(unaff_x24 + 0x138) + 0x48,
               *(int *)(*(long *)(unaff_x24 + 0x138) + 0x40) + 7U >> 3);
    if (unaff_w28 == 0 || unaff_w27 == 0) goto LAB_ffffff80085eba84;
  }
  else {
    if (*(int *)(unaff_x24 + 0x68) != *(int *)(unaff_x24 + 0xd4)) goto LAB_ffffff80085ebbac;
LAB_ffffff80085eba5c:
    if (unaff_w28 != 0 && unaff_w26 != 0) goto LAB_ffffff80085ebc10;
LAB_ffffff80085eba74:
    if (unaff_w28 == 0 || unaff_w27 == 0) goto LAB_ffffff80085eba84;
  }
  puVar9 = (undefined2 *)FUN_ffffff80084cdec8();
  puVar9[1] = 9;
  *puVar9 = (short)((long)unaff_w27 + 8U >> 3);
  uVar1 = *(undefined4 *)(*(long *)(unaff_x24 + 0x140) + 0x40);
  puVar9[3] = 0;
  puVar9[2] = (short)uVar1;
  FUN_ffffff8008270300
            (puVar9 + 4,*(long *)(unaff_x24 + 0x140) + 0x44,
             *(int *)(*(long *)(unaff_x24 + 0x140) + 0x40) + 7U >> 3);
LAB_ffffff80085eba84:
  puVar9 = (undefined2 *)FUN_ffffff80084cdec8();
  puVar9[1] = 0x13;
  *puVar9 = 2;
  if ((4 < *(byte *)(unaff_x24 + 0xcc)) ||
     (*(int *)(&DAT_ffffff800870c988 + (ulong)*(byte *)(unaff_x24 + 0xcc) * 4) < 0)) {
    FUN_ffffff80084c9b70();
    return 0xffffffffffffffea;
  }
  *(char *)(puVar9 + 2) =
       (char)*(int *)(&DAT_ffffff800870c988 + (ulong)*(byte *)(unaff_x24 + 0xcc) * 4);
  *(undefined1 *)((long)puVar9 + 5) = 0;
  puVar9[3] = 0;
  *(undefined4 *)(puVar9 + 4) = 0;
  *(undefined4 *)(puVar9 + 6) = *(undefined4 *)(unaff_x24 + 200);
  if ((unaff_x25 != (short *)0x0) && (*unaff_x25 != 0)) {
    puVar9 = (undefined2 *)FUN_ffffff80084cdec8();
    *puVar9 = 1;
    puVar9[1] = 0x14;
    sVar4 = *unaff_x25;
    *(undefined1 *)((long)puVar9 + 5) = 0;
    *(char *)(puVar9 + 2) = (char)sVar4;
    *(undefined1 *)(puVar9 + 3) = 0;
    *(undefined1 *)((long)puVar9 + 7) = 0;
    puVar9 = (undefined2 *)FUN_ffffff80084cdec8();
    *puVar9 = 1;
    puVar9[1] = 0x15;
    sVar4 = unaff_x25[1];
    puVar9[3] = 0;
    puVar9[2] = sVar4;
    puVar9 = (undefined2 *)FUN_ffffff80084cdec8();
    *puVar9 = 1;
    puVar9[1] = 0x16;
    sVar4 = unaff_x25[2];
    puVar9[3] = 0;
    puVar9[2] = sVar4;
  }
  if (unaff_x23 == (undefined1 *)0x0) {
    return unaff_x20;
  }
  iVar2 = *(int *)(unaff_x29 + 0x68);
  puVar9 = (undefined2 *)FUN_ffffff80084cdec8();
  puVar9[1] = 0x18;
  *puVar9 = (short)((long)iVar2 + 8U >> 3);
  *(undefined1 *)((long)puVar9 + 5) = *unaff_x23;
  *(undefined1 *)(puVar9 + 2) = unaff_x23[1];
  puVar9[3] = *(undefined2 *)(unaff_x23 + 2);
  FUN_ffffff8008270300(puVar9 + 4,unaff_x23 + 8,*(undefined2 *)(unaff_x23 + 2));
  return unaff_x20;
}

