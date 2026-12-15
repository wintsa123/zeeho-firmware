// 功能：功能未能确认；检查条件 param_3 == 3。
// rea decompile_all
// name: FUN_ffffff8008117be8
// address: 0xffffff8008117be8
// body: available
// range: 0xffffff8008117be8-0xffffff8008117e2b inclusive
// range: 0xffffff8008117e30-0xffffff8008117e53 inclusive
// range: 0xffffff8008117f00-0xffffff8008117f5b inclusive
// range: 0xffffff8008117fc8-0xffffff8008117fd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008117be8
               (undefined8 param_1,undefined8 param_2,int param_3,ulong param_4,uint param_5,
               ulong param_6,ulong param_7,long param_8)

{
  bool bVar1;
  char cVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  uint in_w8;
  int in_w9;
  uint in_w10;
  long in_x11;
  int in_w12;
  byte in_w13;
  ulong in_x14;
  ulong in_x15;
  int unaff_w19;
  long lVar12;
  long unaff_x23;
  long unaff_x24;
  long *unaff_x25;
  long unaff_x29;
  
  do {
    uVar8 = param_5;
    if (param_3 == 3) {
      do {
        uVar3 = param_4 >> ((ulong)*(uint *)(unaff_x24 + 0x20) & 0x3f);
        if ((((in_w13 & uVar3 == 0) != 0) && (uVar3 = 0, unaff_w19 != 0)) &&
           (uVar3 = param_4, 0x20 < param_4)) {
          uVar3 = in_x15;
        }
        if (in_w9 == 1) {
          uVar9 = uVar3 * *(long *)(unaff_x29 + (long)(int)in_w8 * 8 + 0xd0);
          uVar3 = 0;
          if (in_x14 != 0) {
            uVar3 = uVar9 / in_x14;
          }
LAB_ffffff8008117e48:
          uVar4 = (uint)(uVar3 != 0);
        }
        else {
          if ((in_w9 == 0) || (in_w8 == (in_w9 == 3))) goto LAB_ffffff8008117e48;
          uVar4 = 0;
          uVar3 = 0;
          param_4 = 0;
        }
        param_8 = param_8 + param_4;
        *unaff_x25 = param_8;
        in_w10 = in_w10 | uVar4;
        param_5 = uVar8 + 1;
        *(ulong *)(unaff_x29 + param_6 * 8 + 0x80) = uVar3;
        if (3 < uVar8) {
          in_w12 = in_w12 + 1;
          if ((in_w12 < 2) <= in_w10) {
            bVar1 = false;
            *(undefined8 *)(unaff_x29 + 200) = *(undefined8 *)(unaff_x29 + 0xa0);
            lVar12 = sp_el0;
            *(undefined8 *)(unaff_x29 + 0xa8) = *(undefined8 *)(unaff_x29 + 0x80);
            *(undefined8 *)(unaff_x29 + 0xb0) = *(undefined8 *)(unaff_x29 + 0x88);
            uVar8 = *(uint *)(lVar12 + 0x2c);
            *(undefined8 *)(unaff_x29 + 0xb8) = *(undefined8 *)(unaff_x29 + 0x90);
            *(undefined8 *)(unaff_x29 + 0xc0) = *(undefined8 *)(unaff_x29 + 0x98);
            if ((uVar8 >> 0x12 & 1) == 0) {
              bVar1 = *(int *)(unaff_x24 + 0x20) == 0xc;
            }
            uVar3 = 0;
            FUN_ffffff8008246f80(unaff_x29 + 0xd0);
            goto LAB_ffffff8008117cbc;
          }
          in_w13 = in_w12 != 0;
          param_5 = 1;
          param_8 = 0;
          in_w10 = 0;
          *unaff_x25 = 0;
        }
        param_6 = (ulong)(param_5 - 1);
        in_w8 = (uint)(param_5 - 3 < 2);
        param_4 = *(ulong *)(in_x11 + param_6 * 8);
        param_3 = *(int *)(unaff_x24 + 0x24) + 1;
        if ((long)param_4 < 0) {
          param_4 = 0;
        }
        uVar8 = param_5;
      } while (2 < param_3);
      param_7 = (ulong)param_5;
    }
    lVar12 = (long)param_3;
    param_3 = param_3 + 1;
    if (*(long *)(unaff_x23 + lVar12 * 0x680 + 0x50) != 0) {
      uVar3 = *(ulong *)(unaff_x23 + (param_7 + lVar12 * 0xd0 + 0xc0) * 8);
      if ((long)uVar3 < 0) {
        uVar3 = 0;
      }
      if (param_4 < uVar3) {
        uVar3 = param_4;
      }
      param_4 = param_4 - uVar3;
    }
  } while( true );
LAB_ffffff8008117cbc:
  do {
    uVar9 = *(ulong *)(unaff_x29 + 0x80);
    if (((uVar9 == 0) && (*(long *)(unaff_x29 + 0x98) == 0)) && (*(long *)(unaff_x29 + 0x90) == 0))
    goto LAB_ffffff8008117f00;
    lVar12 = 0;
    while( true ) {
      if (uVar9 != 0) {
        uVar6 = uVar9;
        if (0x20 < uVar9) {
          uVar6 = 0x20;
        }
        *(ulong *)(unaff_x29 + 0x80 + lVar12 * 8) = uVar9 - uVar6;
        if (((uint)lVar12 & 0xfffffffd) == 1) {
          cVar2 = FUN_ffffff8008114468();
          if (cVar2 != '\0') {
            FUN_ffffff8008117648(uVar6);
          }
        }
        else {
          lVar7 = FUN_ffffff8008117140(uVar6);
          uVar3 = uVar3 + lVar7;
        }
      }
      if (lVar12 == 3) break;
      lVar12 = lVar12 + 1;
      uVar9 = *(ulong *)(unaff_x29 + 0x80 + lVar12 * 8);
    }
  } while ((bool)(bVar1 | uVar3 < *(ulong *)(unaff_x29 + 0x78)));
  lVar12 = *(long *)(unaff_x29 + 0x80);
  uVar9 = *(long *)(unaff_x29 + 0x90) + *(long *)(unaff_x29 + 0x98);
  uVar6 = lVar12 + *(long *)(unaff_x29 + 0x88);
  if (uVar9 == 0 || uVar6 == 0) {
LAB_ffffff8008117f00:
    FUN_ffffff800824e8b8(unaff_x29 + 0xd0);
    *(ulong *)(unaff_x24 + 0x38) = *(long *)(unaff_x24 + 0x38) + uVar3;
    cVar2 = FUN_ffffff8008114468();
    if (cVar2 != '\0') {
      FUN_ffffff8008117648(0x20);
    }
    return;
  }
  if (uVar6 < uVar9) {
    lVar7 = 3;
    lVar11 = 2;
    *(undefined8 *)(unaff_x29 + 0x80) = 0;
    *(undefined8 *)(unaff_x29 + 0x88) = 0;
    uVar9 = *(long *)(unaff_x29 + 0xa8) + *(long *)(unaff_x29 + 0xb0) + 1;
    uVar10 = 0;
    if (uVar9 != 0) {
      uVar10 = (uVar6 * 100) / uVar9;
    }
    lVar12 = *(long *)(unaff_x29 + 0x90);
  }
  else {
    lVar11 = 0;
    lVar7 = 1;
    *(undefined8 *)(unaff_x29 + 0x90) = 0;
    *(undefined8 *)(unaff_x29 + 0x98) = 0;
    uVar6 = *(long *)(unaff_x29 + 0xb8) + *(long *)(unaff_x29 + 0xc0) + 1;
    uVar10 = 0;
    if (uVar6 != 0) {
      uVar10 = (uVar9 * 100) / uVar6;
    }
  }
  lVar7 = unaff_x29 + 0x100 + lVar7 * 8;
  bVar1 = true;
  lVar11 = unaff_x29 + 0x100 + lVar11 * 8;
  lVar5 = *(long *)(lVar11 + -0x58);
  uVar9 = lVar5 - lVar12;
  uVar6 = (lVar5 * (100 - uVar10)) / 100;
  if (uVar6 < uVar9) {
    uVar9 = uVar6;
  }
  lVar12 = *(long *)(lVar7 + -0x58);
  *(ulong *)(lVar11 + -0x80) = uVar6 - uVar9;
  uVar9 = lVar12 - *(long *)(lVar7 + -0x80);
  uVar6 = ((100 - uVar10) * lVar12) / 100;
  if (uVar6 < uVar9) {
    uVar9 = uVar6;
  }
  *(ulong *)(lVar7 + -0x80) = uVar6 - uVar9;
  goto LAB_ffffff8008117cbc;
}

