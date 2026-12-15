// 功能：功能未能确认；检查 uVar3 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800827a7d0
// address: 0xffffff800827a7d0
// body: available
// range: 0xffffff800827a7d0-0xffffff800827a853 inclusive
// range: 0xffffff800827a858-0xffffff800827a9cb inclusive
// range: 0xffffff800827a9d0-0xffffff800827a9fb inclusive
// range: 0xffffff800827aa00-0xffffff800827aa13 inclusive
// range: 0xffffff800827aa18-0xffffff800827aa37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800827a7d0(char *param_1,long *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  bool bVar14;
  char *pcVar15;
  byte local_18 [8];
  long local_10;
  undefined8 local_8;
  
  local_10 = *param_2;
  local_8 = param_2[1];
  lVar5 = local_8;
  local_8._0_4_ = (uint)param_2[1];
  if (((uint)local_8 == 0xffff0000 && *param_2 == 0) || (((uint)local_8 | 2) == 0xfe5e0002)) {
    bVar14 = true;
    uVar12 = 6;
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    local_18[4] = 0;
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
  }
  else {
    bVar14 = false;
    uVar12 = 8;
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    local_18[4] = 0;
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
  }
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  local_18[6] = 0;
  local_18[7] = 0;
  uVar13 = 0;
  local_8 = lVar5;
  do {
    uVar8 = uVar13 & 0xffffffff;
    if (((int)uVar13 < (int)uVar12) && (*(short *)(local_18 + uVar13 * 2 + 8) == 0)) {
      bVar9 = local_18[uVar13];
      do {
        bVar9 = bVar9 + 1;
        uVar6 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar6;
        if (uVar12 == uVar6) break;
      } while (*(short *)(local_18 + (long)(int)uVar6 * 2 + 8) == 0);
      local_18[uVar13] = bVar9;
    }
    uVar13 = uVar13 + 1;
    if ((int)uVar12 <= (int)uVar13) {
      uVar13 = 0;
      uVar8 = 0xffffffff;
      uVar6 = 1;
      do {
        if (uVar6 < local_18[uVar13]) {
          uVar8 = uVar13 & 0xffffffff;
          uVar6 = (uint)local_18[uVar13];
        }
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar12);
      iVar11 = (int)uVar8;
      if (uVar6 == 1) {
        iVar11 = -1;
      }
      bVar4 = false;
      iVar7 = 0;
      do {
        if (iVar11 == iVar7) {
          if (bVar4 || iVar11 == 0) {
            *param_1 = ':';
            param_1 = param_1 + 1;
          }
          *param_1 = ':';
          iVar7 = iVar7 + (uVar6 - 1);
          param_1 = param_1 + 1;
          bVar4 = false;
        }
        else {
          if (bVar4) {
            *param_1 = ':';
            param_1 = param_1 + 1;
          }
          bVar9 = (byte)((ushort)*(short *)(local_18 + (long)iVar7 * 2 + 8) >> 8);
          uVar2 = (uint)bVar9;
          uVar3 = (uint)(int)(short)(*(short *)(local_18 + (long)iVar7 * 2 + 8) << 8) >> 8;
          if ((uVar3 & 0xff) == 0) {
            if (uVar2 < 0x10) {
              bVar4 = true;
              *param_1 = s_0123456789abcdef_ffffff80086bead0[(int)uVar2];
              param_1 = param_1 + 1;
            }
            else {
              bVar4 = true;
              cVar1 = s_0123456789abcdef_ffffff80086bead0[(int)(uVar2 & 0xf)];
              *param_1 = s_0123456789abcdef_ffffff80086bead0[(int)(uint)(bVar9 >> 4)];
              param_1[1] = cVar1;
              param_1 = param_1 + 2;
            }
          }
          else {
            uVar10 = (uint)((ulong)uVar3 & 0xff);
            if ((uVar3 & 0xff) < 0x10) {
              pcVar15 = param_1 + 1;
              *param_1 = s_0123456789abcdef_ffffff80086bead0[(int)uVar10];
            }
            else {
              cVar1 = s_0123456789abcdef_ffffff80086bead0[(int)(uVar10 & 0xf)];
              pcVar15 = param_1 + 2;
              *param_1 = s_0123456789abcdef_ffffff80086bead0[(int)(((ulong)uVar3 & 0xff) >> 4)];
              param_1[1] = cVar1;
            }
            bVar4 = true;
            cVar1 = s_0123456789abcdef_ffffff80086bead0[(int)(uVar2 & 0xf)];
            param_1 = pcVar15 + 2;
            *pcVar15 = s_0123456789abcdef_ffffff80086bead0[(int)(uint)(bVar9 >> 4)];
            pcVar15[1] = cVar1;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uVar12);
      if (bVar14) {
        pcVar15 = param_1;
        if (bVar4) {
          pcVar15 = param_1 + 1;
          *param_1 = ':';
        }
        param_1 = (char *)FUN_ffffff80082796c8(pcVar15,(long)&local_8 + 4,&DAT_ffffff80087a5cd0);
      }
      *param_1 = '\0';
      return;
    }
  } while( true );
}

