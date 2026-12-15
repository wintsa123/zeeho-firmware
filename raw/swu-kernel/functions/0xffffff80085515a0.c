// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085515a0
// address: 0xffffff80085515a0
// body: available
// range: 0xffffff80085515a0-0xffffff800855186b inclusive
// range: 0xffffff8008551870-0xffffff800855191b inclusive
// range: 0xffffff8008551920-0xffffff80085519a3 inclusive
// range: 0xffffff80085519a8-0xffffff80085519b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085515a0(int *param_1,short *param_2,uint param_3)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  bool bVar7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  undefined8 uVar17;
  uint local_4;
  
  FUN_ffffff8008014090();
  if (param_3 < 0x10) {
    return 0xffffffea;
  }
  if (*param_2 != 2) {
    return 0xffffff9f;
  }
  lVar16 = *(long *)(param_1 + 0xb0);
  iVar12 = *(int *)(param_2 + 2);
  if ((lVar16 == 0) || (*(char *)(lVar16 + 0x19) == '\0')) {
    iVar15 = iVar12;
  }
  else {
    if (iVar12 == 0) {
      return 0xffffffea;
    }
    iVar15 = *(int *)(lVar16 + 0x10);
  }
  piVar1 = param_1 + 0xc4;
  iVar3 = param_1[5];
  sVar4 = param_2[1];
  bVar6 = *(byte *)(param_1 + 0xb3) & 0x1e | (byte)(*(ulong *)(param_1 + 0x18) >> 0xd) & 1;
  param_1[0xc4] = iVar3;
  iVar9 = param_1[0xae];
  uVar17 = *(undefined8 *)(param_1 + 0xc);
  *(undefined1 *)((long)param_1 + 0x31e) = 6;
  *(byte *)((long)param_1 + 799) = *(byte *)(param_1 + 0xb4) >> 5 & 1;
  *(byte *)(param_1 + 199) = bVar6;
  *(undefined1 *)((long)param_1 + 0x31d) = 0;
  param_1[0xc5] = 1;
  param_1[0xc6] = param_1[0x70];
  param_1[200] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = param_1[0x71];
  *(short *)(param_1 + 0xd0) = sVar4;
  *(short *)((long)param_1 + 0x342) = (short)iVar9;
  param_1[0xce] = param_1[0xac];
  param_1[0xcf] = iVar15;
  if (iVar15 == 0 || param_1[0xac] == 0) {
    uVar13 = FUN_ffffff8008529530(uVar17,piVar1,0xffffffff);
    if (uVar13 < 0xfffffffffffff001) {
      FUN_ffffff80084ec600();
      param_1[0xc4] = iVar3;
      *(byte *)(param_1 + 199) = bVar6;
      goto LAB_ffffff80085516b0;
    }
  }
  else {
LAB_ffffff80085516b0:
    uVar13 = FUN_ffffff8008529bc0(uVar17,piVar1,param_1);
    if (uVar13 < 0xfffffffffffff001) {
      if ((*(uint *)(uVar13 + 0xa4) & 0x30000000) != 0) {
        FUN_ffffff80084ec600();
        return 0xffffff9b;
      }
      if ((lVar16 == 0) || (*(char *)(lVar16 + 0x19) == '\0')) {
        iVar15 = param_1[0xac];
        iVar12 = param_1[0xcf];
        if (iVar15 == 0) goto LAB_ffffff80085516ec;
LAB_ffffff800855187c:
        param_1[1] = iVar15;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
      }
      else {
        iVar15 = param_1[0xac];
        if (iVar15 != 0) goto LAB_ffffff800855187c;
LAB_ffffff80085516ec:
        iVar15 = param_1[0xce];
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[1] = iVar15;
        param_1[0xac] = iVar15;
      }
      param_1[0x14] = -0x10000;
      param_1[0x15] = iVar15;
      if (*(long *)(param_1 + 0x178) == 0) {
LAB_ffffff800855172c:
        if ((DAT_ffffff8008a70a08 != 0) && (iVar12 == param_1[0xcf])) {
          FUN_ffffff8008557d20(param_1,uVar13);
        }
      }
      else if (iVar12 != *param_1) {
        param_1[0x178] = 0;
        param_1[0x179] = 0;
        param_1[0x17a] = 0;
        if ((*(byte *)((long)param_1 + 0x58b) >> 6 & 1) == 0) {
          param_1[0x193] = 0;
        }
        goto LAB_ffffff800855172c;
      }
      sVar5 = param_2[1];
      *(undefined2 *)((long)param_1 + 0x43e) = 0;
      *(short *)(param_1 + 3) = sVar5;
      *param_1 = iVar12;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x10] = -0x10000;
      param_1[0x11] = iVar12;
      if (lVar16 != 0) {
        *(ushort *)((long)param_1 + 0x43e) = (ushort)*(byte *)(lVar16 + 0x18);
      }
      *(undefined2 *)((long)param_1 + 0x5fa) = 0x218;
      FUN_ffffff800853b8e8(param_1,2);
      local_4 = FUN_ffffff8008537e20(&DAT_ffffff8008a70980,param_1);
      if (local_4 == 0) {
        iVar12 = FUN_ffffff800827e210();
        if (iVar12 == 0) {
          iVar12 = 1;
        }
        param_1[0x37] = iVar12;
        uVar14 = uVar13;
        if ((short)iVar9 != (short)param_1[0xae] || sVar4 != (short)param_1[3]) {
          *(short *)(param_1 + 0xd0) = (short)param_1[3];
          *(short *)((long)param_1 + 0x342) = (short)param_1[0xae];
          FUN_ffffff80084ec600(uVar13);
          param_1[0xc4] = param_1[5];
          *(byte *)(param_1 + 199) =
               *(byte *)(param_1 + 0xb3) & 0x1e | (byte)(*(ulong *)(param_1 + 0x18) >> 0xd) & 1;
          uVar14 = FUN_ffffff8008529bc0(*(undefined8 *)(param_1 + 0xc),piVar1,param_1);
          if (0xfffffffffffff000 < uVar14) {
            uVar13 = 0;
            local_4 = (uint)uVar14;
            goto LAB_ffffff8008551824;
          }
        }
        param_1[0x5c] = 1;
        FUN_ffffff80084c4b00(param_1,uVar14);
        iVar12 = param_1[0x193];
        if ((iVar12 == 0) && ((*(byte *)((long)param_1 + 0x58b) >> 6 & 1) == 0)) {
          iVar12 = FUN_ffffff80084d69e8(param_1[0xac],*param_1,(short)param_1[0xae],param_2[1]);
          param_1[0x193] = iVar12;
        }
        *(ushort *)((long)param_1 + 0x2ba) = (ushort)iVar12 ^ (ushort)DAT_ffffff80089b6a80;
        cVar11 = FUN_ffffff80085598c8(param_1,&local_4);
        if (cVar11 != '\0') {
          return (ulong)local_4;
        }
        if (local_4 == 0) {
          uVar13 = FUN_ffffff800854d888(param_1);
          local_4 = (uint)uVar13;
          if (local_4 == 0) {
            return uVar13;
          }
          uVar13 = 0;
        }
        else {
          uVar13 = 0;
        }
      }
LAB_ffffff8008551824:
      FUN_ffffff800853b8e8(param_1,7);
      FUN_ffffff80084ec600(uVar13);
      *(undefined2 *)(param_1 + 3) = 0;
      param_1[0x58] = 0;
      param_1[0x59] = 0;
      uVar10 = local_4;
      goto LAB_ffffff8008551840;
    }
  }
  local_4 = (uint)uVar13;
  if (local_4 != 0xffffff9b) {
    return uVar13 & 0xffffffff;
  }
  puVar8 = (undefined8 *)sp_el0;
  *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
  lVar16 = tpidr_el1;
  plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0xc) + 0x188) + 0x78 + lVar16);
  do {
    cVar11 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
    if (bVar7) {
      *plVar2 = *plVar2 + 1;
      cVar11 = ExclusiveMonitorsStatus();
    }
  } while (cVar11 != '\0');
  iVar12 = *(int *)(puVar8 + 2);
  *(int *)(puVar8 + 2) = iVar12 + -1;
  uVar10 = 0xffffff9b;
  if ((iVar12 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
    return (ulong)local_4;
  }
LAB_ffffff8008551840:
  local_4 = uVar10;
  return (ulong)local_4;
}

