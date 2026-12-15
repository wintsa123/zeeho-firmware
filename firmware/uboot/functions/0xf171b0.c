// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f15b58、FUN_00f5825c、FUN_00f15e74，读写参数对象字段，返回处理结果。
// 名称：FUN_00f171b0
// 地址：0xf171b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f171b0(int *param_1)

{
  int *piVar1;
  undefined1 local_1c;
  undefined1 local_1b;

  FUN_00f57fa0(&local_1c,0xff,0xc);
  piVar1 = (int *)*param_1;
  local_1c = 0x1d;
  local_1b = 4;
  FUN_00f15b58(piVar1,piVar1[0x1b] | 0x80000000U | *piVar1 << 8,0,0x21,0,(char)param_1[2],&local_1c,
               0xc,500);
  FUN_00f5825c(0x5dc);
  piVar1 = (int *)*param_1;
  FUN_00f15e74(piVar1,piVar1[0x1b] | 0xc0000080U | *piVar1 << 8 |
                      (uint)*(byte *)((int)param_1 + 9) << 0xf);
  piVar1 = (int *)*param_1;
  FUN_00f15e74(piVar1,piVar1[0x1b] | 0xc0000080U | *piVar1 << 8 |
                      (uint)*(byte *)((int)param_1 + 10) << 0xf);
  return 0;
}
