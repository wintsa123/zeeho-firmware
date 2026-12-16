// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e70f94、FUN_ram_02e697a0、FUN_ram_02e70c7a、FUN_ram_02e696e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6a1a0
// 地址：0x2e6a1a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6a1a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int local_34;

  FUN_ram_02e687b2();
  uVar1 = FUN_ram_02e70f94(param_1,param_2,param_3);
  if (*(int *)(param_1 + 0x410) != 0) {
    local_34 = 0;
    piVar5 = (int *)(param_1 + 0x410);
    do {
      iVar2 = FUN_ram_02e697a0(piVar5);
      puVar6 = *(undefined4 **)(iVar2 + 0x58);
      iVar3 = FUN_ram_02e70c7a(param_1,*puVar6);
      if (iVar3 == 0) {
        FUN_ram_02e696e4(&local_34,iVar2);
      }
      else {
        *(undefined4 *)(iVar2 + 0x90) = 0;
        *(undefined4 *)(iVar2 + 0x94) = 7;
        FUN_ram_02e68ec4(iVar2);
        puVar6[1] = iVar3;
      }
    } while (*piVar5 != 0);
    while (local_34 != 0) {
      uVar4 = FUN_ram_02e697a0(&local_34);
      FUN_ram_02e696e4(piVar5,uVar4);
    }
  }
  FUN_ram_02e687c4();
  return uVar1;
}
