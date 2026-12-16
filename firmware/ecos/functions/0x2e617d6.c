// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e61780、FUN_ram_02e61738，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e617d6
// 地址：0x2e617d6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e617d6(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = FUN_ram_02e61780(&local_28);
  if ((iVar1 == 0) && (iVar1 = FUN_ram_02e61738(param_1,&local_28,param_4), iVar1 == 0)) {
    *param_1 = local_28;
    param_1[1] = uStack_24;
    param_1[2] = uStack_20;
    param_1[3] = uStack_1c;
  }
  return;
}
