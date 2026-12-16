// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d10b6c、FUN_ram_02d1adb8、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5792c
// 地址：0x2d5792c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d5792c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x25b4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x38) == 0)) {
    uVar2 = 0x3a4;
  }
  else {
    iVar3 = *(int *)(*(int *)(iVar1 + 0x38) + 0x18);
    if (iVar3 != 0) {
      FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x24),0xffffffff);
      iVar1 = *(int *)(unaff_gp + -0x25b4);
      FUN_ram_02d10b6c(iVar1 + 0x100,0,99);
      *(undefined1 *)(iVar1 + 0x163) = 0;
      *(undefined1 *)(iVar3 + 0x2140) = 0;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x24));
      return;
    }
    uVar2 = 0x3ab;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"_DVD_GCU_ResetShuffleData");
  return;
}
