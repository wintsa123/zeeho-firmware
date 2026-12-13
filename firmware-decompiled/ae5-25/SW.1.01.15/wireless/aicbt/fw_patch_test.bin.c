/* Ghidra decompilation; not original vendor source. */
/* Program: fw_patch_test.bin.elf | Language: ARM:LE:32:v8 */

/* FUNCTION entry_00100002 @ 00100002 */

void entry_00100002(void)

{
  return;
}



/* FUNCTION entry_00100004 @ 00100004 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00100004(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  char local_1c;
  char local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  byte local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (param_1 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  else {
    local_18 = *(byte *)(param_1 + 0x9e);
    uVar2 = (uint)local_18;
    local_30 = 0x100c95;
    local_2c = *(undefined4 *)(param_1 + 4);
    local_28 = *(undefined4 *)(param_1 + 8);
    local_24 = 0x5de;
    local_1c = *(char *)(param_1 + 0x16);
    local_1b = local_1c + '\x01';
    local_1a = 0;
    local_19 = *(undefined1 *)(param_1 + 0xb0);
    local_16 = 0;
    local_15 = 0;
    local_17 = 1;
    local_20 = uVar2;
    func_0x000d7244(&local_30);
    *(char *)(param_1 + 0xa9) = *(char *)(param_1 + 0xa9) + '\x01';
    puVar1 = (ushort *)(uVar2 * 0x62 + 0x4061651e);
    *puVar1 = *puVar1 & 0xff00 | 1;
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  return;
}



/* FUNCTION FUN_00100090 @ 00100090 */

void FUN_00100090(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  char local_1c;
  char local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar2 = *(int *)(&DAT_00102754 + param_2 * 4);
  if (iVar2 != 0) {
    local_2c = ((uint)*(byte *)(iVar2 + 0xa6) - param_1 & 3) + param_1 & 0xfffffff;
    uVar1 = local_2c - *(int *)(iVar2 + 4);
    if (((uVar1 & 0xfffffff) < 0x8000001) && (0x20 < uVar1 * 0x10)) {
      local_30 = 0x1019fd;
      local_28 = *(undefined4 *)(iVar2 + 8);
      local_18 = (undefined1)param_2;
      local_24 = 0x5de;
      local_1c = *(char *)(iVar2 + 0x16);
      local_1b = local_1c + '\x01';
      local_1a = 0;
      local_19 = *(undefined1 *)(iVar2 + 0xb0);
      local_16 = 0;
      local_15 = 0;
      local_17 = 1;
      local_20 = param_2;
      func_0x000d7244(&local_30);
      *(char *)(iVar2 + 0xa9) = *(char *)(iVar2 + 0xa9) + '\x01';
      if (*(char *)(iVar2 + 0x9f) == '\x01') {
        param_2 = param_2 * 0x62;
        *(short *)(param_2 + 0x406164fa) = (short)*(undefined4 *)(iVar2 + 0x78);
        *(short *)(param_2 + 0x406164fc) = (short)((uint)*(undefined4 *)(iVar2 + 0x78) >> 0x10);
        *(ushort *)(param_2 + 0x40616510) =
             (ushort)*(undefined4 *)(iVar2 + 0x50) | (ushort)((DAT_00102770 & 0xff) << 0xf);
      }
    }
  }
  return;
}



/* FUNCTION FUN_001001c4 @ 001001c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001001c4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  char local_1c;
  char local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  byte local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (param_1 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  else {
    if (*(char *)(param_1 + 0x9f) == '\x01') {
      local_18 = *(byte *)(param_1 + 0x9e);
      uVar2 = (uint)local_18;
      local_30 = 0x1019fd;
      local_2c = *(undefined4 *)(param_1 + 4);
      local_28 = *(undefined4 *)(param_1 + 8);
      local_24 = 0x5de;
      local_1c = *(char *)(param_1 + 0x16);
      local_1b = local_1c + '\x01';
      local_1a = 0;
      local_19 = *(undefined1 *)(param_1 + 0xb0);
      local_16 = 0;
      local_15 = 0;
      local_17 = 1;
      local_20 = uVar2;
      func_0x000d7244(&local_30);
      *(char *)(param_1 + 0xa9) = *(char *)(param_1 + 0xa9) + '\x01';
      if (*(char *)(param_1 + 0x9f) == '\x01') {
        iVar1 = *(int *)(param_1 + 0x50);
        iVar3 = uVar2 * 0x62;
        *(short *)(iVar3 + 0x406164fa) = (short)*(undefined4 *)(param_1 + 0x78);
        *(short *)(iVar3 + 0x406164fc) = (short)((uint)*(undefined4 *)(param_1 + 0x78) >> 0x10);
        *(ushort *)(iVar3 + 0x40616510) = (ushort)((iVar1 + 1U >> 1) + 1 >> 1) | 0x8000;
        if (*(char *)(param_1 + 0x9f) == '\x01') {
          func_0x000d74e8(0x100091,*(undefined1 *)(param_1 + 0x9e),2,
                          *(char *)(param_1 + 0xa6) + 1U & 3);
          *(undefined1 *)(param_1 + 0xaa) = 1;
        }
      }
    }
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  return;
}



/* FUNCTION FUN_001002cc @ 001002cc */

void FUN_001002cc(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  
  iVar2 = *(int *)(&DAT_00102754 + param_1 * 4);
  puVar3 = (ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe);
  if ((short)*puVar3 < 0) {
    *puVar3 = *puVar3 & 0x7fff;
    DAT_0016a4be = DAT_0016a4be + 1 & 3;
  }
  iVar4 = (uint)(byte)(*(char *)(iVar2 + 0x9e) * '\x02' + *(char *)(iVar2 + 0xae)) * 10;
  if (*(short *)(iVar4 + 0x406169ce) == 0) {
    uVar1 = (ushort)*(byte *)(iVar2 + 0x9c);
    if (uVar1 == 0) {
      uVar1 = (ushort)*(byte *)(iVar2 + 0x9d);
    }
    *(ushort *)(iVar4 + 0x406169ca) = *(ushort *)(iVar4 + 0x406169ca) & 0xff87 | uVar1 << 3;
    *(ushort *)(iVar4 + 0x406169cc) = *(short *)(iVar2 + 0x96) << 3 | 6;
    *(short *)(iVar4 + 0x406169ce) = *(short *)(iVar2 + 0x94);
  }
  *(ushort *)(iVar4 + 0x406169c8) = *(ushort *)(iVar4 + 0x406169c8) & 0x7fff;
  *(bool *)(iVar2 + 0xae) = *(char *)(iVar2 + 0xae) == '\0';
  return;
}



/* FUNCTION FUN_00100390 @ 00100390 */

/* WARNING: Removing unreachable block (ram,0x001003b6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00100390(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0010274c == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  iVar1 = DAT_0010274c;
  iVar2 = *(int *)(&DAT_00102754 + (uint)*(byte *)(DAT_0010274c + 3) * 4);
  if (*(char *)(iVar2 + 0xa0) == '\x02') {
    if (*(short *)(iVar2 + 0x94) != 0) {
      if (*(char *)(DAT_0010274c + 1) == '\0') {
        func_0x0008c1e4();
      }
      else if (*(char *)(DAT_0010274c + 1) == '\x01') {
        func_0x0008c150();
      }
      *(undefined2 *)(iVar2 + 0x94) = 0;
    }
    func_0x00090388((*(ushort *)((uint)*(byte *)(iVar1 + 3) * 0x62 + 0x406164fe) & 0x7ff) >> 8);
    func_0x00082294(*(undefined4 *)(&DAT_00102754 + (uint)*(byte *)(iVar1 + 3) * 4));
    *(undefined4 *)(&DAT_00102754 + (uint)*(byte *)(iVar1 + 3) * 4) = 0;
    func_0x000d6d08(&DAT_00102774);
    func_0x000841b0("tst_end\n");
    func_0x00082294(*(undefined4 *)(DAT_0010274c + 0xc));
    iVar1 = DAT_0010274c;
    *(undefined4 *)(DAT_0010274c + 0xc) = 0;
    if (*(int *)(iVar1 + 8) != 0) {
      func_0x00082294();
      *(undefined4 *)(DAT_0010274c + 8) = 0;
    }
    func_0x00082294(DAT_0010274c);
    DAT_0010274c = 0;
  }
  else {
    *(undefined1 *)(iVar2 + 0xa0) = 2;
  }
  return 0;
}



/* FUNCTION FUN_00100484 @ 00100484 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00100484(undefined4 param_1)

{
  char *pcVar1;
  undefined1 uVar2;
  
  pcVar1 = DAT_0010274c;
  if (DAT_0010274c[2] == '\0') {
    if (*DAT_0010274c == '\x03') {
      uVar2 = 0xc;
    }
    else {
      if (DAT_0010274c[1] == '\0') {
        func_0x000d8af0(*(undefined4 *)(DAT_0010274c + 0xc),param_1,0xe);
      }
      else if (DAT_0010274c[1] == '\x01') {
        func_0x000d8af0(*(undefined4 *)(DAT_0010274c + 0xc),param_1,0xe);
      }
      else {
        (*_DAT_00161990)(0,0,0);
      }
      pcVar1[2] = '\x01';
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xc;
  }
  return uVar2;
}



/* FUNCTION FUN_001004dc @ 001004dc */

/* WARNING: Removing unreachable block (ram,0x001007a4) */
/* WARNING: Removing unreachable block (ram,0x001007dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001004dc(uint param_1,undefined1 *param_2,int param_3,int param_4)

{
  char cVar1;
  short *psVar2;
  undefined2 uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  ushort *puVar9;
  ushort uVar10;
  ushort *puVar11;
  int iVar12;
  char cVar13;
  byte bVar14;
  undefined4 local_38;
  undefined2 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_30 = 0;
  local_2c = 0;
  local_38 = 0;
  local_34 = 0;
  if (*(int *)(&DAT_00102754 + param_1 * 4) == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  iVar12 = *(int *)(&DAT_00102754 + param_1 * 4);
  func_0x000841b0("ld_bb_tst_update:%x\n",param_3);
  if (param_3 == 0) {
    cVar13 = param_2[2];
    uVar8 = (uint)(byte)param_2[3];
    uVar7 = (ushort)(byte)param_2[4];
    uVar5 = (ushort)(byte)param_2[5];
    if (uVar7 == 0) {
      *(undefined1 *)(iVar12 + 0x9d) = 0;
      *(undefined1 *)(iVar12 + 0x9c) = *param_2;
    }
    else {
      *(undefined1 *)(iVar12 + 0x9d) = *param_2;
      func_0x000841b0("edr_pkt=%x");
      *(undefined1 *)(iVar12 + 0x9c) = 0;
    }
    *(undefined2 *)(iVar12 + 0x96) = *(undefined2 *)(param_2 + 6);
    switch(param_2[1]) {
    case 0:
      _DAT_406004d0 = _DAT_406004d0 & 0xffffcfff | 0x1000;
      break;
    case 1:
      func_0x000800f0(*(ushort *)(iVar12 + 0x94) + 0x40610000,0xf0);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
      break;
    case 2:
      func_0x000800f0(*(ushort *)(iVar12 + 0x94) + 0x40610000,0xaa);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
      break;
    case 3:
      _DAT_406004d0 = _DAT_406004d0 & 0xffffcfff | 0x3000;
      break;
    case 4:
      func_0x000800f0(*(ushort *)(iVar12 + 0x94) + 0x40610000,0xff);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
      break;
    case 5:
      func_0x000800f0(*(ushort *)(iVar12 + 0x94) + 0x40610000,0);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
      break;
    case 6:
      func_0x000800f0(*(ushort *)(iVar12 + 0x94) + 0x40610000,0xf);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
      break;
    case 7:
      func_0x000800f0(*(ushort *)(iVar12 + 0x94) + 0x40610000,0x55);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
      break;
    default:
      func_0x000800f0(*(ushort *)(iVar12 + 0x94) + 0x40610000,0);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
    }
    bVar14 = *(char *)(iVar12 + 0x9e) * '\x02' + *(char *)(iVar12 + 0xae);
    cVar1 = '\x02';
    do {
      iVar4 = (uint)bVar14 * 10;
      puVar9 = (ushort *)(iVar4 + 0x406169ca);
      *puVar9 = *puVar9 & 0xff87 | 8;
      *puVar9 = *(ushort *)(param_1 * 0x62 + 0x406164fe) >> 8 & 7 | *puVar9 & 0xfff8;
      *(ushort *)(iVar4 + 0x406169cc) = *(ushort *)(iVar4 + 0x406169cc) & 0xe007;
      *(undefined2 *)(iVar4 + 0x406169ce) = 0;
      puVar9 = (ushort *)(iVar4 + 0x406169c8);
      *puVar9 = ((ushort)*(byte *)(iVar12 + 0x9e) * 2 + (bVar14 ^ 1)) * 10 + 0x69c8 | 0x8000;
      *puVar9 = *puVar9 & 0x7fff;
      bVar14 = bVar14 == 0;
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    func_0x000d8af0(&local_38,param_2 + 8,6);
    uVar3 = 0;
    uVar10 = 2;
  }
  else if (param_3 == 1) {
    uVar8 = (uint)(byte)param_2[2];
    uVar7 = (ushort)(byte)param_2[3];
    uVar5 = (ushort)(byte)param_2[6];
    func_0x000d8af0(&local_38,param_2 + 7,6);
    uVar6 = 0;
    do {
      iVar4 = (uVar6 + DAT_0016a4be & 3) * 0xe;
      psVar2 = (short *)(iVar4 + 0x4061699a);
      if (*psVar2 == 0) {
        *psVar2 = *(short *)(iVar12 + 0x94);
      }
      *(ushort *)(&DAT_40616990 + iVar4) = *(ushort *)(&DAT_40616990 + iVar4) & 0x7fff;
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 != 4);
    cVar13 = '\0';
    uVar3 = 0x1fff;
    uVar10 = 3;
  }
  else {
    (*_DAT_00161990)(0,0,0);
    uVar7 = 0;
    uVar8 = 0;
    cVar13 = '\0';
    uVar5 = 0;
    uVar3 = 0;
    uVar10 = 0;
  }
  if (param_4 != 0) {
    iVar4 = param_1 * 0x62;
    *(ushort *)(iVar4 + 0x406164f8) = *(ushort *)(iVar4 + 0x406164f8) & 0xffe0 | uVar10;
    puVar9 = (ushort *)(iVar4 + 0x406164fe);
    *puVar9 = *puVar9 & 0xf8ff | 0x100;
    *puVar9 = *puVar9 & 0x7fff;
    *puVar9 = *puVar9 & 0xbfff;
    *(ushort *)(iVar4 + 0x4061650c) =
         (ushort)DAT_00169281 | *(ushort *)(iVar4 + 0x4061650c) & 0xff00;
    puVar11 = (ushort *)(iVar4 + 0x4061650e);
    *puVar11 = 0;
    *(ushort *)(iVar4 + 0x40616556) = *(ushort *)(iVar4 + 0x40616556) & 0x7fff;
    *(undefined2 *)(iVar4 + 0x40616510) = uVar3;
    *(undefined2 *)(iVar4 + 0x406164fa) = 0;
    *(undefined2 *)(iVar4 + 0x406164fc) = 0;
    puVar9 = (ushort *)(iVar4 + 0x4061651e);
    *puVar9 = 0x101;
    *puVar11 = *puVar11 & 0xffbf | 0x40;
    *puVar9 = *puVar9 & 0xff00 | 1;
    *(ushort *)(iVar4 + 0x40616512) = (ushort)*(byte *)(iVar12 + 0x9e) * 0x14 + 0x69c8;
    *(ushort *)(iVar4 + 0x4061650a) = *(ushort *)(iVar4 + 0x4061650a) & 0x3f | 0xff40;
  }
  func_0x000ba7a4(&local_38,&local_30);
  iVar12 = param_1 * 0x62;
  *(undefined2 *)(iVar12 + 0x40616500) = (undefined2)local_38;
  *(undefined2 *)(iVar12 + 0x40616502) = local_38._2_2_;
  *(undefined2 *)(iVar12 + 0x40616504) = local_34;
  *(undefined2 *)(iVar12 + 0x40616506) = (undefined2)local_30;
  *(undefined2 *)(iVar12 + 0x40616508) = local_30._2_2_;
  uVar6 = 0;
  if (param_1 < 7) {
    uVar6 = param_1 + 1 & 0xff;
  }
  *(ushort *)(iVar12 + 0x4061650a) = (byte)local_2c & 3 | (ushort)(uVar6 << 2) | 0xff40;
  _DAT_40600400 = _DAT_40600400 & 0xffffefff | 0x1000;
  puVar9 = (ushort *)(iVar12 + 0x406164fe);
  *puVar9 = *puVar9 & 0xefff | uVar5 << 0xc;
  if (cVar13 == '\0') {
    puVar11 = (ushort *)(iVar12 + 0x4061650c);
    *puVar11 = *puVar11 & 0x7fff;
    if ((int)(uVar8 << 0x1f) < 0) {
      *puVar11 = ((short)(uVar8 >> 1) + 0x28) * 0x100 | *puVar11 & 0x80ff;
    }
    else {
      *puVar11 = (ushort)((uVar8 >> 1) << 8) | *puVar11 & 0x80ff;
    }
    func_0x000841b0("freq%x\r\n",(uVar8 >> 1) + 0x28);
  }
  else {
    *(ushort *)(iVar12 + 0x4061650c) = *(ushort *)(iVar12 + 0x4061650c) & 0x7fff | 0x8000;
  }
  *puVar9 = *puVar9 & 0xf7ff | uVar7 << 0xb;
  _DAT_40600428 = _DAT_40600428 & 0xffff7fff | 0x8000;
  *(undefined2 *)(iVar12 + 0x40616556) = 0;
  *(ushort *)(iVar12 + 0x4061650e) = *(ushort *)(iVar12 + 0x4061650e) & 0xfff7;
  *puVar9 = (ushort)param_1 | (*puVar9 >> 0xe & 1) << 0xe | (*puVar9 >> 0xb & 1) << 0xb |
            *puVar9 & 0x700 | uVar5 << 0xc;
  return;
}



/* FUNCTION FUN_00100b00 @ 00100b00 */

void FUN_00100b00(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = DAT_0010274c;
  if (*(char *)(DAT_0010274c + 2) != '\0') {
    FUN_001004dc(param_1,*(undefined4 *)(DAT_0010274c + 0xc),param_2,0);
    *(undefined1 *)(iVar1 + 2) = 0;
  }
  return;
}



/* FUNCTION FUN_00100b24 @ 00100b24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100b24(uint param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  ushort *puVar4;
  int iVar5;
  short *psVar6;
  
  iVar5 = *(int *)(&DAT_00102754 + param_1 * 4);
  if (iVar5 == 0) {
    (*_DAT_00161994)(param_1,0,0,0);
  }
  else {
    if (*(char *)(iVar5 + 0xa9) == '\0') {
      (*_DAT_00161990)(0,0,0);
    }
    cVar3 = *(char *)(iVar5 + 0xa9) + -1;
    *(char *)(iVar5 + 0xa9) = cVar3;
    if ((*(byte *)(iVar5 + 0xa0) - 2 < 2) && (cVar3 == '\0')) {
      func_0x000d65c8(iVar5,1);
      *(undefined1 *)(iVar5 + 0xa0) = 2;
      FUN_00100390();
      if (*(short *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) < 0) {
        puVar4 = (ushort *)((uint)DAT_0016a4be * 0xe + 0x40616992);
        if (*puVar4 >> 0xb != param_1) {
          (*_DAT_00161994)(param_1,*puVar4 >> 0xb,0,0);
        }
        *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) =
             *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) & 0x7fff;
        uVar2 = DAT_0016a4be + 1 & 3;
        DAT_0016a4be = (byte)uVar2;
        if (uVar2 * 0xe + 0x6990 != (_DAT_4060042c & 0x7fff)) {
          (*_DAT_00161990)(0,0,0);
        }
        psVar6 = (short *)&DAT_40616990;
        iVar5 = 0;
        do {
          if (*psVar6 < 0) {
            (*_DAT_00161994)(DAT_0016a4be,iVar5,0,0);
          }
          iVar5 = iVar5 + 1;
          psVar6 = psVar6 + 7;
        } while (iVar5 != 4);
      }
    }
    else {
      iVar1 = func_0x000ab570();
      FUN_001002cc(param_1,iVar1);
      if (*(char *)(iVar5 + 0xa9) == '\0') {
        func_0x000d65c8(iVar5,1);
        *(int *)(iVar5 + 4) = iVar1 + 2;
        FUN_00100b00(param_1,0);
        entry_00100004(iVar5);
      }
      else {
        (*_DAT_00161990)(0,0,0);
      }
    }
  }
  return;
}



/* FUNCTION FUN_00100c94 @ 00100c94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100c94(undefined4 param_1,byte param_2,int param_3)

{
  if (6 < param_2) {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  if (param_3 == 0) {
    FUN_00100b24(param_2,param_1);
  }
  else {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  return;
}



/* FUNCTION FUN_00100cdc @ 00100cdc */

void FUN_00100cdc(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  iVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    iVar3 = isIRQinterruptsEnabled();
  }
  if (iVar3 << 0x1f < 0) {
    func_0x000d8af0(&local_3c,*(int *)(DAT_0010274c + 0xc) + 0x10,0x24);
  }
  else {
    disableIRQinterrupts();
    func_0x000d8af0(&local_3c,*(int *)(DAT_0010274c + 0xc) + 0x10,0x24);
    enableIRQinterrupts();
  }
  uVar4 = 0;
  if (local_3c != 0) {
    uVar4 = func_0x000d8254((local_3c - local_38) * 100,local_3c);
  }
  uVar2 = 0;
  if (local_24 != 0) {
    uVar2 = func_0x000d8254(local_20 * 10000,local_24);
  }
  if ((local_2c == 0 && local_28 == 0) && local_1c == 0) {
    func_0x000841b0("po:%4d, so:%4d, he:%4d, ce:%4d, bc:%7d, be:%7d, per:%d.%d, ber:%d.%d\r\n",
                    local_38,local_3c,local_34,local_30,local_24,local_20,uVar4,0,uVar2,0);
  }
  else {
    func_0x000841b0("po:%4d, so:%4d, he:%4d, ce:%4d, oe:%4d, cole:%4d, pn:%4d bc:%7d, be:%7d, per:%d.%d, ber:%d.%d\r\n"
                    ,local_38,local_3c,local_34,local_30,local_2c,local_28,local_1c,local_24,
                    local_20,uVar4,0,uVar2,0);
  }
  return;
}



/* FUNCTION FUN_00100db8 @ 00100db8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100db8(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_0010274c != 0) {
    (*_DAT_00161990)(0,0,0);
  }
  DAT_0010274c = func_0x0008214c(0x10,0);
  if (DAT_0010274c == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  func_0x000800f0(DAT_0010274c,0,0x10);
  iVar1 = DAT_0010274c;
  if (param_1 == 0) {
    uVar2 = func_0x0008214c(0xe,0);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(DAT_0010274c + 0xc) == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    func_0x000800f0(*(undefined4 *)(DAT_0010274c + 0xc),0,0xe);
    iVar1 = DAT_0010274c;
    *(undefined1 *)(DAT_0010274c + 1) = 0;
    *(undefined1 *)(iVar1 + 3) = param_3;
  }
  else if (param_1 == 1) {
    uVar2 = func_0x0008214c(0x38,0);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(DAT_0010274c + 0xc) == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    func_0x000800f0(*(undefined4 *)(DAT_0010274c + 0xc),0,0x38);
    iVar1 = DAT_0010274c;
    uVar2 = func_0x0008214c(0x28,0);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if (*(int *)(DAT_0010274c + 8) == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    func_0x000800f0(*(undefined4 *)(DAT_0010274c + 8),0,0x28);
    func_0x000d8af0(*(undefined4 *)(DAT_0010274c + 0xc),param_2,0xe);
    iVar1 = DAT_0010274c;
    *(undefined1 *)(DAT_0010274c + 1) = 1;
    *(undefined4 *)(iVar1 + 4) = 0x1900;
    *(undefined1 *)(iVar1 + 3) = param_3;
    DAT_0010277c = &LAB_00100164_1;
    DAT_00102778 = param_4 + *(int *)(iVar1 + 4) & 0xfffffff;
    func_0x000d6c68();
  }
  else {
    (*_DAT_00161990)(0,0,0);
  }
  return;
}



/* FUNCTION FUN_00101074 @ 00101074 */

bool FUN_00101074(char *param_1,uint param_2)

{
  char *pcVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    if (*param_1 == -1) {
      if (param_1[1] == -0x3f) {
        if (param_1[2] == -5) {
          param_2 = (param_1[3] == -0x18) + 3;
        }
        else {
          param_2 = 2;
        }
      }
      else {
        param_2 = 1;
      }
    }
  }
  else if (param_2 == 3) {
    if (*param_1 == -1) {
      if (param_1[1] == -0x3f) {
        if (param_1[2] == -5) {
          if (param_1[3] == -0x18) {
            param_2 = 4;
          }
        }
        else {
          param_2 = 2;
        }
      }
      else {
        param_2 = 1;
      }
    }
    else {
      param_2 = 0;
    }
  }
  else {
    pcVar1 = &DAT_00102744 + param_2;
    uVar2 = 0;
    do {
      param_2 = uVar2 & 0xff;
      if (param_1[uVar2] != *pcVar1) break;
      param_2 = param_2 + 1 & 0xff;
      uVar2 = uVar2 + 1;
    } while (uVar2 != 4);
  }
  return param_2 == 4;
}



/* FUNCTION FUN_001010f4 @ 001010f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001010f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_0010274c == 0) {
    (*_DAT_00161990)(0,0,0,_DAT_00161990,param_4);
  }
  else {
    iVar2 = *(int *)(DAT_0010274c + 0xc);
    uVar3 = (uint)*(byte *)(iVar2 + 1);
    if (uVar3 == 0) {
      if (*(ushort *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        do {
          *(uint *)(iVar2 + 0x2c) =
               (uint)(byte)(&DAT_00102644)[(&DAT_00102244)[uVar3] ^ *(byte *)(param_1 + uVar3)] +
               *(int *)(iVar2 + 0x2c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 4));
      }
    }
    else if (uVar3 == 3) {
      if (*(ushort *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        do {
          *(uint *)(iVar2 + 0x2c) =
               (uint)(byte)(&DAT_00102644)[(&DAT_00101e44)[uVar3] ^ *(byte *)(param_1 + uVar3)] +
               *(int *)(iVar2 + 0x2c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 4));
      }
    }
    else {
      bVar1 = (&DAT_00102744)[uVar3];
      if (*(ushort *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        do {
          *(uint *)(iVar2 + 0x2c) =
               (uint)(byte)(&DAT_00102644)[*(byte *)(param_1 + uVar3) ^ bVar1] +
               *(int *)(iVar2 + 0x2c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 4));
      }
    }
  }
  return;
}



/* FUNCTION FUN_0010119c @ 0010119c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010119c(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = *(int *)(DAT_0010274c + 0xc);
  uVar8 = param_3 - 1U & 0xff;
  if (param_3 != 0) {
    do {
      iVar4 = func_0x000ab034(param_1);
      if (iVar4 == 0) {
        return;
      }
      iVar4 = (uint)DAT_0016a4be * 0xe;
      uVar1 = *(ushort *)(iVar4 + 0x40616992);
      uVar2 = *(ushort *)(iVar4 + 0x40616994);
      uVar3 = *(ushort *)(iVar4 + 0x40616996);
      if ((int)((uint)uVar1 << 0x1f) < 0) {
        bVar5 = *(char *)(iVar9 + 0x35) + 1;
        if (bVar5 < 0x65) {
          *(byte *)(iVar9 + 0x35) = bVar5;
        }
        else {
          *(undefined1 *)(iVar9 + 0x35) = 100;
        }
        *(undefined1 *)(iVar9 + 0x34) = 0;
      }
      else {
        *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
        if ((int)((uint)uVar1 << 0x1e) < 0) {
          *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + 1;
        }
        else if ((uVar1 & 4) == 0) {
          *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
          uVar6 = (uVar3 & 0x1fff) >> 3;
          if ((uVar1 & 0xb8) == 0) {
            if ((uVar1 & 4) != 0) goto LAB_001011da;
          }
          else {
            *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
          }
LAB_00101240:
          if (*(ushort *)(iVar9 + 4) == uVar6) {
            *(uint *)(iVar9 + 0x28) = (uint)*(ushort *)(iVar9 + 4) * 8 + *(int *)(iVar9 + 0x28);
          }
          else {
            *(int *)(iVar9 + 0x24) = *(int *)(iVar9 + 0x24) + 1;
          }
          uVar7 = (uint)*(ushort *)((uint)DAT_0016a4be * 0xe + 0x4061699a);
          if (uVar7 == 0) {
            (*_DAT_00161990)(0,0,0);
          }
          if ((uVar6 != 0) &&
             (iVar4 = FUN_00101074(uVar7 + 0x40610000,*(undefined1 *)(iVar9 + 1)), iVar4 == 0)) {
            *(int *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) + 1;
          }
        }
        else {
          *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + 1;
          uVar6 = (uVar3 & 0x1fff) >> 3;
          if ((uVar1 & 0xb8) == 0) {
LAB_001011da:
            *(uint *)(iVar9 + 0x28) = (uint)*(ushort *)(iVar9 + 4) * 8 + *(int *)(iVar9 + 0x28);
            uVar7 = (uint)*(ushort *)((uint)DAT_0016a4be * 0xe + 0x4061699a);
            if (uVar7 == 0) {
              (*_DAT_00161990)(0,0,0);
            }
            if (uVar6 != 0) {
              FUN_001010f4(uVar7 + 0x40610000,(uVar2 & 0x7f) >> 3);
            }
          }
          else {
            *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
            if ((uVar1 & 4) == 0) goto LAB_00101240;
          }
        }
      }
      if (*(short *)((uint)DAT_0016a4be * 0xe + 0x4061699a) == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) =
           *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) & 0x7fff;
      DAT_0016a4be = DAT_0016a4be + 1 & 3;
      uVar8 = uVar8 - 1 & 0xff;
    } while (uVar8 != 0xff);
  }
  return;
}



/* FUNCTION FUN_001013a0 @ 001013a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_001013a0(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = *(int *)(&DAT_00102754 + param_1 * 4);
  bVar1 = *(byte *)(iVar7 + 0xa6);
  uVar8 = *(uint *)(iVar7 + 0x50);
  param_1 = param_1 * 0x62;
  iVar2 = *(int *)(param_1 + 0x4061654a);
  uVar5 = *(ushort *)(param_1 + 0x4061654e) & 0x3ff;
  iVar3 = *(int *)(param_1 + 0x406164fa);
  if (0x4e1 < uVar8) goto LAB_0010142c;
  uVar4 = iVar2 - param_2 & 0xfffffff;
  if (uVar4 < 0x8000001) {
    uVar6 = iVar2 - param_2 & 0xfffffff;
    if (*(char *)(iVar7 + 0xa1) != '\0') goto LAB_00101418;
  }
  else {
    uVar6 = -(param_2 - iVar2 & 0xfffffff);
    if (*(char *)(iVar7 + 0xa1) == '\0') {
      if ((int)uVar6 < 0) {
        (*_DAT_00161990)(0,0,0);
        goto LAB_0010142c;
      }
    }
    else {
LAB_00101418:
      if ((int)uVar6 < 0) goto LAB_0010142c;
    }
  }
  uVar4 = uVar4 >> 2;
  if (uVar4 != 0) {
    param_2 = uVar4 * 4 + param_2 & 0xfffffff;
  }
LAB_0010142c:
  uVar4 = (iVar3 - iVar2) + param_2 & 0xfffffff;
  uVar6 = 0x1e8 - uVar5;
  if ((int)uVar6 < 0) {
    uVar6 = 0x459 - uVar5;
    uVar4 = uVar4 + 1 & 0xfffffff;
  }
  *(uint *)(iVar7 + 0x78) = uVar4;
  *(short *)(iVar7 + 0x82) = (short)uVar6;
  *(char *)(iVar7 + 0xa6) = (char)(-uVar4 & 3);
  *(undefined4 *)(iVar7 + 0x50) = 0x34;
  *(uint *)(iVar7 + 8) = uVar6;
  if ((0x34 < uVar8) && (*(char *)(iVar7 + 0x17) != '\0')) {
    *(char *)(iVar7 + 0x17) = (400 < uVar6) + '\x05';
  }
  *(uint *)(iVar7 + 0x74) = uVar4;
  *(short *)(iVar7 + 0x84) = (short)uVar6;
  return (-uVar4 & 3) != (uint)bVar1;
}



/* FUNCTION FUN_001014d8 @ 001014d8 */

bool FUN_001014d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = *(int *)(&DAT_00102754 + param_1 * 4);
  bVar1 = *(byte *)(iVar9 + 0xa6);
  uVar8 = *(uint *)(iVar9 + 0x74);
  iVar3 = func_0x000d8254((param_2 - *(int *)(iVar9 + 0x6c) & 0xfffffffU) * 25000,1000000,param_3,
                          *(int *)(iVar9 + 0x6c),param_4);
  iVar3 = (iVar3 + 0x1a) * 2;
  iVar7 = (uint)*(ushort *)(iVar9 + 0x84) - (iVar3 - 0x34U >> 1);
  sVar2 = (short)iVar7;
  uVar4 = (uint)sVar2;
  if (iVar7 * 0x10000 < 0) {
    cVar6 = '\0';
    do {
      cVar5 = cVar6;
      iVar7 = uVar4 + 0x271;
      sVar2 = (short)iVar7;
      uVar4 = (uint)sVar2;
      uVar8 = uVar8 + 1 & 0xfffffff;
      cVar6 = cVar5 + '\x01';
    } while (iVar7 * 0x10000 < 0);
    *(uint *)(iVar9 + 0x78) = uVar8;
    *(short *)(iVar9 + 0x82) = sVar2;
    uVar8 = -uVar8 & 3;
    *(char *)(iVar9 + 0xa6) = (char)uVar8;
    *(int *)(iVar9 + 0x50) = iVar3;
    *(uint *)(iVar9 + 8) = uVar4;
    if ((cVar6 != '\0') && (*(char *)(iVar9 + 0x17) != '\0')) {
      *(char *)(iVar9 + 0x17) = (400 < uVar4) + cVar5 + '\x06';
    }
  }
  else {
    *(uint *)(iVar9 + 0x78) = uVar8;
    *(short *)(iVar9 + 0x82) = sVar2;
    uVar8 = -uVar8 & 3;
    *(char *)(iVar9 + 0xa6) = (char)uVar8;
    *(int *)(iVar9 + 0x50) = iVar3;
    *(uint *)(iVar9 + 8) = uVar4;
  }
  return bVar1 != uVar8;
}



/* FUNCTION FUN_00101584 @ 00101584 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101584(undefined4 param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint local_40;
  uint local_3c [3];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  char local_24;
  char local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  iVar3 = *(int *)(&DAT_00102754 + param_2 * 4);
  if (iVar3 != 0) {
    bVar1 = *(byte *)(iVar3 + 0xa6);
    local_40 = func_0x000ab570();
    uVar2 = local_40 & 0xfffffffc | bVar1 + 1 & 3;
    local_3c[2] = (*(byte *)(iVar3 + 0xa6) - uVar2 & 3) + (uVar2 - 4) & 0xfffffff;
    uVar2 = local_3c[2] - local_40;
    while ((0x8000000 < (uVar2 & 0xfffffff) && ((local_40 - local_3c[2] & 0xfffffff) != 0))) {
      local_3c[2] = local_3c[2] + 4 & 0xfffffff;
      uVar2 = local_3c[2] - local_40;
    }
    local_3c[0] = 0;
    func_0x000ab580(&local_40,local_3c);
    if (local_3c[0] + 0x10e < 0x271) {
      local_3c[0] = local_3c[0] + 0x10e;
    }
    else {
      local_3c[0] = local_3c[0] - 0x163;
      local_40 = local_40 + 1 & 0xfffffff;
    }
    if (((local_40 - local_3c[2] & 0xfffffff) < 0x7ffffff) &&
       ((local_40 != local_3c[2] || (*(uint *)(iVar3 + 8) <= local_3c[0])))) {
      func_0x000841b0("rxabort\n");
    }
    else {
      local_3c[1] = 0x1019fd;
      local_30 = *(undefined4 *)(iVar3 + 8);
      local_20 = (undefined1)param_2;
      local_2c = 0x5de;
      local_24 = *(char *)(iVar3 + 0x16);
      local_23 = local_24 + '\x01';
      local_22 = 0;
      local_21 = *(undefined1 *)(iVar3 + 0xb0);
      local_1e = 0;
      local_1d = 0;
      local_1f = 1;
      local_28 = param_2;
      func_0x000d7244();
      *(char *)(iVar3 + 0xa9) = *(char *)(iVar3 + 0xa9) + '\x01';
      if (*(char *)(iVar3 + 0xaa) != '\0') {
        func_0x000d7554(*(undefined1 *)(iVar3 + 0x9e));
        _DAT_40600018 = 1;
        *(undefined1 *)(iVar3 + 0xaa) = 0;
      }
      if (*(char *)(iVar3 + 0x9f) == '\x01') {
        param_2 = param_2 * 0x62;
        *(short *)(param_2 + 0x406164fa) = (short)*(undefined4 *)(iVar3 + 0x78);
        *(short *)(param_2 + 0x406164fc) = (short)((uint)*(undefined4 *)(iVar3 + 0x78) >> 0x10);
        *(ushort *)(param_2 + 0x40616510) =
             (ushort)((*(int *)(iVar3 + 0x50) + 1U >> 1) + 1 >> 1) | 0x8000;
      }
    }
  }
  return;
}



/* FUNCTION FUN_00101704 @ 00101704 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101704(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  ushort *puVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  
  iVar6 = *(int *)(&DAT_00102754 + param_1 * 4);
  if (iVar6 == 0) {
    (*_DAT_00161994)(param_1,0,0,0);
    return;
  }
  iVar8 = *(int *)(DAT_0010274c + 0xc);
  if (*(char *)(iVar6 + 0xa9) == '\0') {
    (*_DAT_00161990)(0,0,0);
  }
  cVar4 = *(char *)(iVar6 + 0xa9) + -1;
  *(char *)(iVar6 + 0xa9) = cVar4;
  if ((*(char *)(iVar6 + 0xa0) == '\x02') && (cVar4 == '\0')) {
    func_0x000d65c8(iVar6,1);
    *(undefined1 *)(iVar6 + 0xa0) = 2;
    if (*(char *)(iVar6 + 0xaa) != '\0') {
      func_0x000d7554(param_1);
      *(undefined1 *)(iVar6 + 0xaa) = 0;
    }
    FUN_00100390();
    if (-1 < *(short *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe)) {
      return;
    }
    puVar5 = (ushort *)((uint)DAT_0016a4be * 0xe + 0x40616992);
    if (*puVar5 >> 0xb != param_1) {
      (*_DAT_00161994)(param_1,*puVar5 >> 0xb,0,0);
    }
    *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) =
         *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) & 0x7fff;
    uVar3 = DAT_0016a4be + 1 & 3;
    DAT_0016a4be = (byte)uVar3;
    if (uVar3 * 0xe + 0x6990 != (_DAT_4060042c & 0x7fff)) {
      (*_DAT_00161990)(0,0,0);
    }
    psVar7 = (short *)&DAT_40616990;
    iVar6 = 0;
    do {
      if (*psVar7 < 0) {
        (*_DAT_00161994)(DAT_0016a4be,iVar6,0,0);
      }
      iVar6 = iVar6 + 1;
      psVar7 = psVar7 + 7;
    } while (iVar6 != 4);
    return;
  }
  iVar2 = func_0x000ab570();
  FUN_0010119c(param_1,param_2,1);
  if (*(short *)(param_1 * 0x62 + 0x4061654e) < 0) {
    uVar1 = FUN_001013a0(param_1,param_2);
    *(undefined1 *)(iVar6 + 0xb4) = uVar1;
  }
  else {
    uVar1 = FUN_001014d8(param_1,param_2);
    *(undefined1 *)(iVar6 + 0xb4) = uVar1;
  }
  if (*(char *)(iVar6 + 0xa0) == '\x02') {
    func_0x000d7554(*(undefined1 *)(iVar6 + 0x9e));
    *(undefined1 *)(iVar6 + 0xaa) = 0;
    func_0x000841b0("sch_prog_disable:%x\n",*(undefined1 *)(iVar6 + 0xa9));
    return;
  }
  FUN_00100b00(param_1,1);
  *(int *)(iVar6 + 8) = (int)*(short *)(iVar6 + 0x82);
  if (DAT_00102770 == 0) {
LAB_001017b4:
    if (*(char *)(iVar8 + 0x34) == '\0') goto LAB_001018e0;
    if (*(char *)(iVar6 + 0xb4) == '\0') {
      if (*(char *)(iVar6 + 0xaa) == '\0') {
        func_0x000d74e8(0x100091,*(undefined1 *)(iVar6 + 0x9e),2,*(char *)(iVar6 + 0xa6) + 1U & 3);
        *(undefined1 *)(iVar6 + 0xaa) = 1;
        return;
      }
      return;
    }
  }
  else {
    if (*(char *)(iVar8 + 0x34) != '\0') {
      if (*(char *)(iVar6 + 0xa9) == '\0') {
        FUN_00101584(iVar2,param_1);
      }
      DAT_00102770 = 0;
      goto LAB_001017b4;
    }
LAB_001018e0:
    if (*(char *)(iVar6 + 0xb4) == '\0') goto LAB_001018e8;
  }
  func_0x000d7554(*(undefined1 *)(iVar6 + 0x9e));
  *(undefined1 *)(iVar6 + 0xaa) = 0;
  *(undefined1 *)(iVar8 + 0x35) = 0;
LAB_001018e8:
  if ((*(char *)(iVar6 + 0xaa) == '\0') && (*(char *)(iVar6 + 0xa9) == '\0')) {
    func_0x000d65c8(iVar6,1);
    *(int *)(iVar6 + 4) = iVar2;
    *(undefined2 *)(iVar6 + 0x86) = 32000;
    *(int *)(iVar6 + 0x70) = iVar2;
    *(ushort *)(iVar6 + 0x14) = (*(byte *)(iVar6 + 0xa6) & 7) << 0xb | 0x8000;
    *(uint *)(iVar6 + 0xc) = iVar2 + 64000U & 0xfffffff;
    iVar6 = func_0x000d6280(iVar6);
    if (iVar6 != 0) {
      (*_DAT_00161990)(0,0,0);
    }
  }
  return;
}



/* FUNCTION FUN_001019bc @ 001019bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001019bc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(&DAT_00102754 + param_1 * 4);
  if (iVar1 == 0) {
    (*_DAT_00161994)(param_1,0,0,0);
  }
  else {
    if (*(char *)(iVar1 + 0xa9) == '\0') {
      (*_DAT_00161990)(0,0,0);
    }
    *(char *)(iVar1 + 0xa9) = *(char *)(iVar1 + 0xa9) + -1;
  }
  return;
}



/* FUNCTION FUN_001019fc @ 001019fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001019fc(undefined4 param_1,byte param_2,int param_3)

{
  if (6 < param_2) {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  if (param_3 == 0) {
    FUN_00101704(param_2,param_1);
  }
  else if (param_3 == 4) {
    FUN_001019bc(param_2,param_1);
  }
  else {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  return;
}


