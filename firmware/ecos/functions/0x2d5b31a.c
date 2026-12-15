// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d574ae、FUN_ram_02d54cd2、FUN_ram_02d57472、FUN_ram_02d1a954，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d5b31a
// 地址：0x2d5b31a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5b31a(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_19;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = *(int *)(unaff_gp + -0x25b4);
  if (iVar1 == 0) {
    uVar2 = 0xa8c;
  }
  else {
    if (*(int *)(iVar1 + 0x38) != 0) {
      FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x10),0xffffffff);
      iVar1 = FUN_ram_02d574ae();
      if (((iVar1 == 0) && (iVar1 = FUN_ram_02d54cd2(&local_19), -1 < iVar1)) && (local_19 != '\0'))
      {
        iVar1 = FUN_ram_02d57472();
        uVar2 = 4;
        if (iVar1 == 0) {
          local_18 = 0x8000000e;
          local_14 = 1;
          iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),&local_18,8);
          if (iVar1 == 0) {
            FUN_ram_02d574e8();
            FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
            uVar2 = 0;
          }
          else {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xabe,
                             "DVD_GCU_Next_InRptTitle");
            uVar2 = 0xfffffffc;
          }
        }
      }
      else {
        uVar2 = 1;
      }
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
      return uVar2;
    }
    uVar2 = 0xa92;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Next_InRptTitle");
  return 0xfffffffd;
}
