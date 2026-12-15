// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0xffff、0x647f。
// 名称：FUN_ram_02d44b76
// 地址：0x2d44b76
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d44b76(int *param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  for (iVar7 = 0; iVar7 < param_4 >> 1; iVar7 = iVar7 + 1) {
    iVar2 = *param_1;
    iVar3 = *(short *)(param_3 + iVar7 * 4) * 0x400;
    uVar4 = iVar3 - iVar2;
    iVar5 = uVar4 + ((int)((uVar4 & 0xffff) * -0x647f) >> 0x10) + ((int)uVar4 >> 0x10) * -0x647f;
    iVar6 = *(short *)(param_3 + iVar7 * 4 + 2) * 0x400;
    *param_1 = iVar5 + iVar3;
    uVar4 = iVar6 - param_1[1];
    iVar3 = ((int)((uVar4 & 0xffff) * 0x2690) >> 0x10) + ((int)uVar4 >> 0x10) * 0x2690;
    iVar2 = (param_1[1] + iVar2 + iVar5 + iVar3 >> 10) + 1 >> 1;
    param_1[1] = iVar6 + iVar3;
    if (iVar2 < 0x8000) {
      if (iVar2 < -0x8000) {
        uVar1 = 0x8000;
      }
      else {
        uVar1 = (undefined2)iVar2;
      }
    }
    else {
      uVar1 = 0x7fff;
    }
    *(undefined2 *)(param_2 + iVar7 * 2) = uVar1;
  }
  return;
}
