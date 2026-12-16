// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f15b58，使用字符串 "selecting invalid interface %d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f15fc0
// 地址：0xf15fc0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f15fc0(int *param_1,uint param_2,undefined2 param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  iVar3 = 0;
  piVar4 = param_1;
  while( true ) {
    if ((int)(uint)*(byte *)((int)param_1 + 0x156) <= iVar3) {
      FUN_00f19ce4("selecting invalid interface %d");
      return 0xffffffff;
    }
    pbVar1 = (byte *)((int)piVar4 + 0x15e);
    piVar4 = piVar4 + 0x3f;
    if (*pbVar1 == param_2) break;
    iVar3 = iVar3 + 1;
  }
  if (*(char *)((int)param_1 + iVar3 * 0xfc + 0x166) == '\x01') {
    return 0;
  }
  uVar2 = FUN_00f15b58(param_1,param_1[0x1b] | 0x80000000U | *param_1 << 8,0xb,1,param_3,
                       param_2 & 0xffff,0,0,500);
  return uVar2 & (int)uVar2 >> 0x1f;
}
