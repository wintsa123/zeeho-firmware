// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d16a4a、FUN_ram_02d169f0、FUN_ram_02e6c2b6，使用字符串 "=================== "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d16aa0
// 地址：0x2d16aa0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16aa0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  do {
    FUN_ram_02e6869e("===================\n");
    uVar1 = FUN_ram_02d16a4a(param_1,iVar4);
    uVar2 = FUN_ram_02d169f0(param_1,iVar4);
    FUN_ram_02e6869e("[Rparam] len: %d\n",uVar2);
    iVar3 = FUN_ram_02e6c2b6(uVar1,"test",4);
    if ((iVar3 == 0) || (iVar3 = FUN_ram_02e6c2b6(uVar1,"123456",6), iVar3 == 0)) {
      FUN_ram_02e6869e("[Rparam] command is %s\n",uVar1);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 5);
  return 0;
}
