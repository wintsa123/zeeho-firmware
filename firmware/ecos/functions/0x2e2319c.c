// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e2319c
// 地址：0x2e2319c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e2319c(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_gp;

  *param_2 = 0;
  iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eee8,4);
  uVar3 = 1;
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eeec,2);
    uVar3 = 2;
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eef0,2);
      uVar3 = 3;
      uVar2 = 0;
      if (iVar1 != 0) {
        iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eef4,2);
        uVar3 = 4;
        uVar2 = 0;
        if (iVar1 != 0) {
          uVar3 = 0;
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  *param_2 = uVar3 | 0x2000000;
  return uVar2;
}
