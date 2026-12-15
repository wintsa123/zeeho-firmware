// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d10ba6、FUN_ram_02e6c14e、FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02d1b5be，使用字符串 "[%s], malloc fail "，并访问全局量 LAB_ram_02de50ae，根据条件分支处理。
// 名称：FUN_ram_02de5064
// 地址：0x2de5064
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de5064(int param_1,byte *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;

  if (3 < param_4) {
    return;
  }
  if (1 < param_4 - 1) {
    if (param_4 != 0) {
      uVar6 = param_3 * ((int)param_3 < 0xff) | (uint)(0xfe < (int)param_3) * 0xff;
      FUN_ram_02d10ba6(param_1,param_2,uVar6);
      *(undefined1 *)(param_1 + uVar6) = 0;
      return;
    }
    uVar6 = 0;
    pbVar3 = param_2;
    while (uVar5 = (int)pbVar3 - ((uint)param_2 & 0xffff) & 0xffff, uVar5 < param_3) {
      bVar2 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      if (bVar2 == 0) {
        param_3 = uVar5;
        break;
      }
      if ((char)bVar2 < '\0') {
        uVar6 = uVar6 + 2;
      }
      else {
        uVar6 = uVar6 + 1;
      }
    }
    if (uVar6 == param_3) {
      FUN_ram_02e6c14e(param_1,param_2,
                       uVar6 * ((int)uVar6 < 0xff) & 0xffff | (uint)(0xfe < (int)uVar6) * 0xff);
      return;
    }
    pbVar3 = (byte *)FUN_ram_02d1b476(uVar6);
    if (pbVar3 == (byte *)0x0) {
      FUN_ram_02e6869e("[%s], malloc fail\n","write_ID3str_to_TAG");
      return;
    }
    pbVar4 = pbVar3;
    pbVar8 = param_2;
    while (((int)pbVar8 - ((uint)param_2 & 0xffff) & 0xffff) < param_3) {
      bVar2 = *pbVar8;
      if (bVar2 == 0) break;
      if ((char)bVar2 < '\0') {
        if (bVar2 < 0xc0) {
          *pbVar4 = 0xc2;
          bVar2 = *pbVar8;
        }
        else {
          *pbVar4 = 0xc3;
          bVar2 = *pbVar8 - 0x40;
        }
        pbVar4[1] = bVar2;
        pbVar4 = pbVar4 + 2;
        pbVar8 = pbVar8 + 1;
      }
      else {
        *pbVar4 = bVar2;
        pbVar4 = pbVar4 + 1;
        pbVar8 = pbVar8 + 1;
      }
    }
    if (0xff < uVar6) {
      uVar6 = 0xff;
    }
    FUN_ram_02d10ba6(param_1,pbVar3,uVar6);
    FUN_ram_02d1b5be(pbVar3);
    return;
  }
  if (param_4 != 1) goto LAB_ram_02de50ae;
  if (*param_2 == 0xff) {
    if (param_2[1] != 0xfe) {
LAB_ram_02de50a2:
      FUN_ram_02e6a5da("UTF16_LE BOM error!");
      goto LAB_ram_02de50ae;
    }
  }
  else if ((*param_2 != 0xfe) || (param_2[1] != 0xff)) goto LAB_ram_02de50a2;
  param_2 = param_2 + 2;
  param_3 = param_3 - 2 & 0xffff;
LAB_ram_02de50ae:
  iVar7 = 0;
  uVar6 = 0;
  while( true ) {
    if (param_3 <= uVar6) {
      return;
    }
    if (param_4 == 1) {
      bVar1 = param_2[uVar6 + 1];
      bVar2 = param_2[uVar6];
    }
    else {
      bVar1 = param_2[uVar6];
      bVar2 = param_2[uVar6 + 1];
    }
    uVar5 = (uint)CONCAT11(bVar1,bVar2);
    if (uVar5 < 0x80) {
      *(byte *)(param_1 + iVar7) = bVar2;
      iVar7 = iVar7 + 1;
    }
    else if (uVar5 - 0x80 < 0x77f) {
      *(undefined1 *)(param_1 + iVar7) = 0xc0;
      *(byte *)(param_1 + iVar7 + 1) = bVar2 & 0x3f | 0x80;
      iVar7 = iVar7 + 2;
    }
    else if (uVar5 == 0x7ff) {
      FUN_ram_02e6869e("error\n");
    }
    else {
      *(undefined1 *)(param_1 + iVar7) = 0xe0;
      *(undefined1 *)(param_1 + iVar7 + 1) = 0x80;
      *(byte *)(param_1 + iVar7 + 2) = bVar2 & 0x3f | 0x80;
      iVar7 = iVar7 + 3;
    }
    if (0xfe < iVar7) break;
    uVar6 = uVar6 + 2 & 0xffff;
  }
  return;
}
