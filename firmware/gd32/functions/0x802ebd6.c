// 功能：按起始位、字段宽度及排列方向，从跨字节数据提取字段，与 0x802eab4 的打包路径对应。
// 名称：FUN_0802ebd6
// 地址：0x802ebd6
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802ebd6(int param_1,uint param_2,int param_3,int param_4,uint *param_5)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  if (param_4 == 0) {
    uVar7 = param_2 & 7;
    uVar5 = 8 - uVar7;
    iVar6 = param_1 + (param_2 >> 3);
    uVar4 = ((uint)*(byte *)(param_1 + (param_2 >> 3)) &
            ~(0xff >> (uVar5 & 0xff) | 0xff << (param_3 + uVar7 & 0xff))) >> uVar7;
    if (8 < (int)(param_3 + uVar7)) {
      for (uVar7 = uVar7 + (param_3 - 8U & 0xffff); uVar1 = uVar7 & 0xffff, uVar1 != 0;
          uVar7 = uVar1 - uVar7) {
        if (uVar1 < 9) {
          uVar4 = uVar4 | ((uint)*(byte *)(iVar6 + -1) & ~(0xff << (uVar7 & 0xff))) <<
                          (uVar5 & 0xff);
          uVar7 = uVar7 & 0xff;
        }
        else {
          uVar7 = 8;
        }
        uVar5 = (uVar5 & 0xff) + 8;
        iVar6 = iVar6 + -1;
      }
    }
  }
  else if (param_4 == 1) {
    pbVar3 = (byte *)(param_1 + (param_2 >> 3));
    pbVar2 = pbVar3 + 4;
    uVar4 = 0;
    do {
      pbVar2 = pbVar2 + -1;
      uVar4 = (uint)*pbVar2 | uVar4 << 8;
    } while (pbVar2 != pbVar3);
    uVar4 = uVar4 >> (param_2 & 7);
    uVar5 = 0x20 - (param_2 & 7);
    if ((int)uVar5 < param_3) {
      uVar4 = uVar4 | (uint)pbVar3[4] << (uVar5 & 0xff);
    }
    uVar4 = uVar4 & 0xffffffffU >> (0x20U - param_3 & 0xff);
  }
  else {
    uVar4 = 0;
  }
  *param_5 = uVar4;
  return;
}
