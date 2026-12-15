// 功能：功能未能确认；根据 (char)*puVar11 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80085885d8
// address: 0xffffff80085885d8
// body: available
// range: 0xffffff80085885d8-0xffffff80085886c3 inclusive
// range: 0xffffff80085886c8-0xffffff80085886fb inclusive
// range: 0xffffff8008588700-0xffffff800858875b inclusive
// range: 0xffffff8008588760-0xffffff80085887cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80085885d8(ushort *param_1,undefined8 param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  
  FUN_ffffff8008014090();
  cVar4 = FUN_ffffff800850e8e8(param_2,0xc);
  if ((param_1 == (ushort *)0x0) || (uVar2 = *param_1 - 4, uVar2 < 4)) {
switchD_ffffff800858865c_default:
    uVar5 = 0xffffffea;
  }
  else {
    uVar10 = uVar2;
    if (0 < (int)uVar2) {
      puVar11 = param_1 + 2;
      do {
        switch((char)*puVar11) {
        case '\0':
        case '\x01':
        case '\x06':
          uVar12 = 4;
          if ((char)*puVar11 != '\0') break;
          goto LAB_ffffff8008588708;
        case '\x02':
        case '\x03':
        case '\x04':
        case '\x05':
        case '\t':
          if ((int)uVar10 < 8) goto switchD_ffffff800858865c_default;
          uVar12 = 8;
          break;
        case '\a':
        case '\b':
          if ((int)uVar10 < 0xc) goto switchD_ffffff800858865c_default;
          cVar7 = (char)puVar11[2];
          if (cVar7 == '\x02') {
            uVar12 = 0x10;
            cVar7 = '\x04';
LAB_ffffff80085887a0:
            if ((int)uVar10 < (int)uVar12) goto switchD_ffffff800858865c_default;
            bVar6 = cVar7 << 3;
          }
          else {
            if (cVar7 == '\n') {
              uVar12 = 0x1c;
              cVar7 = '\x10';
              goto LAB_ffffff80085887a0;
            }
            if (cVar7 != '\0') goto switchD_ffffff800858865c_default;
            bVar6 = 0;
            uVar12 = 0xc;
          }
          if (bVar6 < *(byte *)((long)puVar11 + 5)) goto switchD_ffffff800858865c_default;
          break;
        case '\n':
          if (cVar4 == '\0') {
            return 0xffffffff;
          }
          if ((int)uVar10 < 0xc) goto switchD_ffffff800858865c_default;
          uVar12 = 0xc;
          break;
        default:
          goto switchD_ffffff800858865c_default;
        }
        uVar1 = puVar11[1];
        if (((uVar1 < uVar12) || ((int)(uVar10 + 4) < (int)(uint)uVar1)) || ((uVar1 & 3) != 0))
        goto switchD_ffffff800858865c_default;
        if ((int)(uint)uVar1 < (int)uVar10) {
          uVar3 = uVar10 - uVar1;
          if ((int)uVar2 < (int)uVar3) goto switchD_ffffff800858865c_default;
          if (uVar2 != uVar3) {
            bVar6 = *(byte *)((long)param_1 + 5);
            if ((bVar6 < 4) || ((bVar6 & 3) != 0)) goto switchD_ffffff800858865c_default;
            puVar9 = param_1 + 2;
            uVar8 = uVar2;
            while( true ) {
              uVar8 = uVar8 - bVar6;
              puVar9 = (ushort *)((long)puVar9 + (ulong)bVar6);
              if (((int)uVar3 <= (int)uVar8 && (int)uVar8 < 0) != (int)uVar8 < (int)uVar3)
              goto switchD_ffffff800858865c_default;
              if (uVar3 == uVar8) break;
              bVar6 = *(byte *)((long)puVar9 + 1);
              if ((bVar6 < 4) || ((bVar6 & 3) != 0)) goto switchD_ffffff800858865c_default;
            }
          }
        }
LAB_ffffff8008588708:
        bVar6 = *(byte *)((long)puVar11 + 1);
        if ((bVar6 < uVar12) || (((int)(uVar10 + 4) < (int)(uint)bVar6 || ((bVar6 & 3) != 0))))
        goto switchD_ffffff800858865c_default;
        uVar10 = uVar10 - bVar6;
        puVar11 = (ushort *)((long)puVar11 + (ulong)bVar6);
      } while (0 < (int)uVar10);
    }
    uVar5 = 0;
    if (uVar10 != 0) {
      uVar5 = 0xffffffea;
    }
  }
  return uVar5;
}

