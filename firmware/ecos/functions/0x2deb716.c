// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dea486，操作全局量 LAB_ram_02deb7bc、LAB_ram_02deb7c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02deb716
// 地址：0x2deb716
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02deb716(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x2ac);
  iVar3 = iVar4 + param_2 * 0x5e8;
  *(int *)(param_1 + 0x994) = iVar3;
  uVar1 = FUN_ram_02dea486(iVar3 + 0x30);
  if (uVar1 == 0x454e4f4e) {
LAB_ram_02deb7bc:
    uVar2 = 1;
  }
  else {
    if (uVar1 < 0x454e4f4f) {
      if (uVar1 == 0x332d6361) {
LAB_ram_02deb7c0:
        uVar2 = 0x2000;
        goto LAB_ram_02deb7ce;
      }
      if (uVar1 < 0x332d6362) {
        if (uVar1 == 0x20776172) goto LAB_ram_02deb7bc;
      }
      else {
        if (uVar1 == 0x33636173) goto LAB_ram_02deb7c0;
        if (uVar1 == 0x33706d2e) goto LAB_ram_02deb7b6;
      }
    }
    else {
      if (uVar1 == 0x736f7774) goto LAB_ram_02deb7bc;
      if (uVar1 < 0x736f7775) {
        if (uVar1 == 0x5500736d) {
LAB_ram_02deb7b6:
          uVar2 = 0x55;
          goto LAB_ram_02deb7ce;
        }
        if (uVar1 == 0x6134706d) {
          uVar2 = 0xff;
          goto LAB_ram_02deb7ce;
        }
      }
      else {
        if (uVar1 == 0x74776f73) goto LAB_ram_02deb7bc;
        if (uVar1 == 0x77616c75) {
          uVar2 = 0x5005;
          goto LAB_ram_02deb7ce;
        }
      }
    }
    uVar2 = 0;
  }
LAB_ram_02deb7ce:
  *(int *)(param_1 + 0x994) = iVar4 + *(int *)(param_1 + 0x9f4) * 0x5e8;
  return uVar2;
}
