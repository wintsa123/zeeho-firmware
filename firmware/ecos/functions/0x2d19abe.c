// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02e37918、DRV_DMIX_Layer_Set、status，使用字符串 "[%s:%d] ERROR! Do semaphore take failed! (gBo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d19abe
// 地址：0x2d19abe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d19abe(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x1ac58),0xffffffff);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[%s:%d] ERROR! Do semaphore take failed! (gBootAnimSema=%p)\n",
                     "BOOTANIM_onPlay",0x111,*(undefined4 *)(unaff_gp + -0x1ac58));
    return;
  }
  if (*(int *)(unaff_gp + -0x20e18) == 0) {
    iVar1 = FUN_ram_02e37918(*(undefined4 *)(unaff_gp + 0x7f8),3,1);
    iVar2 = FUN_ram_02e37918(*(undefined4 *)(unaff_gp + -0x1ed4c),3,1);
    if (iVar2 != 0 || iVar1 != 0) {
      FUN_ram_02e6869e("[%s:%d] ERROR! Do DRV_DMIX_Layer_Set() fail: %d\n","BOOTANIM_onPlay",0x11f);
    }
    *(undefined4 *)(unaff_gp + -0x20e18) = 1;
  }
  else if (*(int *)(unaff_gp + -0x20e18) != 1) {
    FUN_ram_02e6869e("[%s:%d] WARNING! Unexpect status(%d)! Please check your flow!\n",
                     "BOOTANIM_onPlay",299);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x1ac58));
  return;
}
