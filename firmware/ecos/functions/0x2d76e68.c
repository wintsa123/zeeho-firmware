// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1a954、FUN_ram_02d757ac，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d76e68
// 地址：0x2d76e68
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d76e68(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined4 local_18;
  uint local_14;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xd47,"CDDA_NAV_DiscEject");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  uVar3 = 2;
  uVar1 = *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1;
  if (uVar1 == 0) {
    local_18 = 0x2000c;
    local_14 = uVar1;
    iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),&local_18,8);
    if (iVar2 == 0) {
      FUN_ram_02d757ac();
      iVar2 = *(int *)(unaff_gp + -0x1cd4);
      *(uint *)(iVar2 + 0x88) = *(uint *)(iVar2 + 0x88) | 1;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x20));
      FUN_ram_02e6869e("[CDDA IF]: Send DiscEject Msg to CDDA task\n");
      FUN_ram_02db2ff4(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),0xffffffff);
      uVar3 = 0;
      if ((*(uint *)(unaff_gp + 0x1f75c) & 0x7fffffff) == 0x1f) {
        FUN_ram_02ddc0b4(0);
      }
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xd5b,"CDDA_NAV_DiscEject");
      uVar3 = 0xfffffffe;
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return uVar3;
}
