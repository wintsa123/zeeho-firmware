// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1acd0、FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02e6869e、FUN_ram_02d1ad52，使用字符串 "DVD NAV SPRM Semaphor"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d5505a
// 地址：0x2d5505a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5505a(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int unaff_gp;

  if (param_1 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  iVar2 = FUN_ram_02d1acd0("DVD NAV SPRM Semaphor",1,1,param_1 + 0x60);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_02d1acd0("DVD NAV GPRM Semaphor",1,1,param_1 + 100);
    if (iVar2 == 0) {
      FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 100),0xffffffff);
      puVar5 = (undefined2 *)(param_1 + 0x30);
      puVar4 = (undefined2 *)(param_1 + 0x10);
      puVar3 = param_1;
      do {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      } while (puVar4 != puVar5);
      FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 100));
      FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x60),0xffffffff);
      iVar2 = 0;
      do {
        iVar1 = iVar2 * 2;
        iVar2 = iVar2 + 1;
        *puVar5 = *(undefined2 *)(unaff_gp + -0x20140 + iVar1);
        puVar5 = puVar5 + 1;
      } while (iVar2 != 0x18);
      FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x60));
      return 0;
    }
    FUN_ram_02e6869e("[DVD Reg] GPRM semaphore create failed.\n");
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 100));
    *(undefined4 *)(param_1 + 100) = 0;
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  else {
    FUN_ram_02e6869e("[DVD Reg] SPRM semaphore create failed.\n");
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return 0xfffffffd;
}
