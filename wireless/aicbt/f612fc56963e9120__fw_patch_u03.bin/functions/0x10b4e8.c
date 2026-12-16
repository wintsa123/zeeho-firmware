// 功能：更新基带测试记录，处理 EDR 包型、频率和模式参数，按索引写入 0x62 字节步长的硬件表及相关位域。
// 名称：FUN_0010b4e8
// 地址：0x10b4e8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b4e8(uint param_1,undefined1 *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort uVar9;
  ushort *puVar10;
  int iVar11;
  char cVar12;
  byte bVar13;
  undefined4 local_38;
  undefined2 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_30 = 0;
  local_2c = 0;
  local_38 = 0;
  local_34 = 0;
  if ((&DAT_0010e4f0)[param_1] == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  iVar11 = (&DAT_0010e4f0)[param_1];
  func_0x000841f0("ld_bb_tst_update:%x\n",param_3);
  if (param_3 == 0) {
    cVar12 = param_2[2];
    uVar7 = (uint)(byte)param_2[3];
    uVar6 = (ushort)(byte)param_2[4];
    uVar4 = (ushort)(byte)param_2[5];
    if (uVar6 == 0) {
      *(undefined1 *)(iVar11 + 0x9d) = 0;
      *(undefined1 *)(iVar11 + 0x9c) = *param_2;
    }
    else {
      *(undefined1 *)(iVar11 + 0x9d) = *param_2;
      func_0x000841f0("edr_pkt=%x");
      *(undefined1 *)(iVar11 + 0x9c) = 0;
    }
    *(undefined2 *)(iVar11 + 0x96) = *(undefined2 *)(param_2 + 6);
    switch(param_2[1]) {
    case 0:
      uVar5 = _DAT_406004d0 & 0xffffcfff | 0x1000;
      if (DAT_0010e494 != '\0') {
        uVar5 = _DAT_406004d0 & 0xffff4fff | 0x9000;
      }
      break;
    case 1:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0xf0);
      uVar5 = _DAT_406004d0 & 0xffffefff;
      break;
    case 2:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0xaa);
      uVar5 = _DAT_406004d0 & 0xffffefff;
      break;
    case 3:
      uVar5 = _DAT_406004d0 & 0xffffcfff | 0x3000;
      if (DAT_0010e494 != '\0') {
        uVar5 = _DAT_406004d0 & 0xffff4fff | 0xb000;
      }
      break;
    case 4:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0xff);
      uVar5 = _DAT_406004d0 & 0xffffefff;
      break;
    case 5:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0);
      uVar5 = _DAT_406004d0 & 0xffffefff;
      break;
    case 6:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0xf);
      uVar5 = _DAT_406004d0 & 0xffffefff;
      break;
    case 7:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0x55);
      uVar5 = _DAT_406004d0 & 0xffffefff;
      break;
    default:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0);
      uVar5 = _DAT_406004d0 & 0xffffefff;
    }
    _DAT_406004d0 = uVar5;
    bVar13 = *(char *)(iVar11 + 0x9e) * '\x02' + *(char *)(iVar11 + 0xae);
    cVar1 = '\x02';
    do {
      iVar3 = (uint)bVar13 * 10;
      puVar8 = (ushort *)(iVar3 + 0x406169ca);
      *puVar8 = *puVar8 & 0xff87 | 8;
      *puVar8 = *(ushort *)(&DAT_406164fe + param_1 * 0x62) >> 8 & 7 | *puVar8 & 0xfff8;
      *(ushort *)(iVar3 + 0x406169cc) = *(ushort *)(iVar3 + 0x406169cc) & 0xe007;
      *(undefined2 *)(iVar3 + 0x406169ce) = 0;
      puVar8 = (ushort *)(iVar3 + 0x406169c8);
      *puVar8 = ((ushort)*(byte *)(iVar11 + 0x9e) * 2 + (bVar13 ^ 1)) * 10 + 0x69c8 | 0x8000;
      *puVar8 = *puVar8 & 0x7fff;
      bVar13 = bVar13 == 0;
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    func_0x000d8dd8(&local_38,param_2 + 8,6);
    uVar2 = 0;
    uVar9 = 2;
  }
  else if (param_3 == 1) {
    uVar7 = (uint)(byte)param_2[2];
    uVar6 = (ushort)(byte)param_2[3];
    uVar4 = (ushort)(byte)param_2[6];
    func_0x000d8dd8(&local_38,param_2 + 7,6);
    uVar5 = 0;
    do {
      iVar3 = (uVar5 + DAT_0016a4ca & 3) * 0xe;
      if (*(short *)(&DAT_4061699a + iVar3) == 0) {
        *(short *)(&DAT_4061699a + iVar3) = *(short *)(iVar11 + 0x94);
      }
      *(ushort *)(&DAT_40616990 + iVar3) = *(ushort *)(&DAT_40616990 + iVar3) & 0x7fff;
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 != 4);
    cVar12 = '\0';
    uVar2 = 0x1fff;
    uVar9 = 3;
  }
  else {
    (*_DAT_00161990)(0,0,0);
    uVar6 = 0;
    uVar7 = 0;
    cVar12 = '\0';
    uVar4 = 0;
    uVar2 = 0;
    uVar9 = 0;
  }
  if (param_4 != 0) {
    iVar3 = param_1 * 0x62;
    *(ushort *)(&DAT_406164f8 + iVar3) = *(ushort *)(&DAT_406164f8 + iVar3) & 0xffe0 | uVar9;
    puVar8 = (ushort *)(&DAT_406164fe + iVar3);
    *puVar8 = *puVar8 & 0xf8ff | 0x100;
    *puVar8 = *puVar8 & 0x7fff;
    *puVar8 = *puVar8 & 0xbfff;
    *(ushort *)(&DAT_4061650c + iVar3) =
         (ushort)DAT_0016928d | *(ushort *)(&DAT_4061650c + iVar3) & 0xff00;
    puVar10 = (ushort *)(iVar3 + 0x4061650e);
    *puVar10 = 0;
    *(ushort *)(iVar3 + 0x40616556) = *(ushort *)(iVar3 + 0x40616556) & 0x7fff;
    *(undefined2 *)(iVar3 + 0x40616510) = uVar2;
    *(undefined2 *)(iVar3 + 0x406164fa) = 0;
    *(undefined2 *)(iVar3 + 0x406164fc) = 0;
    puVar8 = (ushort *)(iVar3 + 0x4061651e);
    *puVar8 = 0x101;
    *puVar10 = *puVar10 & 0xffbf | 0x40;
    *puVar8 = *puVar8 & 0xff00 | 1;
    *(ushort *)(iVar3 + 0x40616512) = (ushort)*(byte *)(iVar11 + 0x9e) * 0x14 + 0x69c8;
    *(ushort *)(iVar3 + 0x4061650a) = *(ushort *)(iVar3 + 0x4061650a) & 0x3f | 0xff40;
  }
  func_0x000baa8c(&local_38,&local_30);
  iVar11 = param_1 * 0x62;
  *(undefined2 *)(iVar11 + 0x40616500) = (undefined2)local_38;
  *(undefined2 *)(iVar11 + 0x40616502) = local_38._2_2_;
  *(undefined2 *)(iVar11 + 0x40616504) = local_34;
  *(undefined2 *)(iVar11 + 0x40616506) = (undefined2)local_30;
  *(undefined2 *)(iVar11 + 0x40616508) = local_30._2_2_;
  uVar5 = 0;
  if (param_1 < 7) {
    uVar5 = param_1 + 1 & 0xff;
  }
  *(ushort *)(iVar11 + 0x4061650a) = (byte)local_2c & 3 | (ushort)(uVar5 << 2) | 0xff40;
  _DAT_40600400 = _DAT_40600400 & 0xffffefff | 0x1000;
  puVar8 = (ushort *)(&DAT_406164fe + iVar11);
  *puVar8 = *puVar8 & 0xefff | uVar4 << 0xc;
  if (cVar12 == '\0') {
    puVar10 = (ushort *)(&DAT_4061650c + iVar11);
    *puVar10 = *puVar10 & 0x7fff;
    if ((int)(uVar7 << 0x1f) < 0) {
      *puVar10 = ((short)(uVar7 >> 1) + 0x28) * 0x100 | *puVar10 & 0x80ff;
    }
    else {
      *puVar10 = (ushort)((uVar7 >> 1) << 8) | *puVar10 & 0x80ff;
    }
    func_0x000841f0("freq%x\r\n",(uVar7 >> 1) + 0x28);
  }
  else {
    *(ushort *)(&DAT_4061650c + iVar11) = *(ushort *)(&DAT_4061650c + iVar11) & 0x7fff | 0x8000;
  }
  *puVar8 = *puVar8 & 0xf7ff | uVar6 << 0xb;
  _DAT_40600428 = _DAT_40600428 & 0xffff7fff | 0x8000;
  *(undefined2 *)(iVar11 + 0x40616556) = 0;
  *(ushort *)(iVar11 + 0x4061650e) = *(ushort *)(iVar11 + 0x4061650e) & 0xfff7;
  *puVar8 = (ushort)param_1 | (*puVar8 >> 0xe & 1) << 0xe | (*puVar8 >> 0xb & 1) << 0xb |
            *puVar8 & 0x700 | uVar4 << 0xc;
  return;
}
