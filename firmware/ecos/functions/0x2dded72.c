// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d10ba6、FUN_ram_02e6c14e、FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02d1b5be，使用字符串 "[%s], malloc fail "，并访问全局量 LAB_ram_02ddedc2，根据条件分支处理。
// 名称：FUN_ram_02dded72
// 地址：0x2dded72
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dded72(int param_1,byte *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;

  if (3 < param_4) {
    return;
  }
  if (1 < param_4 - 1) {
    if (param_4 != 0) {
      uVar7 = param_3 * ((int)param_3 < 0xff) | (uint)(0xfe < (int)param_3) * 0xff;
      FUN_ram_02d10ba6(param_1,param_2,uVar7);
      *(undefined1 *)(param_1 + uVar7) = 0;
      return;
    }
    uVar7 = 0;
    pbVar3 = param_2;
    while (uVar5 = (int)pbVar3 - ((uint)param_2 & 0xffff) & 0xffff, uVar5 < param_3) {
      bVar2 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      if (bVar2 == 0) {
        param_3 = uVar5;
        break;
      }
      if ((char)bVar2 < '\0') {
        uVar7 = uVar7 + 2;
      }
      else {
        uVar7 = uVar7 + 1;
      }
    }
    if (uVar7 == param_3) {
      FUN_ram_02e6c14e(param_1,param_2,
                       uVar7 * ((int)uVar7 < 0xff) & 0xffff | (uint)(0xfe < (int)uVar7) * 0xff);
      return;
    }
    pbVar3 = (byte *)FUN_ram_02d1b476(uVar7);
    if (pbVar3 == (byte *)0x0) {
      FUN_ram_02e6869e("[%s], malloc fail\n","write_str_to_TAG");
      return;
    }
    pbVar4 = pbVar3;
    pbVar9 = param_2;
    while (((int)pbVar9 - ((uint)param_2 & 0xffff) & 0xffff) < param_3) {
      bVar2 = *pbVar9;
      if (bVar2 == 0) break;
      if ((char)bVar2 < '\0') {
        if (bVar2 < 0xc0) {
          *pbVar4 = 0xc2;
          bVar2 = *pbVar9;
        }
        else {
          *pbVar4 = 0xc3;
          bVar2 = *pbVar9 - 0x40;
        }
        pbVar4[1] = bVar2;
        pbVar4 = pbVar4 + 2;
        pbVar9 = pbVar9 + 1;
      }
      else {
        *pbVar4 = bVar2;
        pbVar4 = pbVar4 + 1;
        pbVar9 = pbVar9 + 1;
      }
    }
    if (0xff < uVar7) {
      uVar7 = 0xff;
    }
    FUN_ram_02d10ba6(param_1,pbVar3,uVar7);
    FUN_ram_02d1b5be(pbVar3);
    return;
  }
  if (param_4 != 1) {
    iVar6 = 2;
    goto LAB_ram_02ddedc2;
  }
  iVar6 = 1;
  if (*param_2 == 0xff) {
    if (param_2[1] != 0xfe) {
LAB_ram_02ddedb2:
      FUN_ram_02e6a5da("UTF16_LE BOM error!");
      goto LAB_ram_02ddedc2;
    }
  }
  else {
    if ((*param_2 != 0xfe) || (param_2[1] != 0xff)) goto LAB_ram_02ddedb2;
    iVar6 = 2;
  }
  param_2 = param_2 + 2;
  param_3 = param_3 - 2 & 0xffff;
LAB_ram_02ddedc2:
  iVar8 = 0;
  uVar7 = 0;
  while( true ) {
    if (param_3 <= uVar7) {
      return;
    }
    if (iVar6 == 1) {
      bVar1 = param_2[uVar7 + 1];
      bVar2 = param_2[uVar7];
    }
    else {
      bVar1 = param_2[uVar7];
      bVar2 = param_2[uVar7 + 1];
    }
    uVar5 = (uint)CONCAT11(bVar1,bVar2);
    if (uVar5 < 0x80) {
      *(byte *)(param_1 + iVar8) = bVar2;
      iVar8 = iVar8 + 1;
    }
    else if (uVar5 - 0x80 < 0x77f) {
      *(undefined1 *)(param_1 + iVar8) = 0xc0;
      *(byte *)(param_1 + iVar8 + 1) = bVar2 & 0x3f | 0x80;
      iVar8 = iVar8 + 2;
    }
    else if (uVar5 == 0x7ff) {
      FUN_ram_02e6869e("error\n");
    }
    else {
      *(undefined1 *)(param_1 + iVar8) = 0xe0;
      *(undefined1 *)(param_1 + iVar8 + 1) = 0x80;
      *(byte *)(param_1 + iVar8 + 2) = bVar2 & 0x3f | 0x80;
      iVar8 = iVar8 + 3;
    }
    if (0xfe < iVar8) break;
    uVar7 = uVar7 + 2 & 0xffff;
  }
  return;
}
