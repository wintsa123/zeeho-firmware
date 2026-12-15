// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008637870
// address: 0xffffff8008637870
// body: available
// range: 0xffffff8008637870-0xffffff8008637aab inclusive
// range: 0xffffff8008637ab0-0xffffff8008637c47 inclusive
// range: 0xffffff8008637c4c-0xffffff8008637caf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008637870(char param_1)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  long *******ppppppplVar6;
  code *pcVar7;
  bool bVar8;
  byte bVar9;
  int iVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined8 *puVar16;
  byte local_20;
  byte local_1f;
  undefined1 local_18;
  undefined1 local_17;
  long *******local_10;
  long *******local_8;
  
  FUN_ffffff8008014090();
  local_10 = (long *******)&local_10;
  local_8 = (long *******)&local_10;
  iVar10 = FUN_ffffff80084f3220();
  if (iVar10 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_wireless_reg_c_ffffff80087edb80,0x9f5);
    FUN_ffffff8008271810();
  }
  FUN_ffffff8008683b40(&DAT_ffffff8008adccf8);
  if ((DAT_ffffff8008adccfc != '\0') && (_DAT_ffffff8008adcd00 == 0)) {
    DAT_ffffff8008adccfc = '\0';
    FUN_ffffff800803d440(4,DAT_ffffff80089bd918,&DAT_ffffff8008a78ac0,15000);
  }
  FUN_ffffff8008683fb8(&DAT_ffffff8008adccf8);
  FUN_ffffff8008635258(1,&DAT_ffffff8008710990);
  local_20 = 0x39;
  local_1f = 0x37;
  if (DAT_ffffff8008adcce8 == 0x39) {
    if (DAT_ffffff8008adcce9 != 0x37) goto LAB_ffffff8008637910;
    bVar9 = *PTR_DAT_ffffff8008a78b30;
    if (PTR_DAT_ffffff8008a78b30 != (undefined *)0x0) goto LAB_ffffff8008637958;
LAB_ffffff8008637c30:
    bVar3 = PTR_DAT_ffffff8008a78b30[1];
  }
  else {
    if (DAT_ffffff8008adcce8 == 0x30) {
      bVar9 = bRamffffff80086be460;
      if (DAT_ffffff8008adcce9 != 0x30) goto joined_r0xffffff8008637c0c;
    }
    else {
LAB_ffffff8008637910:
      bVar9 = (&DAT_ffffff80086be430)[(int)(uint)DAT_ffffff8008adcce8];
joined_r0xffffff8008637c0c:
      if (((bVar9 & 3) == 0) ||
         (((&DAT_ffffff80086be430)[(int)(uint)DAT_ffffff8008adcce9] & 3) == 0)) {
        FUN_ffffff80080fcfec(s_Unexpected_user_alpha2___c_c_ffffff80087edce0);
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008637c48);
        (*pcVar7)();
      }
    }
    if (param_1 == '\0') {
      local_20 = DAT_ffffff8008adcce8;
      local_1f = DAT_ffffff8008adcce9;
      goto LAB_ffffff800863796c;
    }
    DAT_ffffff8008adcce8 = 0x39;
    DAT_ffffff8008adcce9 = 0x37;
    bVar9 = *PTR_DAT_ffffff8008a78b30;
    if (PTR_DAT_ffffff8008a78b30 == (undefined *)0x0) goto LAB_ffffff8008637c30;
LAB_ffffff8008637958:
    bVar3 = PTR_DAT_ffffff8008a78b30[1];
    if ((bVar9 == 0x30) && (bVar3 == 0x30)) goto LAB_ffffff800863796c;
  }
  local_20 = bVar9;
  local_1f = bVar3;
LAB_ffffff800863796c:
  FUN_ffffff8008683b40(&DAT_ffffff8008adcce0);
  ppppppplVar6 = DAT_ffffff8008a78a88;
  if ((long *******)DAT_ffffff8008a78a80 != &DAT_ffffff8008a78a80) {
    DAT_ffffff8008a78a80[1] = (long *****)local_8;
    *local_8 = DAT_ffffff8008a78a80;
    *DAT_ffffff8008a78a88 = (long ******)&local_10;
    DAT_ffffff8008a78a80 = (long ******)&DAT_ffffff8008a78a80;
    DAT_ffffff8008a78a88 = &DAT_ffffff8008a78a80;
    local_8 = ppppppplVar6;
  }
  FUN_ffffff8008683fb8(&DAT_ffffff8008adcce0);
  FUN_ffffff8008683ea0(&DAT_ffffff8008adccf0);
  puVar16 = (undefined8 *)*DAT_ffffff8008a78b20;
  puVar11 = DAT_ffffff8008a78b20;
  if ((undefined8 **)DAT_ffffff8008a78b20 != &DAT_ffffff8008a78b20) {
    do {
      puVar14 = (undefined8 *)puVar11[1];
      puVar16[1] = puVar14;
      *puVar14 = puVar16;
      *puVar11 = &DAT_dead000000000100;
      puVar11[1] = &DAT_dead000000000200;
      FUN_ffffff8008151e68(puVar11);
      bVar8 = (undefined8 **)puVar16 != &DAT_ffffff8008a78b20;
      puVar11 = puVar16;
      puVar16 = (undefined8 *)*puVar16;
    } while (bVar8);
  }
  FUN_ffffff80086842b0(&DAT_ffffff8008adccf0);
  puVar16 = (undefined8 *)*DAT_ffffff8008a78ab0;
  puVar11 = DAT_ffffff8008a78ab0;
  if ((undefined8 **)DAT_ffffff8008a78ab0 != &DAT_ffffff8008a78ab0) {
    do {
      puVar14 = (undefined8 *)puVar11[1];
      puVar16[1] = puVar14;
      *puVar14 = puVar16;
      *puVar11 = &DAT_dead000000000100;
      puVar11[1] = &DAT_dead000000000200;
      FUN_ffffff8008151e68(puVar11);
      bVar8 = (undefined8 **)puVar16 != &DAT_ffffff8008a78ab0;
      puVar11 = puVar16;
      puVar16 = (undefined8 *)*puVar16;
    } while (bVar8);
  }
  puVar11 = DAT_ffffff8008a78860 + -1;
  local_18 = PTR_s_not_create_tracefs__set_event__e_ffffff8008790989_7_ffffff8008a78a18[0x14];
  local_17 = PTR_s_not_create_tracefs__set_event__e_ffffff8008790989_7_ffffff8008a78a18[0x15];
  if ((undefined8 **)DAT_ffffff8008a78860 != &DAT_ffffff8008a78860) {
    do {
      while (((*(uint *)(puVar11 + 0x5b) >> 7 & 1) != 0 || ((*(uint *)(puVar11 + 0x5b) & 1) == 0)))
      {
        puVar16 = puVar11 + 1;
        puVar11 = (undefined8 *)*puVar16 + -1;
        if ((undefined8 **)*puVar16 == &DAT_ffffff8008a78860) goto LAB_ffffff8008637b38;
      }
      plVar15 = puVar11 + 0x73;
      do {
        plVar13 = (long *)*plVar15;
        if ((plVar13 != (long *)0x0) && (0 < *(int *)((long)plVar13 + 0x14))) {
          uVar12 = 0;
          do {
            uVar4 = uVar12 << 6;
            uVar5 = uVar12 >> 0x1f;
            uVar1 = (int)uVar12 + 1;
            uVar12 = (ulong)uVar1;
            lVar2 = *plVar13 + (-uVar5 & 0xffffffc000000000 | uVar4);
            *(undefined1 *)(lVar2 + 0x18) = 0;
            *(undefined4 *)(lVar2 + 8) = *(undefined4 *)(lVar2 + 0x1c);
            *(undefined4 *)(lVar2 + 0xc) = *(undefined4 *)(lVar2 + 0x20);
            *(undefined4 *)(lVar2 + 0x10) = *(undefined4 *)(lVar2 + 0x24);
          } while ((int)uVar1 < *(int *)((long)plVar13 + 0x14));
        }
        plVar15 = plVar15 + 1;
      } while (plVar15 != puVar11 + 0x76);
      puVar16 = puVar11 + 1;
      puVar11 = (undefined8 *)*puVar16 + -1;
    } while ((undefined8 **)*puVar16 != &DAT_ffffff8008a78860);
  }
LAB_ffffff8008637b38:
  FUN_ffffff8008635920(&local_18);
  if ((((&DAT_ffffff80086be430)[(int)(uint)local_20] & 3) != 0) &&
     (((&DAT_ffffff80086be430)[(int)(uint)local_1f] & 3) != 0)) {
    FUN_ffffff80086377d8(&local_20,0);
  }
  FUN_ffffff8008683b40(&DAT_ffffff8008adcce0);
  if (&local_10 != (long ********)local_10) {
    local_10[1] = (long ******)DAT_ffffff8008a78a88;
    *DAT_ffffff8008a78a88 = (long ******)local_10;
    *local_8 = (long ******)&DAT_ffffff8008a78a80;
    DAT_ffffff8008a78a88 = local_8;
    local_10 = (long *******)&local_10;
    local_8 = (long *******)&local_10;
  }
  FUN_ffffff8008683fb8(&DAT_ffffff8008adcce0);
  FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,&DAT_ffffff8008a78a90);
  return;
}

