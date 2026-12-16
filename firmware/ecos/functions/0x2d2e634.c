// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1a41a、FUN_ram_02e6ac52、FUN_ram_02e6a5da、FUN_ram_02d1a55c，使用字符串 "[%s]%s:w:"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2e634
// 地址：0x2d2e634
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d2e634(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = param_1[1];
  iVar1 = FUN_ram_02d1a41a(param_1[4]);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:","","AUDE_RB_Get_WriteBuffer");
    FUN_ram_02e6a5da("ringBuffer mutex lock fail");
  }
  uVar2 = param_1[3];
  if (uVar2 < (uint)param_1[2]) {
    *param_2 = (param_1[2] - 1U) - uVar2;
  }
  else {
    *param_2 = iVar3 - uVar2;
  }
  iVar1 = FUN_ram_02d1a55c(param_1[4]);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:","","AUDE_RB_Get_WriteBuffer");
    FUN_ram_02e6a5da("ringBuffer mutex unlock fail");
  }
  return param_1[3] + *param_1;
}
