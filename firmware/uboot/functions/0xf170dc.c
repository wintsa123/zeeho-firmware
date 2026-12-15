// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f15b58、FUN_00f5825c、FUN_00f15e74，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f170dc
// 地址：0xf170dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f170dc(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  piVar1 = (int *)*param_1;
  iVar2 = FUN_00f15b58(piVar1,piVar1[0x1b] | 0x80000000U | *piVar1 << 8,0xff,0x21,0,(char)param_1[2]
                       ,0,0,500);
  if ((iVar2 < 0) && ((*(uint *)(*param_1 + 0x954) & 2) != 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_00f5825c(0x96);
    piVar1 = (int *)*param_1;
    FUN_00f15e74(piVar1,piVar1[0x1b] | 0xc0000080U | *piVar1 << 8 |
                        (uint)*(byte *)((int)param_1 + 9) << 0xf);
    FUN_00f5825c(0x96);
    piVar1 = (int *)*param_1;
    FUN_00f15e74(piVar1,piVar1[0x1b] | 0xc0000000U | *piVar1 << 8 |
                        (uint)*(byte *)((int)param_1 + 10) << 0xf);
    FUN_00f5825c(0x96);
    uVar3 = 0;
  }
  return uVar3;
}
