// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d75334、FUN_ram_02d77d3e，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d78428
// 地址：0x2d78428
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d78428(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_15;
  int local_14;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x11f0,"CDDA_NAV_SlowFWD");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  local_14 = 0;
  if ((*(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1) == 0) {
    FUN_ram_02d75334(&local_15);
    if ((local_15 == '\0') || (FUN_ram_02d77d3e(&local_14), local_14 == 2)) {
      uVar2 = 1;
    }
    else if (param_1 < 0x21) {
      iVar1 = FUN_ram_02db399c(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),param_1);
      if (iVar1 == 0) {
        FUN_ram_02d757ac(1);
        uVar2 = 0;
      }
      else if (iVar1 == -0x18) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0xfffffff9;
      }
    }
    else {
      uVar2 = 0xfffffffc;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return uVar2;
}
