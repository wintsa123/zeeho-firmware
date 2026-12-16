// 功能：汇总时钟及其父链的频率上下界：初始化 min_rate=core->min_rate（+0x44）、max_rate=core->max_rate（+0x48），沿 core+0x60 起始、每项以 +0x14 连接的父链向上遍历，min_rate 取所有祖先下限的最大值，max_rate 取所有祖先上限的最小值，通过输出指针返回。
// 名称：clk_core_get_boundaries
// 地址：0xc054d2a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_core_get_boundaries(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;

  *param_2 = *(uint *)(param_1 + 0x44);
  *param_3 = *(uint *)(param_1 + 0x48);
  if ((*(int *)(param_1 + 0x60) == 0) || (iVar1 = *(int *)(param_1 + 0x60) + -0x14, iVar1 == 0)) {
    return;
  }
  uVar2 = *param_2;
  do {
    if (uVar2 < *(uint *)(iVar1 + 0xc)) {
      uVar2 = *(uint *)(iVar1 + 0xc);
    }
    *param_2 = uVar2;
  } while ((*(int *)(iVar1 + 0x14) != 0) && (iVar1 = *(int *)(iVar1 + 0x14) + -0x14, iVar1 != 0));
  if ((*(int *)(param_1 + 0x60) != 0) && (iVar1 = *(int *)(param_1 + 0x60) + -0x14, iVar1 != 0)) {
    uVar2 = *param_3;
    do {
      if (*(uint *)(iVar1 + 0x10) <= uVar2) {
        uVar2 = *(uint *)(iVar1 + 0x10);
      }
      *param_3 = uVar2;
    } while ((*(int *)(iVar1 + 0x14) != 0) && (iVar1 = *(int *)(iVar1 + 0x14) + -0x14, iVar1 != 0));
  }
  return;
}
