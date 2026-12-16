// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6556c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6564c
// 地址：0x2e6564c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6564c(undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_2 != 0) {
    iVar3 = 0;
    uVar2 = 0;
    do {
      do {
        uVar4 = *param_1;
        param_1 = param_1 + 1;
        uVar4 = FUN_ram_02e6556c(uVar4,0,param_3[2],param_3[3],*param_3,param_3[1]);
        uVar1 = uVar2 + 1;
        iVar3 = iVar3 + (uint)(uVar1 < uVar2);
        *param_4 = uVar4;
        param_4 = param_4 + 1;
        uVar2 = uVar1;
      } while (param_2 != uVar1);
    } while (iVar3 != 0);
  }
  return;
}
