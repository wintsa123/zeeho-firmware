// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de605c，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de6118
// 地址：0x2de6118
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de6118(undefined4 param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  int local_24;

  uVar2 = 0;
  iVar1 = -0xd;
  while (((uVar2 < param_3 &&
          (iVar1 = FUN_ram_02de605c(param_1,param_2,param_3 - uVar2,&local_24,uVar2), iVar1 != 1))
         && (-1 < iVar1))) {
    uVar2 = uVar2 + local_24;
    param_2 = param_2 + local_24;
  }
  *param_4 = uVar2;
  return iVar1 * (uint)(iVar1 < 0);
}
