// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3fc0、0x5fc0、0x1000。
// 名称：FUN_ram_02da700e
// 地址：0x2da700e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da700e(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *param_3;
  if (*param_2 == 0) {
    if (iVar1 < 0x20) {
      iVar2 = iVar1 * -0x80 + 0x3fc0;
    }
    else {
      iVar2 = iVar1 * -0x80 + 0x5fc0;
    }
    iVar3 = -0x40;
  }
  else {
    iVar3 = *param_2 + 0x20;
    iVar2 = iVar1 * 0x40;
    if (0x1f < iVar1) {
      iVar2 = iVar2 + -0x1000;
    }
  }
  *param_2 = iVar3;
  *param_3 = iVar2 + 0x20;
  return;
}
