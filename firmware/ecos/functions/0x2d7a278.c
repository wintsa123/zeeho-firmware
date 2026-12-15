// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d7599a、FUN_ram_02d75dd4，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7a278
// 地址：0x2d7a278
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7a278(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_gp;
  undefined4 local_20;
  undefined4 local_1c;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1403,"CDDA_NAV_PowerOffRSM");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  uVar2 = 2;
  if ((*(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1) == 0) {
    iVar1 = FUN_ram_02d7599a(param_1);
    if (iVar1 < 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1412,"CDDA_NAV_PowerOffRSM");
      uVar2 = 0xfffffffb;
    }
    else {
      iVar1 = FUN_ram_02d75dd4();
      if (iVar1 < 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1418,"CDDA_NAV_PowerOffRSM");
      }
      local_20 = 0x2000e;
      local_1c = 0;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),&local_20,8);
      if (iVar1 == 0) {
        uVar2 = param_2[1];
        uVar3 = param_2[2];
        uVar4 = param_2[3];
        iVar1 = *(int *)(unaff_gp + -0x1cd4);
        *(undefined4 *)(iVar1 + 0x9c) = *param_2;
        *(undefined4 *)(iVar1 + 0xa0) = uVar2;
        *(undefined4 *)(iVar1 + 0xa4) = uVar3;
        *(undefined4 *)(iVar1 + 0xa8) = uVar4;
        FUN_ram_02e6869e("[CDDA IF]: Send power off resume Msg to CDDA task\n");
        iVar1 = *(int *)(unaff_gp + -0x1cd4);
        *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 1;
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
        uVar2 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1421,"CDDA_NAV_PowerOffRSM");
        uVar2 = 0xfffffffe;
      }
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return uVar2;
}
