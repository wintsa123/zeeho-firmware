// 功能：功能未能确认；可见对 func_0x000841b0、func_0x000800f0 的调用。
// 名称：FUN_001004dc
// 地址：0x1004dc
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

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
