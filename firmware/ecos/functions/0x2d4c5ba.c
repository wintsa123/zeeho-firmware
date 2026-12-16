// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d7518c、FUN_ram_02d7515a、FUN_ram_02d4a480，使用字符串 "[%s][%d]!!!Servo disable tray contral "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4c5ba
// 地址：0x2d4c5ba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c5ba(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  int local_14;

  local_14 = -1;
  uVar2 = 0xfffffffe;
  if (*(int *)(unaff_gp + -0x25e8) != 0) {
    if (*(int *)(unaff_gp + -0x25e4) == 1) {
      FUN_ram_02e6869e("[%s][%d]!!!Servo disable tray contral\n","DI_DiscStartUp",0x1130);
      FUN_ram_02e6869e("[%s][%d]!!!Notify servo to update it\'s status\n","DI_DiscStartUp",0x1131);
      FUN_ram_02d7518c(*(undefined4 *)(*(int *)(unaff_gp + -0x25e8) + 0x28),0x3004,&local_14,1);
    }
    FUN_ram_02d7515a(*(undefined4 *)(*(int *)(unaff_gp + -0x25e8) + 0x28),0x2009,&local_14,1);
    if (local_14 == 0) {
      FUN_ram_02d7518c(*(undefined4 *)(*(int *)(unaff_gp + -0x25e8) + 0x28),0x3005,&local_14,1);
      uVar2 = 0;
    }
    else {
      *(undefined4 *)(*(int *)(unaff_gp + -0x25e8) + 0x20) = 0xc;
      iVar1 = FUN_ram_02d4a480();
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0xfffffff6;
      }
    }
  }
  return uVar2;
}
