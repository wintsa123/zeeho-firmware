// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d75334、FUN_ram_02d1a954，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d76fc2
// 地址：0x2d76fc2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d76fc2(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_19;
  undefined4 local_18;
  uint local_14;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xe16,"CDDA_NAV_Pause");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  uVar2 = *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1;
  if (uVar2 == 0) {
    FUN_ram_02d75334(&local_19);
    if (local_19 == '\x01') {
      local_18 = 0x20009;
      local_14 = uVar2;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),&local_18,8);
      if (iVar1 == 0) {
        FUN_ram_02d757ac(2);
        iVar1 = *(int *)(unaff_gp + -0x1cd4);
        *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 1;
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
        uVar3 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xe32,"CDDA_NAV_Pause");
        uVar3 = 0xfffffffe;
      }
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 2;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return uVar3;
}
