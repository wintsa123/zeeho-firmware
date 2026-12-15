// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d6f20e、FUN_ram_02e6869e、s、FUN_ram_02d1a954，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d6cb6e，根据条件分支处理。
// 名称：FUN_ram_02d6cab2
// 地址：0x2d6cab2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6cab2(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined4 local_1c;
  undefined4 local_18;

  if (*(int *)(unaff_gp + -0x254c) == 0) {
    return -3;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0xc),0xffffffff);
  iVar1 = FUN_ram_02d6f20e();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x273,"DVDVR_NAV_Finalize");
    iVar1 = 4;
  }
  local_1c = 0x20001;
  local_18 = 0;
  if (*(int *)(unaff_gp + -0x254c) == 0) {
    uVar3 = 0x25a;
  }
  else {
    iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 8),&local_1c,0xc);
    if (iVar2 == 0) goto LAB_ram_02d6cb6e;
    uVar3 = 0x262;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",uVar3,"_DVDVR_NAV_SendShutdownMsg");
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x27a,"DVDVR_NAV_Finalize");
  iVar1 = -4;
LAB_ram_02d6cb6e:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0xc));
  if (iVar1 == 0) {
    iVar2 = FUN_ram_02db331c(1,0xffffffff);
    if (iVar2 != 0) {
      iVar1 = -4;
    }
    if ((*(uint *)(unaff_gp + 0x1f75c) & 0x7fffffff) == 0x1b) {
      FUN_ram_02ddc0b4(0);
    }
  }
  return iVar1;
}
