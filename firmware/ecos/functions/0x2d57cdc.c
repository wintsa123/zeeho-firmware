// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d5792c、FUN_ram_02d559ea、title，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d57cdc
// 地址：0x2d57cdc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d57cdc(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_gp;
  ushort local_22;

  if ((*(int *)(unaff_gp + -0x25b4) == 0) ||
     (iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38), iVar1 == 0)) {
    uVar3 = 0x3bc;
  }
  else {
    if (*(int *)(iVar1 + 0x18) == 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x3c4,
                       "_DVD_GCU_GenerateShuffleTable");
      FUN_ram_02e6869e("[GCU] ERROR!!!! pPGC is NULL.\n");
      return 0xfffffffc;
    }
    local_22 = 0;
    FUN_ram_02d5792c();
    iVar1 = FUN_ram_02d559ea(&local_22);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) + 0x20);
      if (iVar1 != 0) {
        uVar4 = (uint)*(ushort *)(iVar1 + (uint)local_22 * 8 + -6);
        if (99 < uVar4) {
          FUN_ram_02e6869e("[GCU] !!!!! The chapter number of this title(%d) is out of spec.\n",
                           uVar4);
          FUN_ram_02e6869e("[GCU] !!!!! Correct the chapter total number to %d\n",99);
          uVar4 = 99;
        }
        FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x24),0xffffffff);
        iVar1 = *(int *)(unaff_gp + -0x25b4);
        *(undefined1 *)(iVar1 + 0x163) = 0;
        *(char *)(iVar1 + 0x164) = (char)uVar4;
        puVar2 = (undefined1 *)(iVar1 + 0x100);
        iVar1 = 0;
        while (iVar1 < (int)uVar4) {
          iVar1 = iVar1 + 1;
          *puVar2 = (char)iVar1;
          puVar2 = puVar2 + 1;
        }
        iVar1 = 3;
        do {
          iVar1 = iVar1 + -1;
          FUN_ram_02d57280(*(int *)(unaff_gp + -0x25b4) + 0x100,uVar4);
        } while (iVar1 != 0);
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x24));
        return 0;
      }
      uVar3 = 0x3d7;
    }
    else {
      uVar3 = 0x3d1;
    }
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar3,"_DVD_GCU_GenerateShuffleTable");
  return 0xfffffffd;
}
