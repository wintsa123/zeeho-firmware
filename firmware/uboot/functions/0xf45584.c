// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00f45584
// 地址：0xf45584
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00f45584(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = (**(code **)(_DAT_00f999dc + 0x68))
                    (*(undefined4 *)(_DAT_00f999dc + 4),param_3 + *_DAT_00f989a4,param_4,param_2);
  return iVar1 != param_4;
}
