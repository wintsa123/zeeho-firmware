// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02e6869e、s、FUN_ram_02d1a55c，使用字符串 "Disc Identify: [%d] -> [%d] "，并访问全局量 DAT_ram_02e8f06c，根据条件分支处理。
// 名称：FUN_ram_02d49d80
// 地址：0x2d49d80
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d49d80(int param_1,uint param_2)

{
  undefined4 uVar1;

  FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0xc));
  if (param_2 < 0xb) {
    if ((1 << (param_2 & 0x1f) & *(uint *)(&DAT_ram_02e8f06c + *(int *)(param_1 + 0x14) * 4)) != 0)
    {
      FUN_ram_02e6869e("Disc Identify: [%d] -> [%d]\n",*(int *)(param_1 + 0x14),param_2);
      *(uint *)(param_1 + 0x14) = param_2;
      *(undefined4 *)(param_1 + 0x10) = 3;
      uVar1 = 0;
      goto LAB_ram_02d49dfc;
    }
    uVar1 = 0x9eb;
  }
  else {
    uVar1 = 0x9e0;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",uVar1,"_DI_SetCurStatus");
  uVar1 = 0xffffffff;
LAB_ram_02d49dfc:
  FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0xc));
  return uVar1;
}
