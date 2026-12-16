// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3dd8c、FUN_ram_02e6c066，操作全局量 LAB_ram_02d30f52、LAB_ram_02d30f9e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d30eba
// 地址：0x2d30eba
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d30eba(byte *param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6,
                    int param_7)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;

  if (((param_2 < 0) || (param_3 <= param_2)) || (*(int *)(param_1 + 4) < param_3)) {
    return -1;
  }
  param_3 = param_3 - param_2;
  iVar5 = param_2 + 100;
  pbVar9 = param_1 + iVar5 * 2;
  if (param_6 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 1;
    if (0xfb < *(short *)(pbVar9 + param_3 * 2 + -2)) {
      iVar7 = 2;
    }
  }
  if (param_3 == 1) {
    iVar7 = iVar7 + *(short *)(param_1 + iVar5 * 2) + 1;
    if (param_5 < iVar7) {
      return -2;
    }
    bVar2 = *param_1 & 0xfc;
LAB_ram_02d30f52:
    *param_4 = bVar2;
    pbVar8 = param_4 + 1;
LAB_ram_02d30f9e:
    if ((param_7 == 0) || (param_5 <= iVar7)) goto LAB_ram_02d30ff4;
  }
  else {
    if (param_3 == 2) {
      iVar6 = (int)*(short *)(pbVar9 + 2);
      iVar3 = (int)*(short *)(param_1 + param_2 * 2 + 200);
      if (iVar6 == iVar3) {
        iVar7 = iVar7 + iVar6 * 2 + 1;
        if (param_5 < iVar7) {
          return -2;
        }
        bVar2 = *param_1 & 0xfc | 1;
        goto LAB_ram_02d30f52;
      }
      iVar7 = iVar7 + iVar6 + iVar3 + 2 + (uint)(0xfb < iVar3);
      if (param_5 < iVar7) {
        return -2;
      }
      *param_4 = *param_1 & 0xfc | 2;
      iVar3 = FUN_ram_02d3dd8c((int)*(short *)(param_1 + param_2 * 2 + 200),param_4 + 1);
      pbVar8 = param_4 + 1 + iVar3;
      goto LAB_ram_02d30f9e;
    }
    if (param_3 < 3) {
      pbVar8 = param_4;
      goto LAB_ram_02d30f9e;
    }
  }
  if (param_6 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 1;
    if (0xfb < *(short *)(pbVar9 + param_3 * 2 + -2)) {
      iVar7 = 2;
    }
  }
  iVar3 = 1;
LAB_ram_02d30fbc:
  if (iVar3 < param_3) {
    if (*(short *)(pbVar9 + iVar3 * 2) == *(short *)(param_1 + iVar5 * 2)) goto code_r0x02d30fca;
    iVar7 = iVar7 + 2;
    for (iVar5 = 0; iVar5 < param_3 + -1; iVar5 = iVar5 + 1) {
      iVar3 = 1;
      if (0xfb < *(short *)(pbVar9 + iVar5 * 2)) {
        iVar3 = 2;
      }
      iVar7 = iVar7 + *(short *)(pbVar9 + iVar5 * 2) + iVar3;
    }
    iVar7 = iVar7 + *(short *)(pbVar9 + param_3 * 2 + -2);
    if (param_5 < iVar7) {
      return -2;
    }
    *param_4 = *param_1 | 3;
    pbVar8 = param_4 + 2;
    param_4[1] = (byte)param_3 | 0x80;
    if (param_7 != 0) {
      bVar1 = true;
      goto LAB_ram_02d3109a;
    }
    goto LAB_ram_02d310d8;
  }
  iVar7 = iVar7 + param_3 * *(short *)(param_1 + iVar5 * 2) + 2;
  if (param_5 < iVar7) {
    return -2;
  }
  *param_4 = *param_1 | 3;
  pbVar8 = param_4 + 2;
  bVar1 = false;
  param_4[1] = (byte)param_3;
  if (param_7 != 0) {
LAB_ram_02d3109a:
    pbVar8 = param_4 + 2;
    if (param_5 - iVar7 != 0) {
      iVar7 = (param_5 - iVar7) + -1;
      param_4[1] = param_4[1] | 0x40;
      iVar5 = iVar7 / 0xff;
      for (pbVar4 = pbVar8; (int)pbVar4 - (int)pbVar8 < iVar5; pbVar4 = pbVar4 + 1) {
        *pbVar4 = 0xff;
      }
      pbVar4 = pbVar8 + iVar5 * (uint)(-1 < iVar5);
      pbVar8 = pbVar4 + 1;
      *pbVar4 = (char)iVar5 + (char)iVar7;
      iVar7 = param_5;
    }
    if (bVar1) {
LAB_ram_02d310d8:
      for (iVar5 = 0; iVar5 < param_3 + -1; iVar5 = iVar5 + 1) {
        iVar3 = FUN_ram_02d3dd8c((int)*(short *)(pbVar9 + iVar5 * 2),pbVar8);
        pbVar8 = pbVar8 + iVar3;
      }
    }
  }
LAB_ram_02d30ff4:
  if (param_6 != 0) {
    iVar5 = FUN_ram_02d3dd8c((int)*(short *)(pbVar9 + param_3 * 2 + -2),pbVar8);
    pbVar8 = pbVar8 + iVar5;
  }
  for (iVar5 = 0; iVar5 < param_3; iVar5 = iVar5 + 1) {
    FUN_ram_02e6c066(pbVar8,*(undefined4 *)(param_1 + iVar5 * 4 + (param_2 + 2) * 4),
                     (int)*(short *)pbVar9);
    pbVar8 = pbVar8 + *(short *)pbVar9;
    pbVar9 = pbVar9 + 2;
  }
  if (param_7 != 0) {
    for (; pbVar8 < param_4 + param_5; pbVar8 = pbVar8 + 1) {
      *pbVar8 = 0;
    }
  }
  return iVar7;
code_r0x02d30fca:
  iVar3 = iVar3 + 1;
  goto LAB_ram_02d30fbc;
}
